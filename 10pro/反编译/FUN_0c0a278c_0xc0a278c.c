// FUN_0c0a278c @ 0xc0a278c  (thumb)

undefined4 FUN_0c0a278c(int param_1)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined1 *puVar11;
  int iVar12;
  uint uVar13;
  byte *pbVar14;
  undefined4 *puVar15;
  uint auStack_2c [2];
  
  puVar15 = *(undefined4 **)(param_1 + 0x48);
  uVar3 = FUN_0c0a9518(*(undefined1 *)(param_1 + 0x21));
  uVar13 = (uint)*(ushort *)(param_1 + 0x26);
  iVar12 = (int)(((ulonglong)*(ushort *)(param_1 + 0x28) << 3) / (ulonglong)uVar3);
  uVar8 = uVar13 * *(ushort *)(param_1 + 0x28);
  iVar4 = FUN_0c07eba4(0x20103274,*(undefined2 *)(param_1 + 0x24),uVar13,0xe,iVar12);
  if (iVar4 == 0) {
    FUN_0c0a9fa0(3,0x2cb380cc,0x35d,0x2cce4fbc,0x2cb38174);
LAB_0c0a28cc:
    uVar5 = 0;
  }
  else {
    uVar1 = *(ushort *)(param_1 + 0x22);
    puVar10 = *(undefined1 **)(iVar4 + 0x10);
    if ((uVar1 & 8) == 0) {
      if (*(char *)(param_1 + 0x10) == '\x01') {
        uVar9 = *puVar15;
        uVar5 = FUN_0c083584(param_1 + 0x20);
        auStack_2c[0] = uVar1 & 8;
        iVar6 = jSE(uVar9,uVar5);
        if (((iVar6 != 0) || (iVar6 = FUN_0c0a97b8(uVar9,puVar10,uVar8,auStack_2c), iVar6 != 0)) ||
           (uVar8 != auStack_2c[0])) {
          FUN_0c0a9fa0(2,0x2cb380cc,0x36a,0x2cce4fbc,0x2cb38184,iVar6);
          FUN_0c07ee04(iVar4);
          goto LAB_0c0a28cc;
        }
      }
      else if (*(char *)(param_1 + 0x10) == '\0') {
        FUN_0c0ada18(puVar10,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10),uVar8);
      }
    }
    else {
      FUN_0c0ada18(puVar10,*(undefined4 *)(puVar15[8] + 0x10),uVar8);
    }
    if (*(char *)(param_1 + 0x21) != '\x0e') {
      iVar12 = uVar13 * iVar12;
      pbVar14 = puVar10 + (uVar8 - 1);
      if (iVar12 != 0) {
        uVar8 = 0;
        puVar11 = puVar10 + iVar12;
        do {
          uVar7 = (1 << (uVar3 & 0xff)) - 1U & 0xff & (int)(uint)*pbVar14 >> uVar8;
          uVar13 = uVar7;
          uVar2 = uVar3;
          if (uVar7 != 0) {
            for (; uVar2 < 8; uVar2 = uVar2 + uVar3 & 0xff) {
              uVar13 = uVar7 << (8 - uVar2 & 0xff) & 0xff | uVar13;
            }
          }
          uVar8 = uVar8 + uVar3 & 0xff;
          puVar11 = puVar11 + -1;
          *puVar11 = (char)uVar13;
          if (7 < uVar8) {
            uVar8 = 0;
            pbVar14 = pbVar14 + -1;
          }
        } while (puVar11 != puVar10);
      }
    }
    uVar5 = 1;
    puVar15[7] = iVar4;
    *(int *)(param_1 + 0x2c) = iVar4;
  }
  return uVar5;
}


