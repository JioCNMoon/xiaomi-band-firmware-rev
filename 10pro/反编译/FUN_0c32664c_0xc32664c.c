// FUN_0c32664c @ 0xc32664c  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c32664c(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  undefined8 uVar15;
  int iStack_c8;
  int iStack_c0;
  uint uStack_b8;
  int iStack_b4;
  int iStack_b0;
  undefined4 uStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_78;
  int iStack_74;
  uint uStack_70;
  int iStack_6c;
  int aiStack_68 [15];
  undefined1 auStack_2c [8];
  
  uVar3 = FUN_0c124e50(param_1,0);
  switch(uVar3) {
  case 2:
    func_0x0c4c8980(&iStack_78,0);
    iVar4 = FUN_0c124fd8(&iStack_78,param_1);
    if (iVar4 != 0) {
      iVar4 = start_algo();
      if (aiStack_68[9] == 0) {
        fVar14 = NAN;
      }
      else {
        fVar14 = (float)(longlong)aiStack_68[8] / (float)(longlong)aiStack_68[9];
      }
      *(float *)(iVar4 + 0x18) = fVar14;
      if (aiStack_68[0xc] == 0) {
        fVar14 = NAN;
      }
      else {
        fVar14 = (float)(longlong)aiStack_68[0xb] / (float)(longlong)aiStack_68[0xc];
      }
      *(float *)(iVar4 + 0x1c) = fVar14;
      if (aiStack_68[7] == 0) {
        fVar14 = NAN;
      }
      else {
        fVar14 = (float)(longlong)aiStack_68[6] / (float)(longlong)aiStack_68[7];
      }
      *(float *)(iVar4 + 0x28) = fVar14;
      uRam2010570c = uRam2010570c | 1;
      *(int *)(iVar4 + 0x3c) = aiStack_68[5];
    }
    break;
  case 5:
    func_0x0c4c8980(&iStack_78,0,0x48);
    iVar4 = FUN_0c125070(&iStack_78,param_1);
    if (iVar4 != 0) {
      iVar4 = start_algo();
      if (iVar4 == 0) {
        FUN_0c130d20(7,0x2cb61004,0x2cd057d8,0x11a);
      }
      if (aiStack_68[9] == 0) {
        fVar14 = NAN;
      }
      else {
        fVar14 = ((float)(longlong)aiStack_68[8] / (float)(longlong)aiStack_68[9]) *
                 ((float)(longlong)aiStack_68[8] / (float)(longlong)aiStack_68[9]);
      }
      if (aiStack_68[0xb] == 0) {
        fVar13 = NAN;
      }
      else {
        fVar13 = ((float)(longlong)aiStack_68[10] / (float)(longlong)aiStack_68[0xb]) *
                 ((float)(longlong)aiStack_68[10] / (float)(longlong)aiStack_68[0xb]);
      }
      *(float *)(iVar4 + 0x20) = SQRT(fVar14 + fVar13);
      if (aiStack_68[0xd] == 0) {
        fVar14 = NAN;
      }
      else {
        fVar14 = (float)(longlong)aiStack_68[0xc] / (float)(longlong)aiStack_68[0xd];
      }
      *(float *)(iVar4 + 0x24) = fVar14;
      uRam2010570c = uRam2010570c | 0x20;
    }
    break;
  case 6:
    piVar5 = (int *)resume_algo();
    iVar4 = pause_algo();
    if ((piVar5 == (int *)0x0) || (iVar4 == 0)) {
      FUN_0c130d20(7,0x2cb61020,0x2cd057c8,0x7e);
    }
    func_0x0c4c8980(&iStack_78,0);
    cVar1 = *(char *)(param_1 + 1);
    if (cVar1 == 'B') {
      if (*(char *)(param_1 + 2) != 'D') goto code_r0x0c326a12;
code_r0x0c326bd2:
      uVar3 = 5;
      iStack_c8 = 5;
    }
    else if (cVar1 == 'G') {
      cVar1 = *(char *)(param_1 + 2);
      if (cVar1 == 'B') goto code_r0x0c326bd2;
      if (cVar1 == 'L') {
        uVar3 = 3;
        iStack_c8 = 3;
      }
      else {
        if (cVar1 != 'A') goto code_r0x0c3267f4;
        uVar3 = 6;
        iStack_c8 = 6;
      }
    }
    else {
      if (cVar1 == 'Q') {
        if (*(char *)(param_1 + 2) == 'Z') {
code_r0x0c3267fc:
          uVar3 = 4;
          iStack_c8 = 4;
          goto code_r0x0c326a1a;
        }
      }
      else if (cVar1 == 'G') {
code_r0x0c3267f4:
        if (*(char *)(param_1 + 2) == 'Q') goto code_r0x0c3267fc;
      }
code_r0x0c326a12:
      uVar3 = 1;
      iStack_c8 = 1;
    }
code_r0x0c326a1a:
    iVar6 = FUN_0c1246b8(param_1,0x2cb61048,&uStack_a8,&iStack_78,&iStack_74,&uStack_70,&iStack_6c,
                         aiStack_68,aiStack_68 + 1,aiStack_68 + 2,aiStack_68 + 3,aiStack_68 + 4,
                         aiStack_68 + 5,aiStack_68 + 6,aiStack_68 + 7,aiStack_68 + 8,aiStack_68 + 9,
                         aiStack_68 + 10,aiStack_68 + 0xb,aiStack_68 + 0xc,aiStack_68 + 0xd,
                         aiStack_68 + 0xe,auStack_2c);
    if ((iVar6 == 0) || (iVar6 = func_0x0c4c9518((int)&uStack_a8 + 2,0x2cb29758), iVar6 != 0))
    break;
    iVar6 = aiStack_68[2];
    if (aiStack_68[2] != 0) {
      iVar6 = 1;
    }
    if (aiStack_68[6] != 0) {
      iVar6 = iVar6 + 1;
    }
    if (aiStack_68[10] == 0) {
      if (aiStack_68[0xe] != 0) goto code_r0x0c326ad6;
      iStack_c0 = (&iStack_6c)[iVar6 * 4];
      if (iVar6 != 0) goto code_r0x0c326ae6;
    }
    else {
      iVar6 = iVar6 + 1;
      if (aiStack_68[0xe] != 0) {
code_r0x0c326ad6:
        iVar6 = iVar6 + 1;
      }
      iStack_c0 = (&iStack_6c)[iVar6 * 4];
code_r0x0c326ae6:
      piVar9 = &iStack_78;
      iVar11 = 0;
      piVar10 = piVar5;
      iVar12 = iVar4;
      do {
        iVar7 = AlgoSuunto(uVar3,piVar9[3]);
        piVar10[6] = iVar7;
        uVar8 = AlgoSuunto(uVar3,piVar9[3]);
        *(undefined4 *)(iVar12 + 0x104) = uVar8;
        iVar11 = iVar11 + 1;
        piVar10[7] = piVar9[4];
        piVar10[8] = piVar9[5];
        piVar10[9] = piVar9[6];
        *(int *)(iVar12 + 0x108) = piVar9[6];
        piVar9 = piVar9 + 4;
        piVar10 = piVar10 + 4;
        iVar12 = iVar12 + 8;
      } while (iVar11 < iVar6);
    }
    FUN_0c142194(&uStack_a8);
    iVar6 = iRam20105708 + 1;
    piVar5[2] = iRam20105708;
    iRam20105708 = iVar6;
    iVar6 = iStack_a4 +
            ((((iStack_a4 << 5 | uStack_a8 >> 0x1b) - iStack_a4) -
             (uint)(uStack_a8 * 0x20 < uStack_a8)) * 0x200 | uStack_a8 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_a8 * 0x3e00,uStack_a8);
    uVar2 = iStack_a0 / 1000;
    *piVar5 = uStack_a8 * 1000000 + uVar2;
    piVar5[1] = iStack_a4 +
                (((iVar6 * 0x40 | uStack_a8 * 0x3e01 >> 0x1a) - iVar6) -
                (uint)(uStack_a8 * 0xf8040 < uStack_a8 * 0x3e01)) +
                (uint)CARRY4(uStack_a8 * 999999,uStack_a8) +
                ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_a8 * 1000000,uVar2);
    piVar5[3] = uStack_70;
    *(uint *)(iVar4 + 0x100) = uStack_70;
    piVar5[4] = iStack_c8;
    iVar4 = FUN_0c326e44(iStack_c0,uVar3);
    piVar5[5] = iVar4;
    uRam2010570c = uRam2010570c | 0x40;
    break;
  case 7:
    if (iRam20105708 != 0) {
      iRam20105708 = 0;
      FUN_0c325428();
    }
    func_0x0c4c8980(&iStack_78,0,0x48);
    iVar4 = FUN_0c124f30(&iStack_78,param_1);
    if (iVar4 != 0) {
      piVar5 = (int *)start_algo();
      if (piVar5 == (int *)0x0) {
        FUN_0c130d20(7,0x2cb61004,0x2cd057d8,0xf6);
      }
      uStack_a8 = uStack_70;
      iStack_a4 = iStack_74;
      iStack_a0 = iStack_78;
      iStack_98 = aiStack_68[10] + -1;
      iStack_9c = aiStack_68[9];
      iStack_94 = aiStack_68[0xb] + 100;
      uStack_90 = 0;
      uStack_8c = 0;
      uStack_88 = 0;
      uStack_84 = 0;
      uStack_80 = 0;
      FUN_0c142194(&uStack_b8);
      iVar4 = iStack_b4 +
              ((((iStack_b4 << 5 | uStack_b8 >> 0x1b) - iStack_b4) -
               (uint)(uStack_b8 * 0x20 < uStack_b8)) * 0x200 | uStack_b8 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_b8 * 0x3e00,uStack_b8);
      uVar2 = iStack_b0 / 1000;
      *piVar5 = uStack_b8 * 1000000 + uVar2;
      piVar5[1] = iStack_b4 +
                  (((iVar4 * 0x40 | uStack_b8 * 0x3e01 >> 0x1a) - iVar4) -
                  (uint)(uStack_b8 * 0xf8040 < uStack_b8 * 0x3e01)) +
                  (uint)CARRY4(uStack_b8 * 999999,uStack_b8) +
                  ((int)uVar2 >> 0x1f) + (uint)CARRY4(uStack_b8 * 1000000,uVar2);
      uVar15 = FUN_0c134b24(&uStack_a8);
      *(undefined8 *)(piVar5 + 2) = uVar15;
      if ((aiStack_68[2] == 0) || (0x28f5c28 < aiStack_68[2] + 0x147ae14U)) {
        fVar14 = NAN;
      }
      else {
        iVar4 = aiStack_68[1] / (aiStack_68[2] * 100);
        fVar14 = (float)(longlong)(aiStack_68[1] - aiStack_68[2] * 100 * iVar4) /
                 (float)(longlong)(aiStack_68[2] * 0x3c) + (float)(longlong)iVar4;
      }
      piVar5[4] = (int)fVar14;
      if ((aiStack_68[4] == 0) || (0x28f5c28 < aiStack_68[4] + 0x147ae14U)) {
        fVar14 = NAN;
      }
      else {
        iVar4 = aiStack_68[3] / (aiStack_68[4] * 100);
        fVar14 = (float)(longlong)(aiStack_68[3] - aiStack_68[4] * 100 * iVar4) /
                 (float)(longlong)(aiStack_68[4] * 0x3c) + (float)(longlong)iVar4;
      }
      piVar5[5] = (int)fVar14;
      if (aiStack_68[6] == 0) {
        fVar14 = NAN;
      }
      else {
        fVar14 = (((float)(longlong)aiStack_68[5] / (float)(longlong)aiStack_68[6]) * 1.852) / 3.6;
      }
      piVar5[0xd] = (int)fVar14;
      if (aiStack_68[8] == 0) {
        fVar14 = NAN;
      }
      else {
        fVar14 = (float)(longlong)aiStack_68[7] / (float)(longlong)aiStack_68[8];
      }
      piVar5[0xe] = (int)fVar14;
      AlgoHighlvl(&uStack_a8);
      if ((char)aiStack_68[0] == '\0') {
        piVar5[4] = 0x7fc00000;
        piVar5[5] = 0x7fc00000;
      }
      uRam2010570c = uRam2010570c | 2;
    }
    break;
  case 0xffffffff:
  case 0:
    FUN_0c130d20(3,0x2cb61060);
  }
  FUN_0c325480();
  return 0;
}


