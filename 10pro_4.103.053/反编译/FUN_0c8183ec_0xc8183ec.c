// FUN_0c8183ec @ 0xc8183ec  (thumb)

void FUN_0c8183ec(int *param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  bool bVar11;
  
  iVar1 = *param_1;
  if (*(char *)(iVar1 + 0x1b4) == '\0') {
    return;
  }
  piVar2 = (int *)FUN_0c81e0f4();
  iVar9 = *piVar2;
  if (iVar9 == 0) {
    FUN_0ca4ef40(3,0,0x2ccae818,0x2ccc1534,0x2cdebe08);
  }
  else {
    iVar3 = func_0x0c596478(iVar9);
    iVar4 = func_0x0c595bb0(iVar9);
    if (iVar4 != 0) {
      func_0x0c597288(iVar4,0);
      func_0x0c5975c0(iVar4,0);
      func_0x0c595bc8(iVar4,0);
      func_0x0c596568(iVar4,0);
      func_0x0c595d88(iVar4,0);
      func_0x0c596248(iVar4,0x150,0x200007d1);
      func_0x0c5964d0(iVar4,0xffffff,0);
      func_0x0c596f60(iVar4,0);
      func_0x0c596128(iVar4,1);
      iVar3 = iVar3 + -1;
      if (-1 < iVar3) {
        do {
          iVar5 = func_0x0c597210(iVar9,iVar3);
          iVar6 = func_0x0c595eb8(iVar5,0x40001);
          if (iVar6 == 0) {
            if (iVar5 != 0) {
              func_0x0c596ac8(iVar4,iVar5,0xe,0,0xc);
              goto LAB_0c81a6e2;
            }
            break;
          }
          bVar11 = iVar3 != 0;
          iVar3 = iVar3 + -1;
        } while (bVar11);
      }
      func_0x0c597290(iVar4,2,0,0x18);
LAB_0c81a6e2:
      func_0x0c5975c0(iVar4,4,0);
      func_0x0c597440(iVar4,0x75,0);
      if (*(short *)(iVar1 + 0x1b8) != 0) {
        uVar10 = 0;
        do {
          uVar7 = func_0x0c595bb0(iVar4);
          func_0x0c5975c0(uVar7,0);
          func_0x0c595bc8(uVar7,0);
          func_0x0c596568(uVar7,0);
          func_0x0c595d88(uVar7,0);
          func_0x0c5964b8(uVar7,0x10);
          func_0x0c5964d0(uVar7,0xffffff,0);
          func_0x0c596f60(uVar7,0x1e,0);
          func_0x0c597288(uVar7,0);
          func_0x0c597238(uVar7,0x20,0);
          func_0x0c596248(uVar7,0x148,0x70);
          func_0x0c595d88(uVar7,0x10,0);
          uVar8 = func_0x0c597170(uVar7);
          func_0x0c596ca0(uVar8,1);
          func_0x0c5964c0(uVar8,0x130);
          func_0x0c597290(uVar8,1,0xc,0x10);
          func_0x0c595c20(uVar8,*(undefined4 *)(*(int *)(iVar1 + 0x1bc) + uVar10 * 8));
          func_0x0c595b38(uVar8,1,0);
          FUN_0c909364(uVar8,0x20119f74,0xff,0);
          func_0x0c5966a0(uVar8,0xffffff,0);
          uVar7 = func_0x0c597170(uVar7);
          func_0x0c596ca0(uVar7,1);
          func_0x0c5964c0(uVar7,0x130);
          func_0x0c596ac8(uVar7,uVar8,0xd,0,0);
          func_0x0c595c20(uVar7,*(undefined4 *)(*(int *)(iVar1 + 0x1bc) + uVar10 * 8 + 4));
          func_0x0c595b38(uVar7,1,0);
          FUN_0c909364(uVar7,0x20119f5c,0x99,0);
          func_0x0c5966a0(uVar7,0xffffff,0);
          uVar10 = uVar10 + 1;
        } while (uVar10 < *(ushort *)(iVar1 + 0x1b8));
      }
      (*(code *)0x1c02fabd)(iVar4,0);
      return;
    }
  }
  return;
}


