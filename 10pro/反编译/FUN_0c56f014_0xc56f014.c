// FUN_0c56f014 @ 0xc56f014  (thumb)

void FUN_0c56f014(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  bool bVar4;
  int iVar5;
  byte bVar6;
  uint uVar7;
  byte bVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  int iStack_30;
  byte bStack_2c;
  byte bStack_2b;
  byte bStack_2a;
  bool bStack_29;
  byte bStack_28;
  byte bStack_27;
  bool bStack_26;
  byte bStack_25;
  byte bStack_24;
  byte bStack_23;
  byte bStack_22;
  byte bStack_21;
  
  iStack_30 = 0;
  iVar5 = FUN_0c5fc088(&iStack_30);
  if (iVar5 < 1) {
LAB_0c56f02e:
    FUN_0c5fc1fc();
    return;
  }
  FUN_0c5fbb68(iStack_30);
  uVar9 = (uint)*(ushort *)(iStack_30 + 10);
  if (uVar9 == 0) goto LAB_0c56f02e;
  uVar10 = ((uint)*(ushort *)(iStack_30 + 0x12) * 100) / uVar9;
  bStack_2b = (byte)uVar10;
  uVar13 = ((uint)*(ushort *)(iStack_30 + 0x10) * 100) / uVar9;
  uVar10 = ((uint)*(ushort *)(iStack_30 + 0x12) * 10000) / uVar9 + (uVar10 & 0xff) * 0x9c & 0xff;
  bVar8 = (byte)uVar13;
  uVar14 = ((uint)*(ushort *)(iStack_30 + 0xe) * 100) / uVar9;
  bVar2 = (byte)uVar14;
  bStack_26 = true;
  uVar15 = ((uint)*(ushort *)(iStack_30 + 0xc) * 100) / uVar9;
  uVar12 = uVar10 % 10;
  if (4 < uVar12) {
    uVar10 = uVar10 + 10 & 0xff;
  }
  uVar10 = uVar10 - uVar12;
  uVar12 = ((uint)*(ushort *)(iStack_30 + 0x10) * 10000) / uVar9 + (uVar13 & 0xff) * 0x9c & 0xff;
  uVar13 = uVar12 % 10;
  if (4 < uVar13) {
    uVar12 = uVar12 + 10 & 0xff;
  }
  uVar12 = uVar12 - uVar13;
  uVar13 = ((uint)*(ushort *)(iStack_30 + 0xe) * 10000) / uVar9 + (uVar14 & 0xff) * 0x9c & 0xff;
  uVar14 = uVar13 % 10;
  if (4 < uVar14) {
    uVar13 = uVar13 + 10 & 0xff;
  }
  uVar13 = uVar13 - uVar14;
  uVar14 = ((uint)*(ushort *)(iStack_30 + 0xc) * 10000) / uVar9 + (uVar15 & 0xff) * 0x9c & 0xff;
  uVar9 = uVar14 % 10;
  if (4 < uVar9) {
    uVar14 = uVar14 + 10 & 0xff;
  }
  uVar11 = uVar10 & 0xff;
  uVar7 = uVar12 & 0xff;
  uVar14 = uVar14 - uVar9;
  uVar9 = uVar13 & 0xff;
  bVar16 = uVar11 < uVar7;
  bVar3 = (byte)uVar15;
  bStack_23 = 3;
  bVar6 = (byte)uVar10;
  bStack_27 = (byte)uVar12;
  bVar1 = (byte)uVar13;
  bStack_21 = (byte)uVar14;
  bStack_2a = bVar6;
  bStack_28 = bVar8;
  if (bVar16) {
    uVar11 = uVar7;
    bStack_2a = bStack_27;
    bStack_27 = bVar6;
    bStack_28 = bStack_2b;
    bStack_2b = bVar8;
  }
  bVar6 = bStack_27;
  bVar8 = bStack_28;
  bStack_29 = !bVar16;
  bVar4 = bStack_29;
  bStack_24 = bVar1;
  bStack_2c = bVar16;
  bStack_25 = bVar2;
  if (uVar11 < uVar9) {
    bStack_25 = bStack_2b;
    bStack_2c = 2;
    bStack_24 = bStack_2a;
    uVar11 = uVar9;
    bStack_2a = bVar1;
    bStack_2b = bVar2;
    bStack_26 = bVar16;
  }
  bStack_22 = bVar3;
  if (uVar11 < (uVar14 & 0xff)) {
    bStack_23 = bStack_2c;
    bStack_22 = bStack_2b;
    bStack_21 = bStack_2a;
    bStack_2c = 3;
    bStack_2b = bVar3;
  }
  bVar1 = bStack_22;
  bVar2 = bStack_23;
  if (bStack_27 < bStack_24) {
    bStack_27 = bStack_24;
    bStack_24 = bVar6;
    bStack_29 = bStack_26;
    bStack_28 = bStack_25;
    bStack_26 = bVar4;
    bStack_25 = bVar8;
  }
  bVar8 = bStack_25;
  bVar16 = bStack_26;
  bVar6 = bStack_21;
  if (bStack_27 < bStack_21) {
    bStack_23 = bStack_29;
    bStack_22 = bStack_28;
    bStack_29 = (bool)bVar2;
    bStack_28 = bVar1;
    bVar6 = bStack_27;
  }
  if (bStack_24 < bVar6) {
    bStack_26 = (bool)bStack_23;
    bStack_25 = bStack_22;
    bStack_23 = bVar16;
    bStack_22 = bVar8;
  }
  iVar5 = (((100 - (uint)bStack_2b) - (uint)bStack_28) - (uint)bStack_25) - (uint)bStack_22;
  bVar8 = bStack_22;
  if (iVar5 < 1) {
    *(byte *)(param_1 + (uint)bStack_2c) = bStack_2b;
    *(byte *)(param_1 + (uint)bStack_29) = bStack_28;
  }
  else {
    *(byte *)(param_1 + (uint)bStack_2c) = bStack_2b + 1;
    if (iVar5 == 1) {
      *(byte *)(param_1 + (uint)bStack_29) = bStack_28;
    }
    else {
      *(byte *)(param_1 + (uint)bStack_29) = bStack_28 + 1;
      if (iVar5 != 2) {
        if (iVar5 != 3) {
          bVar8 = bStack_22 + 1;
        }
        *(byte *)(param_1 + (uint)bStack_26) = bStack_25 + 1;
        goto LAB_0c56f22c;
      }
    }
  }
  *(byte *)(param_1 + (uint)bStack_26) = bStack_25;
LAB_0c56f22c:
  *(byte *)(param_1 + (uint)bStack_23) = bVar8;
  FUN_0c5fc1fc();
  return;
}


