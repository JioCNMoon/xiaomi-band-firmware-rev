// FUN_0c86f1b0 @ 0xc86f1b0  (thumb)

int FUN_0c86f1b0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_30 [24];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_18 = 0x2cdf9b08;
  uStack_14 = param_1;
  FUN_0ca4ef40(6,0,0x2ccc0b14,0x2ccc0aec);
  uRam20116a93 = (undefined1)param_1;
  FUN_0ca46938(auStack_30,0x20,0x2ccb3144,param_1);
  iVar1 = FUN_0ca3ffd0(0x2cc84108);
  if (iVar1 == 0) {
    iVar1 = func_0x0c5975d8(auStack_30);
    iVar1 = FUN_0c54bd98(0x2cc84108,auStack_30,iVar1 + 1,0);
    return iVar1;
  }
  iVar1 = FUN_0ca40044(0x2cc84108,auStack_30,1);
  if (-1 < iVar1) {
    return iVar1;
  }
  piVar2 = (int *)FUN_0ca40254();
  return -*piVar2;
}


