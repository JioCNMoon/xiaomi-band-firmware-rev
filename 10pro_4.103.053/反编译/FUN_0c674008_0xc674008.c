// FUN_0c674008 @ 0xc674008  (thumb)

void FUN_0c674008(float param_1,int *param_2,int *param_3)

{
  bool bVar1;
  undefined4 uVar2;
  int iVar3;
  float fVar4;
  float fVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  
  param_1 = param_1 * 1501.5929;
  fVar4 = 0.0;
  if ((int)((uint)(param_1 < 114.0) << 0x1f) < 0) {
    param_1 = param_1 / 114.0;
    if (-1 < (int)((uint)(param_1 < 0.0) << 0x1f)) {
      bVar1 = param_1 < 1.0 == NAN(param_1);
      fVar4 = (float)((uint)(param_1 != 1.0 && bVar1) * 0x3f800000 +
                     (uint)(param_1 == 1.0 || !bVar1) * (int)param_1);
    }
    iVar6 = (int)(fVar4 * 114.0);
    iVar3 = -0xdd;
    goto LAB_0c6740e0;
  }
  if ((int)((uint)(param_1 < 189.39822) << 0x1f) < 0) {
    fVar5 = (param_1 - 114.0) / 75.398224;
    if (-1 < (int)((uint)(fVar5 < 0.0) << 0x1f)) {
      bVar1 = fVar5 < 1.0 == NAN(fVar5);
      fVar4 = (float)((uint)(fVar5 != 1.0 && bVar1) * 0x3f800000 +
                     (uint)(fVar5 == 1.0 || !bVar1) * (int)fVar5);
    }
    uVar7 = FUN_0ca9d35c(fVar4);
    FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x54442d18,0x3ff921fb);
    FUN_0ca9d9fc();
    uVar8 = FUN_0ca9d35c();
    uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
    uVar7 = FUN_0caa69c0((int)uVar8,uVar2);
    FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40418000);
    iVar6 = FUN_0ca9d96c();
    iVar6 = iVar6 + 0x72;
    uVar7 = FUN_0caa1728((int)uVar8,uVar2);
