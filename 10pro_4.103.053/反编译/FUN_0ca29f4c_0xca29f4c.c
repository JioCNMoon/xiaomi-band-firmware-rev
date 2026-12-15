// FUN_0ca29f4c @ 0xca29f4c  (thumb)

int FUN_0ca29f4c(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0ca0f2e0(param_1,&uStack_20,0);
  if (-1 < iVar1) {
    iVar1 = FUN_0ca0f2e0(param_2,&uStack_1c,0);
    if (iVar1 < 0) {
      FUN_0ca0f3b8(uStack_20);
    }
    else {
      if (param_4 == 0) {
        FUN_0ca0f3b8(uStack_20);
        FUN_0ca0f3b8(uStack_1c);
        return 0;
      }
      iVar1 = FUN_0ca29e28(uStack_20,uStack_1c,param_3,param_4);
      FUN_0ca0f3b8(uStack_20);
      FUN_0ca0f3b8(uStack_1c);
      if (-1 < iVar1) {
        return iVar1;
      }
    }
  }
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = -iVar1;
  return -1;
}


