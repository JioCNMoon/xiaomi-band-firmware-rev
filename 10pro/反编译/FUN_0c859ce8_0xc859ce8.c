// FUN_0c859ce8 @ 0xc859ce8  (thumb)

uint * FUN_0c859ce8(uint *param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  uint *puVar5;
  undefined4 *puVar6;
  int *piVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  byte *pbVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  
  uVar1 = param_1[3];
  if (uVar1 == 0) {
    if (param_1[7] != 0) {
      FUN_0c8599e0();
    }
    goto LAB_0c859e46;
  }
  puVar9 = (uint *)param_1[6];
  if (param_1 + 7 != puVar9) {
    do {
      uVar8 = puVar9[8];
      uVar10 = puVar9[9];
      if ((int)((uint)(byte)puVar9[4] << 0x1f) < 0) {
        pbVar11 = (byte *)puVar9[6];
      }
      else {
        pbVar11 = (byte *)((int)puVar9 + 0x11);
      }
      uVar13 = FUN_0c7d6a38(uVar1,param_2,uVar8,uVar10,0x2cca6d64);
      uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar14 = FUN_0c7d62a8();
      uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
      if ((int)uVar14 == 0) {
        uVar14 = app_signal(param_1[3],uVar4,(int)uVar13,uVar3,uVar8,uVar10,0,0);
        iVar2 = FUN_0c7d6290();
        if (iVar2 != 0) {
          goto_sport_waiting_page(param_1[3]);
          FUN_0c85475c(3,0x2cca54e0,0x2cca549c,0x65,pbVar11);
        }
        FUN_0c85475c(1,0x2cca5514,0x2cca549c,0x68,pbVar11);
        FUN_0c7d63f8(param_1[3],extraout_r1,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
        FUN_0c7d63f8(param_1[3],extraout_r1_00,(int)uVar13,uVar3);
        FUN_0c7d63f8(param_1[3],extraout_r1_01,uVar8,uVar10);
        param_2 = extraout_r1_02;
      }
      else {
        FUN_0c7d63f8(param_1[3],uVar4,uVar8,uVar10);
        FUN_0c85475c(3,0x2cca54b0,0x2cca549c,0x5f,pbVar11);
        param_2 = extraout_r1_03;
      }
      puVar5 = (uint *)puVar9[1];
      if ((uint *)puVar9[1] == (uint *)0x0) {
        do {
          puVar5 = (uint *)puVar9[2];
          bVar12 = puVar9 == (uint *)*puVar5;
          puVar9 = puVar5;
          if (bVar12) break;
          puVar9 = (uint *)puVar5[2];
        } while (puVar5 != (uint *)*puVar9);
      }
      else {
        do {
          puVar9 = puVar5;
          puVar5 = (uint *)*puVar9;
        } while (puVar5 != (uint *)0x0);
      }
      if (puVar9 == param_1 + 7) goto LAB_0c859de4;
      uVar1 = param_1[3];
    } while( true );
  }
  goto LAB_0c859de6;
LAB_0c859de4:
  uVar1 = param_1[3];
LAB_0c859de6:
  FUN_0c7d63f8(uVar1,param_2,param_1[4],param_1[5]);
  puVar6 = (undefined4 *)param_1[7];
  if (puVar6 != (undefined4 *)0x0) {
    piVar7 = (int *)*puVar6;
    if (piVar7 != (int *)0x0) {
      if (*piVar7 != 0) {
        FUN_0c8599e0();
      }
      if (piVar7[1] != 0) {
        FUN_0c8599e0();
      }
      if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar7[6],piVar7[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar7,0x28);
    }
    piVar7 = (int *)puVar6[1];
    if (piVar7 != (int *)0x0) {
      if (*piVar7 != 0) {
        FUN_0c8599e0();
      }
      if (piVar7[1] != 0) {
        FUN_0c8599e0();
      }
      if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
        FUN_0c688864(piVar7[6],piVar7[4] & 0xfffffffe);
      }
      FUN_0c688864(piVar7,0x28);
    }
    if ((int)((uint)*(byte *)(puVar6 + 4) << 0x1f) < 0) {
      FUN_0c688864(puVar6[6],puVar6[4] & 0xfffffffe);
    }
    FUN_0c688864(puVar6,0x28);
  }
LAB_0c859e46:
  if (-1 < (int)((uint)(byte)*param_1 << 0x1f)) {
    return param_1;
  }
  FUN_0c688864(param_1[2],*param_1 & 0xfffffffe);
  return param_1;
}


