// FUN_0c4662f4 @ 0xc4662f4  (thumb)

void FUN_0c4662f4(void)

{
  char cVar1;
  char *pcVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 *unaff_r4;
  undefined4 *unaff_r5;
  char *pcVar8;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  bool bVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 in_stack_00000088;
  
  FUN_0c46628c();
  uVar4 = unaff_r6[1];
  uVar5 = unaff_r6[2];
  uVar7 = unaff_r6[3];
  *unaff_r5 = *unaff_r6;
  unaff_r5[1] = uVar4;
  unaff_r5[2] = uVar5;
  unaff_r5[3] = uVar7;
  uVar4 = unaff_r6[5];
  uVar5 = unaff_r6[6];
  uVar7 = unaff_r6[7];
  unaff_r5[4] = unaff_r6[4];
  unaff_r5[5] = uVar4;
  unaff_r5[6] = uVar5;
  unaff_r5[7] = uVar7;
  uVar4 = unaff_r6[9];
  uVar5 = unaff_r6[10];
  uVar7 = unaff_r6[0xb];
  unaff_r5[8] = unaff_r6[8];
  unaff_r5[9] = uVar4;
  unaff_r5[10] = uVar5;
  unaff_r5[0xb] = uVar7;
  fVar17 = (float)unaff_r4[0x3d];
  unaff_r5[0xc] = unaff_r6[0xc];
  fVar16 = (float)unaff_r4[0x39];
  unaff_r4[0x3f] = in_stack_00000088;
  fVar15 = (float)unaff_r4[0x3a];
  fVar14 = (float)unaff_r4[0x3b];
  fVar13 = (float)unaff_r4[0x38];
  fVar10 = 0.0;
  cVar3 = '\0';
  pcVar8 = (char *)((int)&stack0x00000088 + 3);
  pcVar2 = (char *)((int)unaff_r4 + 0x6f);
  puVar6 = unaff_r4;
  do {
    uVar5 = *unaff_r7;
    pcVar8 = pcVar8 + 1;
    cVar1 = *pcVar8;
    fVar20 = (float)unaff_r7[0xe];
    fVar12 = (float)unaff_r7[0x15];
    uVar4 = unaff_r7[7];
    *puVar6 = uVar5;
    bVar9 = cVar1 == '\x01';
    puVar6[7] = uVar4;
    if (bVar9) {
      uVar4 = unaff_r7[0x1e];
    }
    puVar6[0xe] = fVar20;
    puVar6[0x15] = fVar12;
    pcVar2 = pcVar2 + 1;
    *pcVar2 = cVar1;
    if (bVar9) {
      puVar6[0x1e] = uVar4;
    }
    if (!bVar9) {
      puVar6[0x1e] = uVar5;
    }
    if (bVar9) {
      fVar20 = (float)unaff_r7[0x2c];
    }
    fVar18 = (float)puVar6[0x1e];
    if (bVar9) {
      uVar4 = unaff_r7[0x25];
    }
    if (!bVar9) {
      puVar6[0x25] = uVar4;
    }
    if (bVar9) {
      puVar6[0x25] = uVar4;
    }
    puVar6[0x2c] = fVar20;
    fVar11 = (float)puVar6[0x25];
    bVar9 = cVar3 != '\x06';
    fVar14 = fVar14 + fVar20;
    fVar19 = fVar20 + fVar11 * 0.5;
    if (bVar9) {
      fVar20 = (float)unaff_r4[0x3c];
    }
    fVar19 = fVar18 / 12.0 + fVar19;
    if (bVar9) {
      fVar20 = fVar20 + fVar12;
    }
    cVar3 = cVar3 + '\x01';
    if (bVar9) {
      unaff_r4[0x3c] = fVar20;
      fVar10 = fVar10 + fVar19;
    }
    fVar17 = fVar17 + fVar12;
    fVar16 = fVar16 + fVar18 / 12.0;
    fVar15 = fVar15 + fVar11 * 0.5;
    fVar13 = fVar13 + fVar19;
    puVar6 = puVar6 + 1;
    unaff_r7 = unaff_r7 + 1;
  } while (cVar3 != '\a');
  unaff_r4[0x38] = fVar13;
  unaff_r4[0x3b] = fVar14;
  unaff_r4[0x3a] = fVar15;
  unaff_r4[0x39] = fVar16;
  unaff_r4[0x3d] = fVar17;
  uVar4 = FUN_0c401fe8(fVar10);
  unaff_r4[0x3e] = uVar4;
  return;
}


