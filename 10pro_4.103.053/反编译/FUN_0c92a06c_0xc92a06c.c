// FUN_0c92a06c @ 0xc92a06c  (thumb)

void FUN_0c92a06c(undefined4 *param_1,int param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  uint uVar16;
  undefined8 uVar17;
  char *pcStack_1e4;
  undefined4 auStack_1e0 [7];
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined1 auStack_1a0 [128];
  undefined1 auStack_120 [256];
  
  if ((param_2 < 0) || (-1 < param_3 << 0x1f)) {
    return;
  }
  uVar12 = *param_1;
  func_0x0c596e18(auStack_1a0,0,0x7f);
  func_0x0c596e18(auStack_120,0,0xff);
  iVar2 = FUN_0c54c1bc(uVar12,auStack_1a0,auStack_120,0xff);
  if (iVar2 < 0) {
    FUN_0ca4ef40(3,0,0x2ccded8c,0x2ccded38,0x2ce0b69c);
  }
  else {
    FUN_0ca4ef40(6,0,0x2ccdedac,0x2ccded38,0x2ce0b69c,auStack_1a0,auStack_120);
    puVar3 = (undefined4 *)FUN_0ca40254();
    *puVar3 = 0;
    uVar17 = FUN_0ca48584(auStack_120,&pcStack_1e4);
    uVar5 = (uint)((ulonglong)uVar17 >> 0x20);
    piVar4 = (int *)FUN_0ca40254();
    if ((*piVar4 == 0) && (*pcStack_1e4 == '\0')) {
      func_0x0c596e18(auStack_1e0,0,0x40);
      puVar3 = (undefined4 *)FUN_0c929ed4();
      puVar14 = auStack_1e0;
      puVar15 = puVar3 + 0x10;
      do {
        uVar12 = *puVar3;
        uVar6 = puVar3[1];
        uVar8 = puVar3[2];
        uVar11 = puVar3[3];
        puVar3 = puVar3 + 4;
        *puVar14 = uVar12;
        puVar14[1] = uVar6;
        puVar14[2] = uVar8;
        puVar14[3] = uVar11;
        puVar14 = puVar14 + 4;
      } while (puVar3 != puVar15);
      iVar2 = func_0x0c597140(auStack_1a0,0x2ccd6b2c);
      if (iVar2 == 0) {
        puVar3 = auStack_1e0;
      }
      else {
        iVar2 = func_0x0c597140(auStack_1a0,0x2ccd6b48);
        if (iVar2 != 0) {
          FUN_0ca4ef40(4,0,0x2ccdedf8,0x2ccded38,0x2ce0b69c,auStack_1a0);
          return;
        }
        puVar3 = &uStack_1c0;
      }
      uVar13 = 0;
      do {
        while( true ) {
          uVar9 = 0x20 - uVar13;
          uVar7 = uVar13 - 0x20;
          uVar1 = uVar13 & 0xff;
          uVar16 = uVar13 >> 5;
          uVar10 = 1 << (uVar13 & 0x1f);
          uVar13 = uVar13 + 1;
          if (-1 < (int)(((uint)uVar17 >> uVar1 | uVar5 << (uVar9 & 0xff) | uVar5 >> (uVar7 & 0xff))
                        << 0x1f)) break;
          puVar3[uVar16] = puVar3[uVar16] | uVar10;
          if (uVar13 == 0x40) goto LAB_0c92a1d8;
        }
        puVar3[uVar16] = puVar3[uVar16] & ~uVar10;
      } while (uVar13 != 0x40);
LAB_0c92a1d8:
      puVar3 = (undefined4 *)FUN_0c929ed4();
      iVar2 = FUN_0ca4ed90(auStack_1e0,puVar3,0x20);
      if (iVar2 != 0) {
        FUN_0c929f30(0,puVar3,auStack_1e0);
        *puVar3 = auStack_1e0[0];
        puVar3[1] = auStack_1e0[1];
        puVar3[2] = auStack_1e0[2];
        puVar3[3] = auStack_1e0[3];
        puVar3[4] = auStack_1e0[4];
        puVar3[5] = auStack_1e0[5];
        puVar3[6] = auStack_1e0[6];
        puVar3[7] = uStack_1c4;
      }
      iVar2 = FUN_0ca4ed90(&uStack_1c0,puVar3 + 8,0x20);
      if (iVar2 != 0) {
        FUN_0c929f30(1,puVar3 + 8,&uStack_1c0);
        puVar3[8] = uStack_1c0;
        puVar3[9] = uStack_1bc;
        puVar3[10] = uStack_1b8;
        puVar3[0xb] = uStack_1b4;
        puVar3[0xc] = uStack_1b0;
        puVar3[0xd] = uStack_1ac;
        puVar3[0xe] = uStack_1a8;
        puVar3[0xf] = uStack_1a4;
      }
    }
    else {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2ccdedd0,0x2ccded38,0x2ce0b69c,auStack_120,*puVar3);
    }
  }
  return;
}


