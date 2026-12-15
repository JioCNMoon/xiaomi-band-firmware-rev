// FUN_0c1b1624 @ 0xc1b1624  (thumb)

void FUN_0c1b1624(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined4 uStack_28;
  
  iVar9 = *(int *)(param_1 + 0x10);
  uStack_28 = param_4;
  uVar3 = FUN_0c1acb30(param_1,0x200,0);
  *(undefined4 *)(iVar9 + 0x18) = uVar3;
  func_0x0c596e18(uVar3,0,0x200);
  *(undefined4 *)(iVar9 + 0x20) = 0x80;
  iVar10 = *(int *)(param_1 + 0x10);
  iVar4 = *(int *)(iVar10 + 0x20);
  uVar5 = *(uint *)(iVar10 + 0x48) ^ 0x11;
  uVar5 = uVar5 ^ uVar5 * 0x20 + (uVar5 >> 2) + 0x79;
  uVar5 = uVar5 * 0x20 + (uVar5 >> 2) + 0x72 ^ uVar5;
  uVar5 = uVar5 * 0x20 + (uVar5 >> 2) + 0x6f ^ uVar5;
  uVar5 = uVar5 * 0x20 + (uVar5 >> 2) + 0x6d ^ uVar5;
  uVar5 = uVar5 ^ (uVar5 >> 2) + uVar5 * 0x20 + 0x65;
  uVar5 = uVar5 ^ (uVar5 >> 2) + uVar5 * 0x20 + 0x6d;
  uVar5 = uVar5 ^ (uVar5 >> 2) + uVar5 * 0x20 + 0x20;
  uVar5 = uVar5 ^ (uVar5 >> 2) + uVar5 * 0x20 + 0x68;
  uVar5 = uVar5 ^ (uVar5 >> 2) + uVar5 * 0x20 + 0x67;
  uVar5 = uVar5 ^ (uVar5 >> 2) + uVar5 * 0x20 + 0x75;
  uVar5 = uVar5 ^ (uVar5 >> 2) + uVar5 * 0x20 + 0x6f;
  uVar5 = uVar5 ^ (uVar5 >> 2) + uVar5 * 0x20 + 0x6e;
  uVar5 = uVar5 ^ (uVar5 >> 2) + uVar5 * 0x20 + 0x65;
  uVar5 = uVar5 ^ (uVar5 >> 2) + uVar5 * 0x20 + 0x20;
  uVar5 = uVar5 ^ (uVar5 >> 2) + uVar5 * 0x20 + 0x74;
  uVar5 = uVar5 ^ (uVar5 >> 2) + uVar5 * 0x20 + 0x6f;
  uVar5 = (uVar5 >> 2) + uVar5 * 0x20 + 0x6e ^ uVar5;
  uVar6 = iVar4 - 1U & uVar5;
  iVar8 = *(int *)(*(int *)(iVar10 + 0x18) + uVar6 * 4);
  piVar11 = (int *)(*(int *)(iVar10 + 0x18) + uVar6 * 4);
  if (iVar8 != 0) {
    do {
      if ((*(char *)(iVar8 + 7) == '\x11') &&
         (iVar4 = FUN_0ca4ed90(0x2cbbcd38,iVar8 + 0x10), iVar4 == 0)) {
        if ((*(byte *)(iVar8 + 5) & (*(byte *)(iVar10 + 0x4c) ^ 0x18)) != 0) {
          *(byte *)(iVar8 + 5) = *(byte *)(iVar8 + 5) ^ 0x18;
        }
        goto LAB_0c1b1796;
      }
      iVar8 = *(int *)(iVar8 + 0xc);
    } while (iVar8 != 0);
    iVar4 = *(int *)(iVar10 + 0x20);
  }
  if (iVar4 <= *(int *)(iVar10 + 0x1c)) {
    if (*(int *)(iVar10 + 0x1c) == 0x7fffffff) {
      FUN_0c1aad10(param_1,1);
      if (*(int *)(iVar10 + 0x1c) == 0x7fffffff) {
        uVar12 = 0xc1b17ff;
        uVar13 = FUN_0c1a6450(param_1,4);
        iVar4 = (int)((ulonglong)uVar13 >> 0x20);
        iVar8 = *(int *)((int)uVar13 + 0x10);
        uVar3 = *(undefined4 *)(iVar8 + 0x48);
        iVar8 = FUN_0c1aa54c((int)uVar13,0x14,iVar4 + 0x11,iVar8,*(undefined4 *)(iVar9 + 4),
                             *(undefined4 *)(iVar9 + 8),&uStack_28,uVar12);
        *(undefined4 *)(iVar8 + 8) = uVar3;
        *(undefined1 *)(iVar8 + 6) = 0;
        *(undefined1 *)(iVar8 + iVar4 + 0x10) = 0;
        *(int *)(iVar8 + 0xc) = iVar4;
        return;
      }
      iVar4 = *(int *)(iVar10 + 0x20);
    }
    if (iVar4 < 0x20000000) {
      FUN_0c1b1490(param_1,iVar4 << 1);
      iVar4 = *(int *)(iVar10 + 0x20);
    }
    piVar11 = (int *)(*(int *)(iVar10 + 0x18) + (iVar4 - 1U & uVar5) * 4);
  }
  iVar8 = FUN_0c1aa54c(param_1,4,0x22);
  *(undefined1 *)(iVar8 + 0x21) = 0;
  *(undefined2 *)(iVar8 + 6) = 0x1100;
  *(uint *)(iVar8 + 8) = uVar5;
  uVar1 = uRam2cbbcd40;
  uVar12 = uRam2cbbcd3c;
  uVar3 = uRam2cbbcd38;
  *(undefined4 *)(iVar8 + 0x1c) = uRam2cbbcd44;
  uVar2 = uRam2cbbcd48;
  *(undefined4 *)(iVar8 + 0x10) = uVar3;
  *(undefined4 *)(iVar8 + 0x14) = uVar12;
  *(undefined4 *)(iVar8 + 0x18) = uVar1;
  *(undefined1 *)(iVar8 + 0x20) = uVar2;
  *(int *)(iVar8 + 0xc) = *piVar11;
  *piVar11 = iVar8;
  *(int *)(iVar10 + 0x1c) = *(int *)(iVar10 + 0x1c) + 1;
LAB_0c1b1796:
  *(int *)(iVar9 + 0xa4) = iVar8;
  FUN_0c1aa528(param_1,iVar8);
  uVar3 = *(undefined4 *)(iVar9 + 0xa4);
  puVar7 = (undefined4 *)(iVar9 + 0x130);
  do {
    *puVar7 = uVar3;
    puVar7[1] = uVar3;
    puVar7 = puVar7 + 2;
  } while (puVar7 != (undefined4 *)(iVar9 + 0x2d8));
  return;
}


