// FUN_0c737320 @ 0xc737320  (thumb)

void FUN_0c737320(int param_1)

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
  undefined8 uVar12;
  
  iVar10 = 0;
  *(undefined4 *)(param_1 + 0x18) = 0;
  iVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc624d0,0x2cc67b4c,0);
  if (iVar2 == 0) {
    FUN_0ca4ef40(4,0,0x2cc8528c,0x2cc85158,0x2cdd8c80);
  }
  else {
    iVar3 = FUN_0c1ff7bc();
    if (0 < iVar3) {
LAB_0c7373e2:
      do {
        iVar4 = FUN_0c1ff7dc(iVar2,iVar10);
        if (iVar4 != 0) {
          iVar9 = *(int *)(param_1 + 0x18);
          if (0x3f < iVar9) {
            FUN_0ca4ef40(4,0,0x2cc852c0,0x2cc85158,0x2cdd8c80,0x40);
            break;
          }
          iVar11 = iVar9 + 1;
          *(int *)(param_1 + 0x18) = iVar11;
          func_0x0c595e00(param_1 + iVar9 * 0x18 + 0x1c,0,0x18);
          iVar5 = FUN_0c1ff808(iVar4,0x2cc3c42c);
          if ((iVar5 != 0) && (iVar6 = FUN_0c200298(), iVar6 != 0)) {
            uVar12 = FUN_0c1fefc0(iVar5);
            uVar1 = FUN_0ca9d9bc((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
            *(undefined2 *)(param_1 + iVar11 * 0x18 + 4) = uVar1;
          }
          iVar5 = FUN_0c1ff808(iVar4,0x2cc7d87c);
          if ((iVar5 != 0) && (iVar6 = FUN_0c200298(), iVar6 != 0)) {
            uVar12 = FUN_0c1fefc0(iVar5);
            uVar8 = FUN_0ca9d96c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
            *(undefined4 *)(param_1 + iVar11 * 0x18 + 8) = uVar8;
          }
          iVar5 = FUN_0c1ff808(iVar4,0x2cc1b6f0);
          if ((iVar5 != 0) && (iVar11 = FUN_0c200298(), iVar11 != 0)) {
            uVar12 = FUN_0c1fefc0(iVar5);
            uVar8 = FUN_0ca9d96c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
            *(undefined4 *)(param_1 + iVar9 * 0x18 + 0x24) = uVar8;
          }
          iVar5 = FUN_0c1ff808(iVar4,0x2cc68390);
          if ((iVar5 != 0) && (iVar11 = FUN_0c200298(), iVar11 != 0)) {
            uVar12 = FUN_0c1fefc0(iVar5);
            uVar8 = FUN_0ca9d96c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
            *(undefined4 *)(param_1 + iVar9 * 0x18 + 0x28) = uVar8;
          }
          iVar5 = FUN_0c1ff808(iVar4,0x2cc6c2b0);
          if ((iVar5 != 0) && (iVar11 = FUN_0c200298(), iVar11 != 0)) {
            uVar12 = FUN_0c1fefc0(iVar5);
            uVar8 = FUN_0ca9d96c((int)uVar12,(int)((ulonglong)uVar12 >> 0x20));
            *(undefined4 *)(param_1 + iVar9 * 0x18 + 0x2c) = uVar8;
          }
          iVar5 = FUN_0c1ff808(iVar4,0x2cbf9550);
          if ((iVar5 != 0) && (iVar11 = FUN_0c200264(), iVar11 != 0)) {
            iVar5 = FUN_0c200248(iVar5);
            if (iVar5 != 0) {
              iVar5 = 1;
            }
            iVar11 = param_1 + iVar9 * 0x18;
            *(byte *)(iVar11 + 0x30) = *(byte *)(iVar11 + 0x30) & 0xfe | (byte)iVar5 & 1;
          }
          iVar4 = FUN_0c1ff808(iVar4,0x2cc6c2c0);
          if ((iVar4 != 0) && (iVar5 = FUN_0c200264(), iVar5 != 0)) {
            uVar7 = FUN_0c200248(iVar4);
            if (uVar7 != 0) {
              uVar7 = 1;
            }
            iVar4 = param_1 + iVar9 * 0x18;
            iVar10 = iVar10 + 1;
            *(byte *)(iVar4 + 0x30) = *(byte *)(iVar4 + 0x30) & 0xfd | (byte)((uVar7 & 1) << 1);
            if (iVar3 == iVar10) break;
            goto LAB_0c7373e2;
          }
        }
        iVar10 = iVar10 + 1;
      } while (iVar3 != iVar10);
    }
    FUN_0c1feff0(iVar2);
    *(undefined1 *)(param_1 + 0x61c) = 1;
  }
  (*(code *)0x1c0658c5)(param_1 + 0x620,param_1 + 0x18);
  return;
}


