// FUN_0c92b35c @ 0xc92b35c  (thumb)

void FUN_0c92b35c(int param_1)

{
  int iVar1;
  uint unaff_r5;
  bool bVar2;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  bVar2 = -1 < (int)((uint)*(byte *)(param_1 + 0x25c) << 0x1f);
  if (bVar2) {
    unaff_r5 = (uint)(*(byte *)(param_1 + 0x25c) >> 1);
  }
  uStack_18 = CONCAT22(CONCAT11(uStack_18._3_1_,*(undefined1 *)(param_1 + 0x26a)),
                       *(undefined2 *)(param_1 + 0x268));
  if (!bVar2) {
    unaff_r5 = *(uint *)(param_1 + 0x260);
  }
  func_0x0ca008a8(*(undefined4 *)(param_1 + 0x270),uStack_18);
  uStack_14 = CONCAT22(CONCAT11(uStack_14._3_1_,*(undefined1 *)(param_1 + 0x26e)),
                       *(undefined2 *)(param_1 + 0x26c));
  func_0x0ca00b78(*(undefined4 *)(param_1 + 0x270),uStack_14);
  if ((int)((uint)*(byte *)(param_1 + 0x25c) << 0x1f) < 0) {
    iVar1 = *(int *)(param_1 + 0x264);
  }
  else {
    iVar1 = param_1 + 0x25d;
  }
  iVar1 = func_0x0ca003a8(*(undefined4 *)(param_1 + 0x270),iVar1,unaff_r5);
  if (iVar1 != 1) {
    if ((int)((uint)*(byte *)(param_1 + 0x25c) << 0x1f) < 0) {
      iVar1 = *(int *)(param_1 + 0x264);
    }
    else {
      iVar1 = param_1 + 0x25d;
    }
    FUN_0c9089b4(2,0x2cca6824,0x2cca7838,iVar1);
  }
  func_0x0ca011c8(*(undefined4 *)(param_1 + 0x270));
  func_0x0ca01218();
  FUN_0c8d18c8(param_1);
  return;
}


