// FUN_0c8a9f20 @ 0xc8a9f20  (thumb)

int FUN_0c8a9f20(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_30 [32];
  
  uRam20116ec3 = (undefined1)param_1;
  FUN_0ca46938(auStack_30,0x20,0x2ccb3144,param_1);
  iVar1 = FUN_0ca3ffd0(0x2ccc5120);
  if (iVar1 == 0) {
    iVar1 = func_0x0c5975d8(auStack_30);
    iVar1 = FUN_0c54bd98(0x2ccc5120,auStack_30,iVar1 + 1,0);
    return iVar1;
  }
  iVar1 = FUN_0ca40044(0x2ccc5120,auStack_30,1);
  if (-1 < iVar1) {
    return iVar1;
  }
  piVar2 = (int *)FUN_0ca40254();
  return -*piVar2;
}