LAB_0c67419a:
    FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40418000);
    iVar3 = FUN_0ca9d96c();
    iVar3 = -0xba - iVar3;
  }
  else {
    if ((int)((uint)(param_1 < 561.3982) << 0x1f) < 0) {
      fVar5 = (param_1 - 189.39822) / 371.99997;
      if (-1 < (int)((uint)(fVar5 < 0.0) << 0x1f)) {
        bVar1 = fVar5 < 1.0 == NAN(fVar5);
        fVar4 = (float)((uint)(fVar5 != 1.0 && bVar1) * 0x3f800000 +
                       (uint)(fVar5 == 1.0 || !bVar1) * (int)fVar5);
      }
      iVar6 = 0x95;
      iVar3 = (int)(fVar4 * 372.0) + -0xba;
      goto LAB_0c6740e0;
    }
    if ((int)((uint)(param_1 < 636.7964) << 0x1f) < 0) {
      fVar5 = (param_1 - 561.3982) / 75.39819;
      if (-1 < (int)((uint)(fVar5 < 0.0) << 0x1f)) {
        bVar1 = fVar5 < 1.0 == NAN(fVar5);
        fVar4 = (float)((uint)(fVar5 != 1.0 && bVar1) * 0x3f800000 +
                       (uint)(fVar5 == 1.0 || !bVar1) * (int)fVar5);
      }
      uVar7 = FUN_0ca9d35c(fVar4);
      FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x54442d18,0x3ff921fb);
      FUN_0ca9d9fc();
      uVar8 = FUN_0ca9d35c();
      uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar7 = FUN_0caa1728((int)uVar8,uVar2);
      FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40418000);
      iVar6 = FUN_0ca9d96c();
      iVar6 = iVar6 + 0x72;
      uVar7 = FUN_0caa69c0((int)uVar8,uVar2);
    }
    else {
      if ((int)((uint)(param_1 < 864.7964) << 0x1f) < 0) {
        fVar5 = (param_1 - 636.7964) / 228.0;
        if (-1 < (int)((uint)(fVar5 < 0.0) << 0x1f)) {
          bVar1 = fVar5 < 1.0 == NAN(fVar5);
          fVar4 = (float)((uint)(fVar5 != 1.0 && bVar1) * 0x3f800000 +
                         (uint)(fVar5 == 1.0 || !bVar1) * (int)fVar5);
        }
        iVar3 = 0xdd;
        iVar6 = 0x72 - (int)(fVar4 * 228.0);
        goto LAB_0c6740e0;
      }
      if (-1 < (int)((uint)(param_1 < 940.1946) << 0x1f)) {
        if ((int)((uint)(param_1 < 1312.1946) << 0x1f) < 0) {
          fVar5 = (param_1 - 940.1946) / 372.0;
          if (-1 < (int)((uint)(fVar5 < 0.0) << 0x1f)) {
            bVar1 = fVar5 < 1.0 == NAN(fVar5);
            fVar4 = (float)((uint)(fVar5 != 1.0 && bVar1) * 0x3f800000 +
                           (uint)(fVar5 == 1.0 || !bVar1) * (int)fVar5);
          }
          iVar6 = -0x95;
          iVar3 = 0xba - (int)(fVar4 * 372.0);
          goto LAB_0c6740e0;
        }
        if (-1 < (int)((uint)(param_1 < 1387.5928) << 0x1f)) {
          fVar5 = (param_1 - 1387.5928) / 114.0;
          if (-1 < (int)((uint)(fVar5 < 0.0) << 0x1f)) {
            bVar1 = fVar5 < 1.0 == NAN(fVar5);
            fVar4 = (float)((uint)(fVar5 != 1.0 && bVar1) * 0x3f800000 +
                           (uint)(fVar5 == 1.0 || !bVar1) * (int)fVar5);
          }
          iVar6 = (int)((float)(longlong)(int)(fVar4 * 114.0) - 114.0);
          iVar3 = -0xdd;
          goto LAB_0c6740e0;
        }
        fVar5 = (param_1 - 1312.1946) / 75.39819;
        if (-1 < (int)((uint)(fVar5 < 0.0) << 0x1f)) {
          bVar1 = fVar5 < 1.0 == NAN(fVar5);
          fVar4 = (float)((uint)(fVar5 != 1.0 && bVar1) * 0x3f800000 +
                         (uint)(fVar5 == 1.0 || !bVar1) * (int)fVar5);
        }
        uVar7 = FUN_0ca9d35c(fVar4);
        FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x54442d18,0x3ff921fb);
        FUN_0ca9d9fc();
        uVar8 = FUN_0ca9d35c();
        uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
        uVar7 = FUN_0caa1728((int)uVar8,uVar2);
        FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40418000);
        iVar6 = FUN_0ca9d96c();
        iVar6 = -0x72 - iVar6;
        uVar7 = FUN_0caa69c0((int)uVar8,uVar2);
        goto LAB_0c67419a;
      }
      fVar5 = (param_1 - 864.7964) / 75.39819;
      if (-1 < (int)((uint)(fVar5 < 0.0) << 0x1f)) {
        bVar1 = fVar5 < 1.0 == NAN(fVar5);
        fVar4 = (float)((uint)(fVar5 != 1.0 && bVar1) * 0x3f800000 +
                       (uint)(fVar5 == 1.0 || !bVar1) * (int)fVar5);
      }
      uVar7 = FUN_0ca9d35c(fVar4);
      FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0x54442d18,0x3ff921fb);
      FUN_0ca9d9fc();
      uVar8 = FUN_0ca9d35c();
      uVar2 = (undefined4)((ulonglong)uVar8 >> 0x20);
      uVar7 = FUN_0caa69c0((int)uVar8,uVar2);
      FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40418000);
      iVar6 = FUN_0ca9d96c();
      iVar6 = -0x72 - iVar6;
      uVar7 = FUN_0caa1728((int)uVar8,uVar2);
    }
    FUN_0ca9d40c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x40418000);
    iVar3 = FUN_0ca9d96c();
    iVar3 = iVar3 + 0xba;
  }
LAB_0c6740e0:
  *param_2 = iVar6;
  *param_3 = iVar3;
  return;
}


