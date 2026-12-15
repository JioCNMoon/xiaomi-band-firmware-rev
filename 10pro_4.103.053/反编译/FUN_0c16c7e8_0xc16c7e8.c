// FUN_0c16c7e8 @ 0xc16c7e8  (thumb)

undefined4 FUN_0c16c7e8(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  undefined1 *puVar9;
  undefined1 *puVar10;
  int iVar11;
  uint uVar12;
  undefined4 *puVar13;
  byte *pbVar14;
  uint auStack_2c [2];
  
  puVar13 = *(undefined4 **)(param_1 + 0x48);
  uVar1 = FUN_0c174ca4(*(undefined1 *)(param_1 + 0x21));
  uVar12 = (uint)*(ushort *)(param_1 + 0x26);
  iVar11 = (int)(((ulonglong)*(ushort *)(param_1 + 0x28) << 3) / (ulonglong)uVar1);
  uVar6 = uVar12 * *(ushort *)(param_1 + 0x28);
  iVar2 = FUN_0c1468f8(0x20101424,*(undefined2 *)(param_1 + 0x24),uVar12,0xe,iVar11);
  if (iVar2 == 0) {
    FUN_0c175ce8(3,0x2cbdec60,0x3b0,0x2cd85d04,0x2cbded08);
LAB_0c16c936:
    uVar3 = 0;
  }
  else {
    uVar7 = *(ushort *)(param_1 + 0x22) & 8;
    puVar9 = *(undefined1 **)(iVar2 + 0x10);
    if ((*(ushort *)(param_1 + 0x22) & 8) == 0) {
      if (*(char *)(param_1 + 0x10) == '\x01') {
        uVar8 = *puVar13;
        uVar3 = FUN_0c14b154(param_1 + 0x20);
        uVar5 = *(uint *)(iVar2 + 0xc);
        auStack_2c[0] = uVar7;
        if ((uVar5 == 0) || (uVar6 <= uVar5)) {
          iVar4 = FUN_0c1751cc(uVar8,uVar3,0);
          if ((iVar4 == 0) &&
             ((iVar4 = FUN_0c174f6c(uVar8,puVar9,uVar6,auStack_2c), iVar4 == 0 &&
              (uVar6 == auStack_2c[0])))) goto LAB_0c16c840;
        }
        else {
          FUN_0c175ce8(2,0x2cbdec60,0x4c0,0x2cd85d60,0x2cbded18,uVar6,uVar5);
          iVar4 = 0xb;
        }
        FUN_0c175ce8(2,0x2cbdec60,0x3be,0x2cd85d04,0x2cbded48,iVar4);
        FUN_0c146b58(iVar2);
        goto LAB_0c16c936;
      }
      if (*(char *)(param_1 + 0x10) == '\0') {
        FUN_0c17a1e8(puVar9,*(undefined4 *)(*(int *)(param_1 + 0xc) + 0x10),uVar6);
      }
    }
    else {
      FUN_0c17a1e8(puVar9,*(undefined4 *)(puVar13[8] + 0x10),uVar6);
    }
LAB_0c16c840:
    if (*(char *)(param_1 + 0x21) != '\x0e') {
      iVar11 = uVar12 * iVar11;
      pbVar14 = puVar9 + (uVar6 - 1);
      if (iVar11 != 0) {
        uVar6 = 0;
        puVar10 = puVar9 + iVar11;
        do {
          uVar5 = (1 << (uVar1 & 0xff)) - 1U & 0xff & (int)(uint)*pbVar14 >> uVar6;
          uVar12 = uVar5;
          uVar7 = uVar1;
          if (uVar5 != 0) {
            for (; uVar7 < 8; uVar7 = uVar7 + uVar1 & 0xff) {
              uVar12 = uVar5 << (8 - uVar7 & 0xff) & 0xff | uVar12;
            }
          }
          uVar6 = uVar6 + uVar1 & 0xff;
          puVar10 = puVar10 + -1;
          *puVar10 = (char)uVar12;
          if (7 < uVar6) {
            uVar6 = 0;
            pbVar14 = pbVar14 + -1;
          }
        } while (puVar10 != puVar9);
      }
    }
    uVar3 = 1;
    puVar13[7] = iVar2;
    *(int *)(param_1 + 0x2c) = iVar2;
  }
  return uVar3;
}


