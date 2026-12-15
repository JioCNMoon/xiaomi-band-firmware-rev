// FUN_0c531140 @ 0xc531140  (thumb)

uint * FUN_0c531140(uint *param_1,undefined4 param_2)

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
      FUN_0c530e34();
    }
    goto LAB_0c5312a6;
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
      uVar13 = FUN_0c4c16a4(uVar1,param_2,uVar8,uVar10,0x2cc1c750);
      uVar3 = (undefined4)((ulonglong)uVar13 >> 0x20);
      uVar14 = FUN_0c4c0ef4();
      uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
      if ((int)uVar14 == 0) {
        uVar14 = FUN_0c4c19b0(param_1[3],uVar4,(int)uVar13,uVar3,uVar8,uVar10,0,0);
        iVar2 = FUN_0c4c0edc();
        if (iVar2 != 0) {
          FUN_0c4c1d40(param_1[3]);
          FUN_0ca4ef40(3,0,0x2cc2a0c8,0x2cc2a084,0x58,pbVar11);
        }
        FUN_0ca4ef40(6,0,0x2cc2a0fc,0x2cc2a084,0x5b,pbVar11);
        FUN_0c4c1044(param_1[3],extraout_r1,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
        FUN_0c4c1044(param_1[3],extraout_r1_00,(int)uVar13,uVar3);
        FUN_0c4c1044(param_1[3],extraout_r1_01,uVar8,uVar10);
        param_2 = extraout_r1_02;
      }
      else {
        FUN_0c4c1044(param_1[3],uVar4,uVar8,uVar10);
        FUN_0ca4ef40(3,0,0x2cc2a098,0x2cc2a084,0x52,pbVar11);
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
      if (puVar9 == param_1 + 7) goto LAB_0c531244;
      uVar1 = param_1[3];
    } while( true );
  }
  goto LAB_0c531246;
LAB_0c531244:
  uVar1 = param_1[3];
LAB_0c531246:
  FUN_0c4c1044(uVar1,param_2,param_1[4],param_1[5]);
  puVar6 = (undefined4 *)param_1[7];
  if (puVar6 != (undefined4 *)0x0) {
    piVar7 = (int *)*puVar6;
    if (piVar7 != (int *)0x0) {
      if (*piVar7 != 0) {
        FUN_0c530e34();
      }
      if (piVar7[1] != 0) {
        FUN_0c530e34();
      }
      if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
        FUN_0c9c1eac(piVar7[6],piVar7[4] & 0xfffffffe);
      }
      FUN_0c9c1eac(piVar7,0x28);
    }
    piVar7 = (int *)puVar6[1];
    if (piVar7 != (int *)0x0) {
      if (*piVar7 != 0) {
        FUN_0c530e34();
      }
      if (piVar7[1] != 0) {
        FUN_0c530e34();
      }
      if ((int)((uint)*(byte *)(piVar7 + 4) << 0x1f) < 0) {
        FUN_0c9c1eac(piVar7[6],piVar7[4] & 0xfffffffe);
      }
      FUN_0c9c1eac(piVar7,0x28);
    }
    if ((int)((uint)*(byte *)(puVar6 + 4) << 0x1f) < 0) {
      FUN_0c9c1eac(puVar6[6],puVar6[4] & 0xfffffffe);
    }
    FUN_0c9c1eac(puVar6,0x28);
  }
LAB_0c5312a6:
  if (-1 < (int)((uint)(byte)*param_1 << 0x1f)) {
    return param_1;
  }
  FUN_0c9c1eac(param_1[2],*param_1 & 0xfffffffe);
  return param_1;
}


