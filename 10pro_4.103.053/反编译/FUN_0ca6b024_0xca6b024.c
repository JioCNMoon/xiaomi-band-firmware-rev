// FUN_0ca6b024 @ 0xca6b024  (thumb)

uint FUN_0ca6b024(int *param_1,int param_2,uint param_3)

{
  char cVar1;
  int iVar2;
  
  if (param_1 != (int *)0x0) {
    do {
      cVar1 = (char)param_1[1];
      if (cVar1 == '\x02') {
        if (param_1[2] == param_2) {
          return 1;
        }
        iVar2 = param_1[3];
joined_r0x0ca6b05a:
        if (iVar2 == param_2) {
          return 0;
        }
      }
      else if ((cVar1 == '\x03') || (cVar1 == '\x01')) {
        iVar2 = param_1[2];
        goto joined_r0x0ca6b05a;
      }
      param_1 = (int *)*param_1;
    } while (param_1 != (int *)0x0);
  }
  return param_3 ^ 1;
}


