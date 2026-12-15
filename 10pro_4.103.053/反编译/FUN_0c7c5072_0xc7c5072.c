// FUN_0c7c5072 @ 0xc7c5072  (thumb)

void FUN_0c7c5072(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 uVar9;
  int unaff_r6;
  undefined4 uVar10;
  int unaff_r7;
  undefined4 unaff_r8;
  int unaff_r9;
  int unaff_r10;
  undefined4 uVar11;
  
  iVar6 = unaff_r9;
  if (unaff_r10 == 0) {
    uVar2 = FUN_0c76a8b0(3,2);
    if ((unaff_r9 == 1) || (unaff_r9 == 2)) {
      uVar3 = 2;
      uVar5 = *(undefined4 *)(unaff_r7 + 0x14);
      uVar7 = *(undefined4 *)(unaff_r7 + 0x18);
      uVar9 = *(undefined4 *)(unaff_r7 + 0x1c);
      uVar10 = *(undefined4 *)(unaff_r7 + 0x20);
      uVar11 = *(undefined4 *)(unaff_r7 + 0x34);
      goto code_r0x0c76a8c4;
    }
  }
  else {
    if (param_1 < 2) {
      uVar3 = 8;
    }
    else {
      uVar3 = 7;
    }
    uVar2 = FUN_0c76a8b0(3,uVar3);
    if ((unaff_r9 == 1) || (unaff_r9 == 2)) {
      FUN_0c76a8c4(uVar2,3);
      return;
    }
  }
  if (unaff_r9 != 3) {
    return;
  }
  uVar3 = 0;
  uVar5 = *(undefined4 *)(unaff_r7 + 0x14);
  uVar7 = *(undefined4 *)(unaff_r7 + 0x18);
  uVar9 = *(undefined4 *)(unaff_r7 + 0x1c);
  uVar10 = *(undefined4 *)(unaff_r7 + 0x20);
  uVar11 = *(undefined4 *)(unaff_r7 + 0x34);
  unaff_r6 = iVar6;
  unaff_r8 = param_4;
code_r0x0c76a8c4:
  *(undefined4 *)(unaff_r7 + 0x34) = unaff_r8;
  *(int *)(unaff_r7 + 0x30) = unaff_r6;
  *(undefined4 *)(unaff_r7 + 0x2c) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x28) = uVar11;
  *(undefined4 *)(unaff_r7 + 0x24) = uVar10;
  *(undefined4 *)(unaff_r7 + 0x20) = uVar9;
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar7;
  *(undefined4 *)(unaff_r7 + 0x18) = uVar5;
  iVar6 = *(int *)(unaff_r7 + 0x2c);
  FUN_0c79d984();
  if ((iRam2010e0bc != 0) && (*(uint *)(iRam2010e0bc + 4) != 0)) {
    uVar4 = 0;
    do {
      iVar1 = iRam2010e0bc + 8 + uVar4 * 8;
      iVar8 = uVar4 * 8;
      uVar4 = uVar4 + 1 & 0xff;
      if (uVar2 == ((uint)*(byte *)(iVar1 + 1) << 8 |
                    (uint)*(byte *)(iRam2010e0bc + 8 + iVar8) << 0x10 | (uint)*(byte *)(iVar1 + 2)))
      {
        iVar8 = *(int *)(iVar1 + 4);
        if (iVar8 != 0) {
          iVar1 = func_0x0c5975d8(iVar8);
          iVar1 = iVar6 * 5 + 1 + iVar1;
          iVar6 = (unaff_r7 - (iVar1 + 7U & 0xfffffff8)) + 0x10;
          func_0x0c596e18(iVar6,0,iVar1);
          *(int *)(unaff_r7 + 0x14) = unaff_r7 + 0x30;
          FUN_0ca46ac0(iVar6,iVar1,iVar8);
          FUN_0c793d9c(0x2cc8c294,0x2cc8c294,iVar6,0);
          return;
        }
        break;
      }
    } while (uVar4 < *(uint *)(iRam2010e0bc + 4));
  }
  *(undefined4 *)(unaff_r7 + 8) = 0x2cddc1e8;
  *(uint *)(unaff_r7 + 0xc) = uVar2;
  FUN_0ca4ef40(3,0,0x2cc8c268,0x2cca1904);
  return;
}


