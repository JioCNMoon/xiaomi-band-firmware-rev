// FUN_0c6f84a8 @ 0xc6f84a8  (thumb)

int * FUN_0c6f84a8(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  char in_CY;
  
  iVar1 = param_1;
  if (in_CY == '\0') {
    if (param_1 == 0) {
      piVar2 = (int *)FUN_0c6fec4c();
      if (piVar2 != (int *)0x0) {
        piVar2 = (int *)*piVar2;
      }
      return piVar2;
    }
    iVar1 = FUN_0c6fed3c(param_3);
    if ((iVar1 != 0) && (param_1 != iVar1)) {
      func_0x0c4c8db0(iVar1,param_1,param_3);
      FUN_0c6fed08(param_1);
    }
  }
  return (int *)iVar1;
}


