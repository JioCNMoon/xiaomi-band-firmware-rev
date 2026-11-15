/* CURLOPT_NEW_FILE_PERMS @ 0xc2ebe3c */

undefined4 CURLOPT_NEW_FILE_PERMS(int *param_1,undefined4 param_2,undefined4 param_3,code *param_4)

{
  int *piVar1;
  int iVar2;
  
  do {
    (*param_4)(param_1);
    do {
      iVar2 = func_0x0c2e9280();
      if (iVar2 == 0) {
        func_0x0c144f5c();
        return 0;
      }
      piVar1 = (int *)getaddrinfo(iVar2);
      param_1 = (int *)*piVar1;
      if ((int *)*piVar1 == (int *)0x0) {
        param_1 = piVar1;
      }
    } while ((piVar1[1] == 0) || (param_4 = *(code **)(piVar1[1] + 0x2c), param_4 == (code *)0x0));
  } while( true );
}

