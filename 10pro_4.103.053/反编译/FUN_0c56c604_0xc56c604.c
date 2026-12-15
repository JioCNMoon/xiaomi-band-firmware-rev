// FUN_0c56c604 @ 0xc56c604  (thumb)

void FUN_0c56c604(undefined4 param_1,short *param_2)

{
  undefined4 *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  undefined4 *puVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  undefined4 uVar16;
  uint uVar17;
  undefined2 auStack_2a [3];
  
  uVar6 = (uint)*(byte *)((int)param_2 + 1);
  FUN_0ca4ef40(6,0,0x2cc319dc,0x2cbcb004,(char)*param_2,uVar6);
  if (*param_2 != 0x7108) {
    return;
  }
  uVar8 = (uint)(ushort)param_2[8];
  puVar7 = *(undefined4 **)(param_2 + 10);
  if (uVar8 == 0) {
    FUN_0ca4ef40(3,0,0x2cc319f0,0x2cbcb004,*(undefined1 *)((int)param_2 + 1),uVar6);
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc31a08,0x2cbcb004,uVar8,uVar6);
  puVar5 = puVar7;
  uVar6 = 0;
  do {
    uVar4 = (uint)*(ushort *)((int)puVar5 + 10);
    uVar3 = (uint)*(ushort *)(puVar5 + 3);
    uVar12 = (uint)*(ushort *)((int)puVar5 + 0xe);
    uVar13 = (uint)*(ushort *)(puVar5 + 2);
    uVar14 = (uint)*(ushort *)((int)puVar5 + 6);
    uVar15 = (uint)*(ushort *)(puVar5 + 1);
    uVar16 = *puVar5;
    uVar10 = uVar6 + 1;
    uVar17 = uVar6;
    FUN_0ca4ef40(6,0,0x2cc31a24,0x2cbcb004,uVar6,uVar16,uVar15,uVar14,uVar13,uVar12,uVar3,uVar4);
    puVar5 = puVar5 + 4;
    uVar6 = uVar10;
  } while (uVar8 != uVar10);
  puVar1 = (undefined4 *)FUN_0c9c1e5c(uVar8 * 0x14);
  puVar5 = puVar1;
  if (puVar1 == (undefined4 *)0x0) {
    if (puVar1 + uVar8 * 5 == (undefined4 *)0x14) goto LAB_0c56c6ca;
    puVar5 = (undefined4 *)0x14;
  }
  do {
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5 = puVar5 + 5;
  } while (puVar1 + uVar8 * 5 != puVar5);
LAB_0c56c6ca:
  iVar9 = uVar8 - 1;
  puVar7 = puVar7 + uVar10 * 4;
  uVar6 = 0;
  do {
    while ((uVar10 = puVar7[-4], *(short *)(puVar7 + -3) != 0 && (uVar10 != 0))) {
      *(ulonglong *)(puVar1 + uVar6 * 5 + 3) = (ulonglong)uVar10 * 1000;
      iVar9 = iVar9 + -1;
      *(undefined2 *)(puVar1 + uVar6 * 5) = *(undefined2 *)(puVar7 + -3);
      *(undefined2 *)((int)puVar1 + uVar6 * 0x14 + 2) = *(undefined2 *)((int)puVar7 + -10);
      uVar11 = uVar6 + 1 & 0xffff;
      *(undefined2 *)(puVar1 + uVar6 * 5 + 1) = *(undefined2 *)(puVar7 + -2);
      *(undefined2 *)((int)puVar1 + uVar6 * 0x14 + 6) = *(undefined2 *)((int)puVar7 + -2);
      *(undefined2 *)(puVar1 + uVar6 * 5 + 2) = *(undefined2 *)((int)puVar7 + -6);
      *(undefined2 *)((int)puVar1 + uVar6 * 0x14 + 10) = *(undefined2 *)(puVar7 + -1);
      puVar7 = puVar7 + -4;
      uVar6 = uVar11;
      if (iVar9 == -1) goto LAB_0c56c748;
    }
    iVar9 = iVar9 + -1;
    FUN_0ca4ef40(6,0,0x2cc31a70,0x2cbcb004,uVar10,uVar16,uVar15,uVar14,uVar13,uVar12,uVar3,uVar4);
    puVar7 = puVar7 + -4;
    uVar11 = uVar6;
    uVar17 = uVar10;
  } while (iVar9 != -1);
LAB_0c56c748:
  if (uVar11 == 0) {
    FUN_0ca4ef40(6,0,0x2cc31a90,0x2cbcb004,uVar17,uVar16,uVar15,uVar14,uVar13,uVar12,uVar3,uVar4);
  }
  else {
    if (uVar11 < 0x5b) {
      uVar6 = 0;
      auStack_2a[0] = (short)uVar11;
    }
    else {
      auStack_2a[0] = 0x5a;
      uVar6 = uVar11 - 0x5a & 0xffff;
    }
    iVar9 = FUN_0ca284b8(0x2cc31abc,0x26,0x1a4);
    if (iVar9 < 0) {
      FUN_0ca4ef40(3,0,0x2cc31ae8,0x2cbcb004,uVar17);
    }
    else {
      iVar2 = FUN_0ca2a76c(iVar9,auStack_2a,2);
      if (iVar2 == 2) {
        if (uVar6 < uVar11) {
          puVar7 = puVar1 + uVar6 * 5;
          do {
            iVar2 = FUN_0ca2a76c(iVar9,puVar7,0x14);
            puVar7 = puVar7 + 5;
            if (iVar2 != 0x14) {
              FUN_0ca4ef40(3,0,0x2cc31b24,0x2cbcb004,uVar6);
              break;
            }
            uVar6 = uVar6 + 1 & 0xffff;
          } while (uVar11 != uVar6);
        }
        FUN_0ca2ac70(iVar9);
        FUN_0ca2661c(iVar9);
        FUN_0ca4ef40(6,0,0x2cc31b48,0x2cbcb004,auStack_2a[0]);
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc31b08,0x2cbcb004,uVar17);
        FUN_0ca2661c(iVar9);
      }
    }
  }
  if (puVar1 != (undefined4 *)0x0) {
    FUN_0c9c1eac(puVar1,uVar8 * 0x14);
  }
  return;
}


