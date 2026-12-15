// FUN_0c81a620 @ 0xc81a620  (thumb)

void FUN_0c81a620(int param_1)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  uint uVar9;
  bool bVar10;
  
  piVar1 = (int *)FUN_0c81e0f4();
  iVar8 = *piVar1;
  if (iVar8 == 0) {
    FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534,0x2cdebe08);
  }
  else {
    iVar2 = func_0x0c596478(iVar8);
    iVar3 = func_0x0c595bb0(iVar8);
    if (iVar3 != 0) {
      func_0x0c597288(iVar3,0);
      func_0x0c5975c0(iVar3,0);
      func_0x0c595bc8(iVar3,0);
      func_0x0c596568(iVar3,0);
      func_0x0c595d88(iVar3,0);
      func_0x0c596248(iVar3,0x150,0x200007d1);
      func_0x0c5964d0(iVar3,0xffffff,0);
      func_0x0c596f60(iVar3,0);
      func_0x0c596128(iVar3,1);
      iVar2 = iVar2 + -1;
      if (-1 < iVar2) {
        do {
          iVar4 = func_0x0c597210(iVar8,iVar2);
          iVar5 = func_0x0c595eb8(iVar4,0x40001);
          if (iVar5 == 0) {
            if (iVar4 != 0) {
              func_0x0c596ac8(iVar3,iVar4,0xe,0,0xc);
              goto LAB_0c81a6e2;
            }
            break;
          }
          bVar10 = iVar2 != 0;
          iVar2 = iVar2 + -1;
        } while (bVar10);
      }
      func_0x0c597290(iVar3,2,0,0x18);
LAB_0c81a6e2:
      func_0x0c5975c0(iVar3,4,0);
      func_0x0c597440(iVar3,0x75,0);
      if (*(short *)(param_1 + 0x1b8) != 0) {
        uVar9 = 0;
        do {
          uVar6 = func_0x0c595bb0(iVar3);
          func_0x0c5975c0(uVar6,0);
          func_0x0c595bc8(uVar6,0);
          func_0x0c596568(uVar6,0);
          func_0x0c595d88(uVar6,0);
          func_0x0c5964b8(uVar6,0x10);
          func_0x0c5964d0(uVar6,0xffffff,0);
          func_0x0c596f60(uVar6,0x1e,0);
          func_0x0c597288(uVar6,0);
          func_0x0c597238(uVar6,0x20,0);
          func_0x0c596248(uVar6,0x148,0x70);
          func_0x0c595d88(uVar6,0x10,0);
          uVar7 = func_0x0c597170(uVar6);
          func_0x0c596ca0(uVar7,1);
          func_0x0c5964c0(uVar7,0x130);
          func_0x0c597290(uVar7,1,0xc,0x10);
          func_0x0c595c20(uVar7,*(undefined4 *)(*(int *)(param_1 + 0x1bc) + uVar9 * 8));
          func_0x0c595b38(uVar7,1,0);
          FUN_0c909364(uVar7,0x20119f74,0xff,0);
          func_0x0c5966a0(uVar7,0xffffff,0);
          uVar6 = func_0x0c597170(uVar6);
          func_0x0c596ca0(uVar6,1);
          func_0x0c5964c0(uVar6,0x130);
          func_0x0c596ac8(uVar6,uVar7,0xd,0,0);
          func_0x0c595c20(uVar6,*(undefined4 *)(*(int *)(param_1 + 0x1bc) + uVar9 * 8 + 4));
          func_0x0c595b38(uVar6,1,0);
          FUN_0c909364(uVar6,0x20119f5c,0x99,0);
          func_0x0c5966a0(uVar6,0xffffff,0);
          uVar9 = uVar9 + 1;
        } while (uVar9 < *(ushort *)(param_1 + 0x1b8));
      }
      (*(code *)0x1c02fabd)(iVar3,0);
      return;
    }
  }
  return;
}


