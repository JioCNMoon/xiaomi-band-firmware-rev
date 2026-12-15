// FUN_0c7c4dc0 @ 0xc7c4dc0  (thumb)

void FUN_0c7c4dc0(void)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  uint in_r3;
  uint uVar7;
  undefined4 uVar8;
  int unaff_r4;
  int iVar9;
  undefined4 uVar10;
  uint uVar11;
  int iVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  int unaff_r7;
  uint unaff_r9;
  undefined4 uVar15;
  
  uVar11 = *(uint *)(unaff_r4 + 0x10);
  uVar5 = in_r3 & 0xff;
  if (*(uint *)(unaff_r4 + 0x50) != 0) {
    lVar1 = (ulonglong)*(uint *)(unaff_r4 + 0x50) * (ulonglong)*(uint *)(unaff_r4 + 0x18);
    uVar6 = (uint)((ulonglong)lVar1 >> 0x20);
    uVar11 = (((uint)(lVar1 * 0x1000) >> 0xc) +
              ((uint)((ulonglong)(lVar1 * 0x1000) >> 0x20) & 0xfffff) + ((uVar6 << 4) >> 0xc) +
             (uVar6 >> 0x1c)) % 0x19;
    uVar7 = (uint)lVar1 - uVar11;
    lVar2 = (ulonglong)uVar7 * 0xc28f5c29;
    in_r3 = (uVar6 - ((uint)lVar1 < uVar11)) * -0x3d70a3d7 + uVar7 * -0x70a3d70b +
            (int)((ulonglong)lVar2 >> 0x20);
    uVar11 = (uint)lVar2 >> 2 | in_r3 * 0x40000000;
  }
  uVar6 = unaff_r9;
  uVar5 = FUN_0c76a8b0(3,uVar5);
  if ((unaff_r9 == 1) || (unaff_r9 == 2)) {
    uVar4 = 1;
    uVar8 = *(undefined4 *)(unaff_r7 + 0x14);
    uVar10 = *(undefined4 *)(unaff_r7 + 0x18);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x1c);
    uVar14 = *(undefined4 *)(unaff_r7 + 0x20);
    uVar15 = *(undefined4 *)(unaff_r7 + 0x34);
  }
  else {
    if (unaff_r9 != 3) {
      return;
    }
    uVar4 = 0;
    uVar8 = *(undefined4 *)(unaff_r7 + 0x14);
    uVar10 = *(undefined4 *)(unaff_r7 + 0x18);
    uVar13 = *(undefined4 *)(unaff_r7 + 0x1c);
    uVar14 = *(undefined4 *)(unaff_r7 + 0x20);
    uVar15 = *(undefined4 *)(unaff_r7 + 0x34);
    uVar11 = uVar6;
  }
  *(uint *)(unaff_r7 + 0x34) = in_r3;
  *(uint *)(unaff_r7 + 0x30) = uVar11;
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x28) = uVar15;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar14;
  *(undefined4 *)(unaff_r7 + 0x20) = uVar13;
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar10;
  *(undefined4 *)(unaff_r7 + 0x18) = uVar8;
  iVar9 = *(int *)(unaff_r7 + 0x2c);
  FUN_0c79d984();
  if ((iRam2010e0bc != 0) && (*(uint *)(iRam2010e0bc + 4) != 0)) {
    uVar11 = 0;
    do {
      iVar3 = iRam2010e0bc + 8 + uVar11 * 8;
      iVar12 = uVar11 * 8;
      uVar11 = uVar11 + 1 & 0xff;
      if (uVar5 == ((uint)*(byte *)(iVar3 + 1) << 8 |
                    (uint)*(byte *)(iRam2010e0bc + 8 + iVar12) << 0x10 | (uint)*(byte *)(iVar3 + 2))
         ) {
        iVar12 = *(int *)(iVar3 + 4);
        if (iVar12 != 0) {
          iVar3 = func_0x0c5975d8(iVar12);
          iVar3 = iVar9 * 5 + 1 + iVar3;
          iVar9 = (unaff_r7 - (iVar3 + 7U & 0xfffffff8)) + 0x10;
          func_0x0c596e18(iVar9,0,iVar3);
          *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x30;
          FUN_0ca46ac0(iVar9,iVar3,iVar12);
          FUN_0c793d9c(0x2cc8c294,0x2cc8c294,iVar9,0);
          return;
        }
        break;
      }
    } while (uVar11 < *(uint *)(iRam2010e0bc + 4));
  }
  *(undefined4 *)(unaff_r7 + 8) = 0x2cddc1e8;
  *(uint *)(unaff_r7 + 0xc) = uVar5;
  FUN_0ca4ef40(3,0,0x2cc8c268,0x2cca1904);
  return;
}


