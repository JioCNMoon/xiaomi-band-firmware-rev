// FUN_0c988e1c @ 0xc988e1c  (thumb)

void FUN_0c988e1c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  
  iVar1 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 0x10) = iVar1;
  func_0x0ca01358();
  iVar8 = *(int *)(unaff_r8 + 0x1c);
  iVar11 = *(int *)(unaff_r8 + 0x20);
  iVar2 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 8) = iVar2;
  iVar3 = func_0x0ca00e08();
  iVar9 = iVar8 + iVar2 + iVar3;
  *(int *)(unaff_r7 + 8) = iVar3;
  iVar2 = func_0x0ca00e08();
  *(int *)(unaff_r7 + 8) = iVar2;
  iVar3 = func_0x0ca00e08();
  iVar8 = *(int *)(unaff_r7 + 0x10);
  iVar5 = *(int *)(unaff_r7 + 0x14);
  uVar6 = (uint)(param_1 * iVar1) >> 8;
  iVar2 = iVar11 + iVar2 + iVar3;
  iVar11 = iVar9 + iVar8;
  *(int *)(unaff_r7 + 8) = iVar3;
  iVar1 = iVar2 + iVar5;
  *(int *)(unaff_r7 + 0x10) = iVar11;
  *(int *)(unaff_r7 + 0x14) = iVar1;
  if (uVar6 != 0x100) {
    iVar9 = iVar11 + ((int)(uVar6 * -iVar8) >> 8);
    iVar2 = iVar1 + ((int)(uVar6 * -iVar5) >> 8);
  }
  puVar12 = (undefined4 *)(unaff_r7 + 8);
  *(int *)(unaff_r7 + 4) = iVar2;
  func_0x0ca00650();
  uVar7 = *(undefined4 *)(unaff_r6 + 0x70);
  *(uint *)(unaff_r7 + 8) = (uint)((*(int *)(unaff_r7 + 8) - iVar9) * 0x100) / uVar6;
  *(uint *)(unaff_r7 + 0xc) =
       (uint)((*(int *)(unaff_r7 + 0xc) - *(int *)(unaff_r7 + 4)) * 0x100) / uVar6;
  uVar4 = func_0x0ca00b18(*(undefined4 *)(unaff_r8 + 0x9c));
  if (unaff_r5 == 1) {
    *(undefined4 *)(unaff_r7 + 4) = uVar4;
    iVar1 = func_0x0ca006e0(uVar4,puVar12);
    if (((iVar1 != 0) && (*(int *)(unaff_r7 + 4) != iVar1)) &&
       (iVar2 = func_0x0ca00ad8(iVar1,2), iVar2 != 0)) {
      *(int *)(unaff_r8 + 0x98) = iVar1;
      func_0x0ca00ae8(iVar1,&UNK_0ca48c19);
      func_0x0ca00ae8(iVar1,&UNK_0ca48bf1);
      func_0x0ca002d0(iVar1,&UNK_0ca48c19,0x24);
      func_0x0ca002d0(iVar1,&UNK_0ca48bf1,0x4b);
      goto LAB_0c988f54;
    }
  }
  else {
    if (unaff_r5 == 2) {
      iVar1 = func_0x0ca00c60();
      if (iVar1 == 0) {
        *(undefined4 *)(unaff_r6 + 0x70) = *(undefined4 *)(unaff_r8 + 0x98);
        func_0x0ca00d60();
        iVar1 = func_0x0ca00c60();
        if (iVar1 == 0) {
          *(int *)(unaff_r6 + 0x58) = *(int *)(unaff_r6 + 0x58) - *(int *)(unaff_r6 + 0x50);
          *(int *)(unaff_r6 + 0x5c) = *(int *)(unaff_r6 + 0x5c) - *(int *)(unaff_r6 + 0x54);
        }
        *(undefined4 *)(unaff_r6 + 0x70) = uVar7;
      }
LAB_0c988f54:
      uVar4 = *(undefined4 *)(unaff_r7 + 0xc);
      uVar10 = *(undefined4 *)(unaff_r6 + 0x38);
      uVar13 = *(undefined4 *)(unaff_r6 + 0x3c);
      *(undefined4 *)(unaff_r6 + 0x38) = *puVar12;
      *(undefined4 *)(unaff_r6 + 0x3c) = uVar4;
      *(undefined4 *)(unaff_r6 + 0x70) = *(undefined4 *)(unaff_r8 + 0x98);
      func_0x0ca010e8();
      *(undefined4 *)(unaff_r6 + 0x38) = uVar10;
      *(undefined4 *)(unaff_r6 + 0x3c) = uVar13;
      *(undefined4 *)(unaff_r6 + 0x70) = uVar7;
      return;
    }
    if (*(int *)(unaff_r8 + 0x98) != 0) {
      uVar4 = *(undefined4 *)(unaff_r7 + 0xc);
      uVar13 = *(undefined4 *)(unaff_r6 + 0x38);
      uVar10 = *(undefined4 *)(unaff_r6 + 0x3c);
      iVar1 = *(int *)(unaff_r6 + 0x78);
      *(undefined4 *)(unaff_r6 + 0x38) = *puVar12;
      *(undefined4 *)(unaff_r6 + 0x3c) = uVar4;
      *(undefined4 *)(unaff_r6 + 0x70) = *(undefined4 *)(unaff_r8 + 0x98);
      func_0x0ca010e8();
      *(undefined4 *)(unaff_r6 + 0x38) = uVar13;
      *(undefined4 *)(unaff_r6 + 0x3c) = uVar10;
      *(undefined4 *)(unaff_r6 + 0x70) = uVar7;
      if (unaff_r5 == 8) {
        if (iVar1 == 0) {
          return;
        }
      }
      else if (unaff_r5 != 7) {
        return;
      }
      if (*(int *)(unaff_r8 + 0x98) == 0) {
        return;
      }
      func_0x0ca00ae8(*(int *)(unaff_r8 + 0x98),&UNK_0ca48c19);
      func_0x0ca00ae8(*(undefined4 *)(unaff_r8 + 0x98),&UNK_0ca48bf1);
      *(undefined4 *)(unaff_r8 + 0x98) = 0;
      return;
    }
  }
  func_0x0ca00358(0x2cdb9e14);
  return;
}


