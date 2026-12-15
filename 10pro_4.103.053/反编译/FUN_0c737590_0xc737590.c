// FUN_0c737590 @ 0xc737590  (thumb)

void FUN_0c737590(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined8 uVar13;
  
  iVar9 = param_1 + 0xb8;
  iVar11 = 0;
  *(undefined4 *)(param_1 + 0xd0) = 0;
  iVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc624d0,0x2cc67b4c,0);
  if (iVar2 == 0) {
    FUN_0ca4ef40(4,0,0x2cc8528c,0x2cc85158,0x2cdd8c80);
  }
  else {
    iVar3 = FUN_0c1ff7bc();
    if (0 < iVar3) {
LAB_0c7373e2:
      do {
        iVar4 = FUN_0c1ff7dc(iVar2,iVar11);
        if (iVar4 != 0) {
          iVar10 = *(int *)(param_1 + 0xd0);
          if (0x3f < iVar10) {
            FUN_0ca4ef40(4,0,0x2cc852c0,0x2cc85158,0x2cdd8c80,0x40);
            break;
          }
          iVar12 = iVar10 + 1;
          *(int *)(param_1 + 0xd0) = iVar12;
          func_0x0c595e00(iVar9 + iVar10 * 0x18 + 0x1c,0,0x18);
          iVar5 = FUN_0c1ff808(iVar4,0x2cc3c42c);
          if ((iVar5 != 0) && (iVar6 = FUN_0c200298(), iVar6 != 0)) {
            uVar13 = FUN_0c1fefc0(iVar5);
            uVar1 = FUN_0ca9d9bc((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
            *(undefined2 *)(iVar9 + iVar12 * 0x18 + 4) = uVar1;
          }
          iVar5 = FUN_0c1ff808(iVar4,0x2cc7d87c);
          if ((iVar5 != 0) && (iVar6 = FUN_0c200298(), iVar6 != 0)) {
            uVar13 = FUN_0c1fefc0(iVar5);
            uVar8 = FUN_0ca9d96c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
            *(undefined4 *)(iVar9 + iVar12 * 0x18 + 8) = uVar8;
          }
          iVar5 = FUN_0c1ff808(iVar4,0x2cc1b6f0);
          if ((iVar5 != 0) && (iVar12 = FUN_0c200298(), iVar12 != 0)) {
            uVar13 = FUN_0c1fefc0(iVar5);
            uVar8 = FUN_0ca9d96c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
            *(undefined4 *)(iVar9 + iVar10 * 0x18 + 0x24) = uVar8;
          }
          iVar5 = FUN_0c1ff808(iVar4,0x2cc68390);
          if ((iVar5 != 0) && (iVar12 = FUN_0c200298(), iVar12 != 0)) {
            uVar13 = FUN_0c1fefc0(iVar5);
            uVar8 = FUN_0ca9d96c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
            *(undefined4 *)(iVar9 + iVar10 * 0x18 + 0x28) = uVar8;
          }
          iVar5 = FUN_0c1ff808(iVar4,0x2cc6c2b0);
          if ((iVar5 != 0) && (iVar12 = FUN_0c200298(), iVar12 != 0)) {
            uVar13 = FUN_0c1fefc0(iVar5);
            uVar8 = FUN_0ca9d96c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20));
            *(undefined4 *)(iVar9 + iVar10 * 0x18 + 0x2c) = uVar8;
          }
          iVar5 = FUN_0c1ff808(iVar4,0x2cbf9550);
          if ((iVar5 != 0) && (iVar12 = FUN_0c200264(), iVar12 != 0)) {
            iVar5 = FUN_0c200248(iVar5);
            if (iVar5 != 0) {
              iVar5 = 1;
            }
            iVar12 = iVar9 + iVar10 * 0x18;
            *(byte *)(iVar12 + 0x30) = *(byte *)(iVar12 + 0x30) & 0xfe | (byte)iVar5 & 1;
          }
          iVar4 = FUN_0c1ff808(iVar4,0x2cc6c2c0);
          if ((iVar4 != 0) && (iVar5 = FUN_0c200264(), iVar5 != 0)) {
            uVar7 = FUN_0c200248(iVar4);
            if (uVar7 != 0) {
              uVar7 = 1;
            }
            iVar4 = iVar9 + iVar10 * 0x18;
            iVar11 = iVar11 + 1;
            *(byte *)(iVar4 + 0x30) = *(byte *)(iVar4 + 0x30) & 0xfd | (byte)((uVar7 & 1) << 1);
            if (iVar3 == iVar11) break;
            goto LAB_0c7373e2;
          }
        }
        iVar11 = iVar11 + 1;
      } while (iVar3 != iVar11);
    }
    FUN_0c1feff0(iVar2);
    *(undefined1 *)(param_1 + 0x6d4) = 1;
  }
  (*(code *)0x1c0658c5)(param_1 + 0x6d8,param_1 + 0xd0);
  return;
}


