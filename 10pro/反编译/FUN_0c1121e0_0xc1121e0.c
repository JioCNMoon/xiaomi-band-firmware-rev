// FUN_0c1121e0 @ 0xc1121e0  (thumb)

int FUN_0c1121e0(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c0f9700(param_1,&uStack_20);
  if (-1 < iVar1) {
    iVar1 = FUN_0c0f9700(param_2,&uStack_1c);
    if (iVar1 < 0) {
      FUN_0c0f979c(uStack_20);
    }
    else {
      if (param_4 == 0) {
        FUN_0c0f979c(uStack_20);
        FUN_0c0f979c(uStack_1c);
        return 0;
      }
      iVar1 = FUN_0c1120bc(uStack_20,uStack_1c,param_3,param_4);
      FUN_0c0f979c(uStack_20);
      FUN_0c0f979c(uStack_1c);
      if (-1 < iVar1) {
        return iVar1;
      }
    }
  }
  piVar2 = (int *)FUN_0c1245bc();
  *piVar2 = -iVar1;
  return -1;
}


