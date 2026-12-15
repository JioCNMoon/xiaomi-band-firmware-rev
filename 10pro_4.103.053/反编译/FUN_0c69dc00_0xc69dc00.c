// FUN_0c69dc00 @ 0xc69dc00  (thumb)

void FUN_0c69dc00(int param_1,undefined1 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  bool bVar13;
  longlong lVar14;
  uint uStack_38;
  undefined4 uStack_34;
  char acStack_30 [12];
  
  lVar14 = FUN_0ca4fa14(0);
  uStack_38 = *(uint *)(param_2 + 4);
  uStack_34 = 0;
  iVar1 = FUN_0ca52f6c(&uStack_38);
  FUN_0c5f6660(*(undefined4 *)(param_1 + 0x18),0,0x2cc8e008,*param_2);
  uVar9 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = FUN_0ca41990(uRam2cdcb9a0,uRam2cdcb9a4,*param_2);
  FUN_0c5f6660(uVar9,1,0x2cbe8de4,uVar2);
  lVar14 = lVar14 - CONCAT44(uStack_34,uStack_38);
  uVar7 = (uint)lVar14;
  uVar5 = (uint)((ulonglong)lVar14 >> 0x20);
  if ((int)uVar5 < (int)(uint)(uVar7 < 0x3c)) {
    uVar9 = *(undefined4 *)(param_1 + 0x20);
    uVar2 = FUN_0ca41974(uRam2cdcba08);
    FUN_0c5f6660(uVar9,0,0x2cbe8de4,uVar2);
  }
  else {
    if ((int)uVar5 < (int)(uint)(uVar7 < 0xe10)) {
      uVar6 = ((uVar7 & 0xfffffff) + (uVar7 >> 0x1c | uVar5 * 0x10 & 0xfffffff) + (uVar5 >> 0x18) +
              ((int)uVar5 >> 0x1f & 0xdU)) % 0xf + ((int)uVar5 >> 0x1f & 0xfffffff2U);
      lVar14 = (ulonglong)(uVar7 - uVar6) * 0xeeeeeeef;
      uVar8 = (uint)lVar14;
      iVar1 = ((uVar5 - ((int)uVar6 >> 0x1f)) - (uint)(uVar7 < uVar6)) * -0x11111111 +
              (uVar7 - uVar6) * -0x11111112 + (int)((ulonglong)lVar14 >> 0x20);
      if (iVar1 < 0) {
        bVar13 = 0xfffffffc < uVar8;
        uVar8 = uVar8 + 3;
        iVar1 = iVar1 + (uint)bVar13;
      }
      uVar5 = uVar8 >> 2 | iVar1 << 0x1e;
      FUN_0c5f6660(*(undefined4 *)(param_1 + 0x20),0,0x2cbe8de4,0x2ccef414);
      uVar9 = *(undefined4 *)(param_1 + 0x20);
      uVar2 = FUN_0ca41990(0x2cc656f0,0x2cc656dc,uVar5);
      FUN_0c5f6660(uVar9,1,uVar2,uVar5);
      iVar1 = 0;
      goto LAB_0c69dcee;
    }
    FUN_0c9005fc(acStack_30,10);
    if (acStack_30[0] == '\x01') {
      iVar3 = *(int *)(iVar1 + 8);
      if (iVar3 < 0xd) {
        if (iVar3 == 0) {
          iVar3 = 0xc;
        }
        else if (iVar3 == 0xc) goto LAB_0c69ddc0;
        uVar2 = FUN_0ca41974(uRam2cdcb9bc);
      }
      else {
        iVar3 = iVar3 + -0xc;
LAB_0c69ddc0:
        uVar2 = FUN_0ca41974(uRam2cdcb9b8);
      }
      FUN_0c5f6660(*(undefined4 *)(param_1 + 0x20),0,uVar2,iVar3,*(undefined4 *)(iVar1 + 4));
    }
    else {
      uVar9 = *(undefined4 *)(param_1 + 0x20);
      uVar2 = FUN_0ca41974(uRam2cdcb9c0);
      FUN_0c5f6660(uVar9,0,uVar2,*(undefined4 *)(iVar1 + 8),*(undefined4 *)(iVar1 + 4));
    }
  }
  FUN_0c5f6660(*(undefined4 *)(param_1 + 0x20),1,0x2cbe8de4,0x2ccef414);
  iVar1 = 0xc;
LAB_0c69dcee:
  uVar10 = *(undefined4 *)(param_1 + 0x20);
  uVar11 = *(undefined4 *)(param_1 + 0x18);
  uVar2 = FUN_0c5f67f4(uVar10,0);
  uVar9 = FUN_0c5f67f4(uVar10,1);
  func_0x0c5964b8(uVar11,1);
  func_0x0c5964b8(uVar10,1);
  func_0x0c5964c0(uVar10,0x200007d1);
  func_0x0c596288(uVar2,0x144,0);
  func_0x0c596288(uVar9,0x144,0);
  func_0x0c5974f0(uVar11);
  func_0x0c5974f0(uVar10);
  iVar3 = func_0x0c596de8(uVar10);
  iVar4 = func_0x0c596de8(uVar11);
  iVar12 = (0x144 - iVar4) - iVar1;
  if (iVar12 < 0x14) {
    iVar12 = 0x14;
  }
  if (iVar12 < iVar3) {
    func_0x0c5964c0(uVar10,iVar12);
    func_0x0c596288(uVar2,iVar12,0);
    func_0x0c596288(uVar9,iVar12,0);
    func_0x0c596ca0(uVar2,3);
    func_0x0c596ca0(uVar9,3);
    iVar3 = iVar12;
  }
  iVar3 = iVar1 + iVar4 + iVar3;
  if (0x143 < iVar3) {
    iVar3 = 0x144;
  }
  func_0x0c597290(uVar11,1,(0x150 - iVar3 >> 1) + 4,0x167);
  func_0x0c596ac8(uVar10,uVar11,0x14,iVar1,0);
  return;
}


