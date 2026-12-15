// FUN_0ca3f568 @ 0xca3f568  (thumb)

int FUN_0ca3f568(code *param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  
  FUN_0ca42594(0x200ee698);
  piVar2 = (int *)iRam2012ff90;
  while( true ) {
    if (piVar2 == (int *)0x0) {
      FUN_0ca42720(0x200ee698);
      return 0;
    }
    iVar1 = (*param_1)(piVar2,param_2);
    if (iVar1 != 0) break;
    piVar2 = (int *)*piVar2;
  }
  FUN_0ca42720(0x200ee698);
  return iVar1;
}


