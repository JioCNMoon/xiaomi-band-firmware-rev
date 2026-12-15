// FUN_0cbba8e0 @ 0xcbba8e0  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0cbba96c */
/* WARNING: Restarted to delay deadcode elimination for space: register */

undefined4 FUN_0cbba8e0(int param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined8 in_d0;
  undefined8 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  fVar7 = (float)in_d0;
  fVar4 = (float)((ulonglong)in_d0 >> 0x20);
  if (param_1 == 0) {
    return 0xffffe88a;
  }
  uVar1 = FUN_0ca9d35c(((float)(longlong)param_4 * 6.28318) / (float)(longlong)param_3);
  uVar6 = FUN_0caa69c0(uVar1);
  fVar2 = (float)FUN_0ca9d9fc((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
  uVar6 = FUN_0caa1728(uVar1);
  uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
  fVar3 = (float)FUN_0ca9d9fc((int)uVar6,uVar5);
  fVar11 = fVar2 / (fVar7 + fVar7);
  uVar1 = FUN_0ca9d35c(fVar4 / 20.0);
  FUN_0caa67f8(0,uVar5,uVar1);
  FUN_0caa097c();
  switch(param_2) {
  case 0:
    fVar7 = (1.0 - fVar3) * 0.5;
    *(float *)(param_1 + 0x18) = fVar7;
    *(float *)(param_1 + 0x20) = fVar7;
    *(float *)(param_1 + 0x24) = fVar11 + 1.0;
    *(float *)(param_1 + 0x1c) = 1.0 - fVar3;
    *(float *)(param_1 + 0x28) = fVar3 * -2.0;
    *(float *)(param_1 + 0x2c) = 1.0 - fVar11;
    return param_2;
  case 1:
    fVar7 = (fVar3 + 1.0) * 0.5;
    *(float *)(param_1 + 0x18) = fVar7;
    *(float *)(param_1 + 0x1c) = -(fVar3 + 1.0);
    *(float *)(param_1 + 0x20) = fVar7;
    goto code_r0x0cbba9ee;
  case 2:
    *(float *)(param_1 + 0x20) = -fVar11;
    *(float *)(param_1 + 0x18) = fVar11;
    *(undefined4 *)(param_1 + 0x1c) = 0;
code_r0x0cbba9ee:
    *(float *)(param_1 + 0x24) = fVar11 + 1.0;
code_r0x0cbba9fe:
    *(float *)(param_1 + 0x28) = fVar3 * -2.0;
code_r0x0cbbaa06:
    *(float *)(param_1 + 0x2c) = 1.0 - fVar11;
    break;
  case 3:
    *(undefined4 *)(param_1 + 0x18) = 0x3f800000;
    *(float *)(param_1 + 0x1c) = fVar3 * -2.0;
    *(undefined4 *)(param_1 + 0x20) = 0x3f800000;
    *(float *)(param_1 + 0x24) = fVar11 + 1.0;
    goto code_r0x0cbba9fe;
  case 4:
    *(float *)(param_1 + 0x18) = 1.0 - fVar11;
    *(float *)(param_1 + 0x1c) = fVar3 * -2.0;
    *(float *)(param_1 + 0x20) = fVar11 + 1.0;
    *(float *)(param_1 + 0x24) = fVar11 + 1.0;
    *(float *)(param_1 + 0x28) = fVar3 * -2.0;
    *(float *)(param_1 + 0x2c) = 1.0 - fVar11;
    break;
  case 5:
    uVar1 = FUN_0ca9d35c(fVar4 / 40.0);
    uVar6 = FUN_0caa67f8(0,uVar5,uVar1);
    fVar7 = (float)FUN_0ca9d9fc((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    *(float *)(param_1 + 0x18) = fVar11 * fVar7 + 1.0;
    *(float *)(param_1 + 0x20) = -fVar11 * fVar7 + 1.0;
    fVar11 = fVar11 / fVar7;
    *(float *)(param_1 + 0x1c) = fVar3 * -2.0;
    *(float *)(param_1 + 0x24) = fVar11 + 1.0;
    *(float *)(param_1 + 0x28) = fVar3 * -2.0;
    goto code_r0x0cbbaa06;
  case 6:
    uVar1 = FUN_0ca9d35c(fVar4 / 40.0);
    uVar6 = FUN_0caa67f8(0,uVar5,uVar1);
    fVar4 = (float)FUN_0ca9d9fc((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    uVar1 = FUN_0ca9d35c();
    uVar6 = FUN_0caa097c(uVar1);
    fVar11 = (float)FUN_0ca9d9fc((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    fVar11 = fVar11 / fVar7;
    fVar7 = fVar4 + 1.0;
    fVar10 = fVar4 - 1.0;
    fVar8 = fVar7 + -fVar10 * fVar3;
    *(float *)(param_1 + 0x18) = (fVar8 + fVar2 * fVar11) * fVar4;
    fVar9 = fVar7 + fVar10 * fVar3;
    *(float *)(param_1 + 0x1c) = (fVar4 + fVar4) * (fVar10 + -fVar7 * fVar3);
    *(float *)(param_1 + 0x20) = (fVar8 + -fVar2 * fVar11) * fVar4;
    *(float *)(param_1 + 0x24) = fVar9 + fVar2 * fVar11;
    *(float *)(param_1 + 0x28) = (fVar10 + fVar7 * fVar3) * -2.0;
    fVar9 = fVar9 + -fVar2 * fVar11;
    goto code_r0x0cbbab8a;
  case 7:
    uVar1 = FUN_0ca9d35c(fVar4 / 40.0);
    uVar6 = FUN_0caa67f8(0,uVar5,uVar1);
    fVar4 = (float)FUN_0ca9d9fc((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    uVar1 = FUN_0ca9d35c();
    uVar6 = FUN_0caa097c(uVar1);
    fVar11 = (float)FUN_0ca9d9fc((int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    fVar11 = fVar11 / fVar7;
    fVar7 = fVar4 + 1.0;
    fVar10 = fVar4 - 1.0;
    fVar8 = fVar7 + fVar10 * fVar3;
    *(float *)(param_1 + 0x18) = (fVar8 + fVar2 * fVar11) * fVar4;
    fVar9 = fVar7 + -fVar10 * fVar3;
    *(float *)(param_1 + 0x1c) = fVar4 * -2.0 * (fVar10 + fVar7 * fVar3);
    fVar10 = fVar10 + -fVar7 * fVar3;
    *(float *)(param_1 + 0x20) = (fVar8 + -fVar2 * fVar11) * fVar4;
    *(float *)(param_1 + 0x24) = fVar9 + fVar2 * fVar11;
    *(float *)(param_1 + 0x28) = fVar10 + fVar10;
    fVar9 = fVar9 + -fVar2 * fVar11;
code_r0x0cbbab8a:
    *(float *)(param_1 + 0x2c) = fVar9;
    break;
  case 8:
    *(undefined4 *)(param_1 + 0x1c) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x24) = 0x3f800000;
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  return 0;
}


