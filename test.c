#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(int argc, char *argv[]) {
	    if (argc != 4) {
		            printf("사용법: %s 숫자 연산자 숫자\n", argv[0]);
			            return 1;
				        }

	        int a = atoi(argv[1]);
		    char *op = argv[2];
		        int b = atoi(argv[3]);
			    int result;

			        if (strcmp(op, "+") == 0) {
					        result = a + b;
						    } else if (strcmp(op, "-") == 0) {
							            result = a - b;
								        } else if (strcmp(op, "*") == 0) {
										        result = a * b;
											    } else if (strcmp(op, "/") == 0) {
												            if (b == 0) {
														                printf("0으로 나눌 수 없습니다.\n");
																            return 1;
																	            }
													            result = a / b;
														        } else {
																        printf("지원하지 않는 연산자: %s\n", op);
																	        return 1;
																		    }

				    printf("%d\n", result);
				        return 0;
}

