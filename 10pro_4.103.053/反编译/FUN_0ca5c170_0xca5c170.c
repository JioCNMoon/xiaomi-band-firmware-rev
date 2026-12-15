// FUN_0ca5c170 @ 0xca5c170  (thumb)

code * FUN_0ca5c170(code *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  if (param_1 != (code *)0x0) {
    FUN_0ca5b9a8();
    for (piVar2 = (int *)iRam2013416c; piVar2 != (int *)0x0; piVar2 = (int *)*piVar2) {
      iVar1 = (*param_1)(piVar2,param_2);
      if (iVar1 != 0) {
        param_1 = (code *)0x1;
        goto LAB_0ca5c196;
      }
    }
    param_1 = (code *)0x0;
LAB_0ca5c196:
    FUN_0ca5b9bc();
  }
  return param_1;
}


