// enterKeyColor @ 0xc6b386a  (FUN_0c3a2658)

undefined4
enterKeyColor(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  char *pcVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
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
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  undefined4 uStack0000000c;
  undefined4 in_stack_00000070;
  undefined4 in_stack_000000d0;
  undefined4 in_stack_000000d4;
  undefined4 in_stack_000000d8;
  undefined4 in_stack_000000dc;
  undefined4 in_stack_000000e0;
  undefined4 in_stack_000000e4;
  undefined4 in_stack_000000e8;
  undefined4 in_stack_000000ec;
  undefined4 in_stack_000000f0;
  undefined4 in_stack_000000f4;
  undefined4 in_stack_000000f8;
  undefined4 in_stack_000000fc;
  undefined4 in_stack_00000100;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar7 = 1;
  }
  else {
    uStack00000004 = param_2;
    uStack00000008 = param_3;
    uStack0000000c = param_4;
    buttonColor();
    param_1[0x40] = in_stack_000000d0;
    param_1[0x41] = in_stack_000000d4;
    param_1[0x42] = in_stack_000000d8;
    param_1[0x43] = in_stack_000000dc;
    param_1[0x44] = in_stack_000000e0;
    param_1[0x45] = in_stack_000000e4;
    param_1[0x46] = in_stack_000000e8;
    param_1[0x47] = in_stack_000000ec;
    param_1[0x48] = in_stack_000000f0;
    param_1[0x49] = in_stack_000000f4;
    param_1[0x4a] = in_stack_000000f8;
    param_1[0x4b] = in_stack_000000fc;
    param_1[0x4c] = in_stack_00000100;
    fVar17 = (float)param_1[0x3d];
    param_1[0x3f] = in_stack_00000070;
    fVar16 = (float)param_1[0x39];
    fVar15 = (float)param_1[0x3a];
    fVar14 = (float)param_1[0x3b];
    fVar13 = (float)param_1[0x38];
    cVar3 = '\0';
    fVar10 = 0.0;
    pcVar6 = (char *)((int)&stack0x00000070 + 3);
    pcVar2 = (char *)((int)param_1 + 0x6f);
    puVar4 = param_1;
    puVar5 = &stack0x00000004;
    do {
      uVar8 = *puVar5;
      pcVar6 = pcVar6 + 1;
      cVar1 = *pcVar6;
      fVar20 = (float)puVar5[0xe];
      fVar12 = (float)puVar5[0x15];
      uVar7 = puVar5[7];
      *puVar4 = uVar8;
      bVar9 = cVar1 == '\x01';
      puVar4[7] = uVar7;
      if (bVar9) {
        uVar7 = puVar5[0x1e];
      }
      puVar4[0xe] = fVar20;
      puVar4[0x15] = fVar12;
      pcVar2 = pcVar2 + 1;
      *pcVar2 = cVar1;
      if (bVar9) {
        puVar4[0x1e] = uVar7;
      }
      if (!bVar9) {
        puVar4[0x1e] = uVar8;
      }
      if (bVar9) {
        fVar20 = (float)puVar5[0x2c];
      }
      fVar18 = (float)puVar4[0x1e];
      if (bVar9) {
        uVar7 = puVar5[0x25];
      }
      if (!bVar9) {
        puVar4[0x25] = uVar7;
      }
      if (bVar9) {
        puVar4[0x25] = uVar7;
      }
      puVar4[0x2c] = fVar20;
      fVar11 = (float)puVar4[0x25];
      bVar9 = cVar3 != '\x06';
      fVar14 = fVar14 + fVar20;
      fVar19 = fVar20 + fVar11 * 0.5;
      if (bVar9) {
        fVar20 = (float)param_1[0x3c];
      }
      fVar19 = fVar19 + fVar18 / 12.0;
      if (bVar9) {
        fVar20 = fVar20 + fVar12;
      }
      cVar3 = cVar3 + '\x01';
      if (bVar9) {
        param_1[0x3c] = fVar20;
        fVar10 = fVar10 + fVar19;
      }
      fVar17 = fVar17 + fVar12;
      fVar16 = fVar16 + fVar18 / 12.0;
      fVar15 = fVar15 + fVar11 * 0.5;
      fVar13 = fVar13 + fVar19;
      puVar4 = puVar4 + 1;
      puVar5 = puVar5 + 1;
    } while (cVar3 != '\a');
    param_1[0x38] = fVar13;
    param_1[0x3b] = fVar14;
    param_1[0x3a] = fVar15;
    param_1[0x39] = fVar16;
    param_1[0x3d] = fVar17;
    uVar8 = func_0x0c6b36c0(fVar10);
    uVar7 = 0;
    param_1[0x3e] = uVar8;
  }
  return uVar7;
}


