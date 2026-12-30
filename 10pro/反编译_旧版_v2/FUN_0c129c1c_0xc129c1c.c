// FUN_0c129c1c @ 0xc129c1c  (FUN_0c3a2658)

int FUN_0c129c1c(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c129b1c();
  if (iVar1 != 0) {
    return iVar1;
  }
  func_0x0c129d08(&UNK_0c1e9c11,param_1);
  while ((*(int *)(param_1 + 0x34) != 0 || (*(char *)(param_1 + 0x38) != '\0'))) {
    iVar1 = func_0x0c144f40(param_1 + 0x1c,param_1);
    if (iVar1 != 0) {
LAB_0c129c4e:
      func_0x0c129d20(0);
      func_0x0c144f08(param_1);
      return iVar1;
    }
  }
  if (*(int *)(param_1 + 0x30) == -1) {
    iVar1 = 0xb;
  }
  else {
    *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
    iVar1 = 0;
  }
  goto LAB_0c129c4e;
}


