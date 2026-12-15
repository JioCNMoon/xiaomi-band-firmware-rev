// FUN_0c70d554 @ 0xc70d554  (thumb)

void FUN_0c70d554(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  if ((*(int *)(param_1 + 4) == 0) || (iVar2 = *(int *)(*(int *)(param_1 + 4) + 0x18), iVar2 == 0))
  {
    return;
  }
  iVar1 = *(int *)(iVar2 + 8);
  if (iVar1 != 0) {
    FUN_0c70d19c(iVar2);
    iVar1 = *(int *)(iVar2 + 8);
  }
  if (-1 < (int)((uint)*(byte *)(iVar1 + 0x3d) << 0x1f)) {
    return;
  }
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_30 = 0;
  *(byte *)(iVar1 + 0x3d) = *(byte *)(iVar1 + 0x3d) | 2;
  uStack_48 = 0;
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_38 = 0;
  uStack_34 = 0;
  iStack_44 = iVar1;
  iStack_2c = iVar1;
  func_0x0c596120(uRam20101458,&uStack_48);
  *(undefined4 *)(iVar1 + 0x34) = 0;
  *(undefined4 *)(iVar1 + 0x38) = 0;
  func_0x0c5974f0(iVar1);
  FUN_0c8745dc(iVar1);
  if (*(int *)(iVar1 + 0x38) != 0) {
    func_0x0c597698(uRam20101458,*(int *)(iVar1 + 0x38),0);
  }
  *(undefined4 *)(iVar1 + 0x34) = 0;
  *(undefined4 *)(iVar1 + 0x38) = 0;
  return;
}


