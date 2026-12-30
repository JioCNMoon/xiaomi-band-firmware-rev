// FUN_0c88f774 @ 0xc88f774  (thumb)

void FUN_0c88f774(int param_1,undefined4 param_2)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  uVar4 = func_0x0c4c85b0(param_2);
  if (uVar4 < 0x21) {
    FUN_0c15d974(param_1 + 0x25c,param_2);
    return;
  }
  uVar8 = uVar4 + 0x10 & 0xfffffff0;
  iVar5 = FUN_0c689664(uVar8);
  uStack_2c = uVar8 | 1;
  uStack_28 = uVar4;
  iStack_24 = iVar5;
  func_0x0c4c8db0(iVar5,param_2,uVar4);
  uVar3 = uStack_38;
  *(undefined1 *)(iVar5 + uVar4) = 0;
  uVar4 = uStack_2c & 1;
  uVar8 = uStack_28;
  iVar5 = iStack_24;
  if ((uStack_2c & 1) == 0) {
    uVar8 = uStack_2c >> 1 & 0x7f;
    iVar5 = (int)&uStack_2c + 1;
  }
  if (uVar8 < 0x20) {
    if (10 < uVar8) {
      uVar7 = uVar8 + 0x10 & 0xfffffff0;
      uVar9 = uVar7 >> 1;
      goto LAB_0c88f820;
    }
    bVar2 = (byte)(uVar8 << 1);
    uStack_38 = CONCAT31(uStack_38._1_3_,bVar2);
    if (uVar8 == 0) {
      bVar1 = *(byte *)(param_1 + 0x25c);
      uStack_38._2_2_ = SUB42(uVar3,2);
      uStack_38._0_2_ = (ushort)bVar2;
      goto joined_r0x0c88f84a;
    }
    iVar6 = (int)&uStack_38 + 1;
  }
  else {
    uVar9 = 0x18;
    uVar7 = 0x30;
    uVar8 = 0x20;
LAB_0c88f820:
    iVar6 = FUN_0c689664(uVar7);
    uStack_38 = uVar9 << 1 | 1;
    uStack_34 = uVar8;
    iStack_30 = iVar6;
  }
  iVar5 = func_0x0c4c7d80(iVar6,iVar5,uVar8);
  bVar1 = *(byte *)(param_1 + 0x25c);
  *(undefined1 *)(iVar5 + uVar8) = 0;
joined_r0x0c88f84a:
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(param_1 + 0x264),*(uint *)(param_1 + 0x25c) & 0xfffffffe);
  }
  *(uint *)(param_1 + 0x25c) = uStack_38;
  *(uint *)(param_1 + 0x260) = uStack_34;
  *(int *)(param_1 + 0x264) = iStack_30;
  if (uVar4 == 0) {
    return;
  }
  FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
  return;
}


