// lua_Integer @ 0xc057614  (thumb)

undefined4 lua_Integer(int *param_1,undefined4 param_2,uint *param_3)

{
  byte bVar1;
  uint *puVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  float fVar6;
  uint uVar7;
  float fVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 uVar12;
  byte abStack_2c [4];
  float fVar11;
  
  if ((param_1 == (int *)0x0) || (puVar2 = param_3, param_3 == (uint *)0x0)) {
    puVar2 = (uint *)0x0;
    FUN_0c064b8a(0x2c5dd0e4,0xfdb);
  }
  fVar8 = 1e+06 / (float)*puVar2;
  uVar12 = FUN_0c486028(fVar8);
  FUN_0c06b0e8(6,0x2c5dd16c,*param_1);
  iVar3 = *param_1;
  if (iVar3 == 1) {
    FUN_0c478dc6(param_1,0);
    FUN_0c06e82c(0x1c2);
    iVar3 = 0x2c5de644;
    iVar4 = 0;
    uVar9 = (ulonglong)(uint)fVar8;
    do {
      uVar10 = uVar9;
      fVar8 = (float)uVar10;
      fVar11 = *(float *)(iVar3 + 4);
      uVar9 = CONCAT44(fVar11,fVar8);
      if ((((int)((uint)(fVar8 < fVar11 + 0.1) << 0x1f) < 0) &&
          (fVar6 = fVar11 - 0.1, fVar8 != fVar6 && fVar8 < fVar6 == (NAN(fVar8) || NAN(fVar6)))) ||
         ((int)((uint)(fVar8 < fVar11) << 0x1f) < 0)) goto LAB_0c0576b4;
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 8;
    } while (iVar4 != 8);
    uVar9 = uVar10 << 0x20;
    iVar4 = 7;
LAB_0c0576b4:
    bVar1 = *(byte *)(iVar4 * 8 + 0x2c5de644);
    add_valid_device_with_rssi(param_1,0x40,abStack_2c,1,uVar12);
    abStack_2c[0] = abStack_2c[0] & 0xf0 | bVar1 & 0xf;
    bluelet_register_hid_device(param_1,0x40,abStack_2c);
    fVar8 = 1e+06 / (float)(uVar9 >> 0x20);
    uVar7 = (uint)(0.0 < fVar8) * (int)fVar8;
    *param_3 = uVar7;
    param_1[0x12] = uVar7;
    piVar5 = param_1;
  }
  else if (iVar3 == 3) {
    piVar5 = param_1 + -0x1a;
    FUN_0c478dc6(piVar5,0);
    FUN_0c06e82c(0x1c2);
    iVar3 = 0x2c5de60c;
    iVar4 = 0;
    uVar9 = (ulonglong)(uint)fVar8;
    do {
      uVar10 = uVar9;
      fVar8 = (float)uVar10;
      fVar11 = *(float *)(iVar3 + 4);
      uVar9 = CONCAT44(fVar11,fVar8);
      if ((((int)((uint)(fVar8 < fVar11 + 0.1) << 0x1f) < 0) &&
          (fVar6 = fVar11 - 0.1, fVar8 != fVar6 && fVar8 < fVar6 == (NAN(fVar8) || NAN(fVar6)))) ||
         ((int)((uint)(fVar8 < fVar11) << 0x1f) < 0)) goto LAB_0c057760;
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + 8;
    } while (iVar4 != 7);
    uVar9 = uVar10 << 0x20;
    iVar4 = 6;
LAB_0c057760:
    bVar1 = *(byte *)(iVar4 * 8 + 0x2c5de60c);
    add_valid_device_with_rssi(piVar5,0x42,abStack_2c,1,uVar12);
    abStack_2c[0] = abStack_2c[0] & 0xf0 | bVar1 & 0xf;
    bluelet_register_hid_device(piVar5,0x42,abStack_2c);
    fVar8 = 1e+06 / (float)(uVar9 >> 0x20);
    uVar7 = (uint)(0.0 < fVar8) * (int)fVar8;
    *param_3 = uVar7;
    param_1[0x12] = uVar7;
  }
  else {
    if (iVar3 != 0x1f) {
      return 0xffffffea;
    }
    piVar5 = param_1 + -0x34;
    FUN_0c478dc6(piVar5,0);
    FUN_0c06e82c(0x1c2);
  }
  FUN_0c478dc6(piVar5,1);
  FUN_0c06e82c(0x1c2);
  return 0;
}


