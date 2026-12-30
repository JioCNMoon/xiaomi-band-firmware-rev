// FUN_0c43e27c @ 0xc43e27c  (thumb)

void FUN_0c43e27c(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined2 uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  uint uVar9;
  undefined4 *puVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 auStack_48 [7];
  undefined2 auStack_2c [9];
  undefined2 uStack_1a;
  
  if (param_3 == (undefined4 *)0x0) {
    return;
  }
  FUN_0c67ddfc(*(undefined4 *)((int)param_3 + 0x12));
  FUN_0c67ddfc(*(undefined4 *)((int)param_3 + 0xe));
  FUN_0c67ddfc(*(undefined4 *)((int)param_3 + 10));
  uVar9 = (uint)*(byte *)(param_3 + 2);
  FUN_0c130d20(6,0x2cb95890,0x2cb8a42c,0x2cd1e820,uVar9);
  if (cRam2010faf8 != '\x01') {
    fVar5 = *(float *)((int)param_3 + 10);
    if (fRam2010fb12 == fVar5 || fRam2010fb12 < fVar5 != (NAN(fRam2010fb12) || NAN(fVar5))) {
      if (fVar5 - fRam2010fb12 < 1.0 == NAN(fVar5 - fRam2010fb12)) goto LAB_0c43e320;
    }
    else if (fRam2010fb12 - fVar5 < 1.0 == NAN(fRam2010fb12 - fVar5)) goto LAB_0c43e320;
    if (cRam2010fb10 == *(char *)(param_3 + 2)) {
      return;
    }
LAB_0c43e320:
    fRam2010fb16 = *(float *)((int)param_3 + 0xe);
    fRam2010fb1a = *(float *)((int)param_3 + 0x12);
    fRam2010fb12 = *(float *)((int)param_3 + 10);
    cRam2010fb10 = *(char *)(param_3 + 2);
    FUN_0c43dfac(param_3);
    return;
  }
  FUN_0c130d20(6,0x2cb958e8,0x2cb8a42c,0x2cd1e820,uVar9);
  uVar13 = FUN_0c67ddfc(fRam2010fb1a);
  uVar14 = FUN_0c67ddfc(fRam2010fb16);
  uVar3 = (undefined4)((ulonglong)uVar14 >> 0x20);
  FUN_0c130d20(6,0x2cb95904,0x2cb8a42c,0x2cd1e820,uVar14,uVar13);
  fVar5 = *(float *)((int)param_3 + 0xe);
  if (fRam2010fb16 == fVar5 || fRam2010fb16 < fVar5 != (NAN(fRam2010fb16) || NAN(fVar5))) {
    if (fVar5 - fRam2010fb16 < 1.0 == NAN(fVar5 - fRam2010fb16)) goto LAB_0c43e3ac;
  }
  else if (fRam2010fb16 - fVar5 < 1.0 == NAN(fRam2010fb16 - fVar5)) goto LAB_0c43e3ac;
  fVar11 = *(float *)((int)param_3 + 0x12);
  if (fRam2010fb1a == fVar11 || fRam2010fb1a < fVar11 != (NAN(fRam2010fb1a) || NAN(fVar11))) {
    if (fVar11 - fRam2010fb1a < 1.0 != NAN(fVar11 - fRam2010fb1a)) {
      return;
    }
  }
  else if (fRam2010fb1a - fVar11 < 1.0 != NAN(fRam2010fb1a - fVar11)) {
    return;
  }
LAB_0c43e3ac:
  fVar11 = ABS(fVar5);
  if ((fVar11 <= 3.4028235e+38) && (fVar11 < 1.1754944e-38 == NAN(fVar11))) {
    fVar11 = *(float *)((int)param_3 + 0x12);
    fVar12 = ABS(fVar11);
    if ((fVar12 <= 3.4028235e+38) && (fVar12 < 1.1754944e-38 == NAN(fVar12))) {
      cRam2010fb10 = *(char *)(param_3 + 2);
      fRam2010fb12 = *(float *)((int)param_3 + 10);
      fRam2010fb16 = fVar5;
      fRam2010fb1a = fVar11;
      if (cRam2010faf9 != '\0') {
        FUN_0c130d20(6,0x2cb9594c,0x2cb8a42c,0x2cd1e804,*(undefined1 *)(param_3 + 2),uVar3,uVar13);
        if (*(byte *)(param_3 + 2) - 3 < 2) {
          FUN_0c130d20(6,0x2cb95974,0x2cb8a42c,0x2cd1e804,(uint)*(byte *)(param_3 + 2),uVar3,uVar13)
          ;
          uRam200d0278 = 0;
          FUN_0c43d7c0(uRam2010fb38);
          FUN_0c43dfac(param_3);
          uStack_1a = 0;
          puVar8 = param_3;
          puVar2 = auStack_48;
          do {
            puVar10 = puVar2;
            puVar7 = puVar8;
            uVar3 = puVar7[1];
            uVar4 = puVar7[2];
            uVar6 = puVar7[3];
            puVar8 = puVar7 + 4;
            *puVar10 = *puVar7;
            puVar10[1] = uVar3;
            puVar10[2] = uVar4;
            puVar10[3] = uVar6;
            puVar2 = puVar10 + 4;
          } while (puVar8 != param_3 + 8);
          uVar3 = puVar7[5];
          uVar4 = puVar7[6];
          uVar1 = *(undefined2 *)(puVar7 + 7);
          puVar10[4] = *puVar8;
          puVar10[5] = uVar3;
          puVar10[6] = uVar4;
          *(undefined2 *)(puVar10 + 7) = uVar1;
          FUN_0c9fe7ac(0x2cb959b4,0x2cb959a4,auStack_48,0x30);
        }
      }
    }
  }
  return;
}


