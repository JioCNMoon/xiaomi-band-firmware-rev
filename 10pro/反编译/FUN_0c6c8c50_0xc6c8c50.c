// FUN_0c6c8c50 @ 0xc6c8c50  (thumb)

void FUN_0c6c8c50(int param_1,int param_2,ushort *param_3,int param_4,uint param_5)

{
  int iVar1;
  undefined4 uVar2;
  float fVar3;
  ushort uVar4;
  undefined8 in_d0;
  float fVar6;
  undefined8 uVar5;
  float fVar7;
  float fVar8;
  uint uVar9;
  uint uVar10;
  float fVar11;
  undefined8 uVar12;
  
  fVar6 = (float)((ulonglong)in_d0 >> 0x20);
  uVar12 = FUN_0c67ddfc();
  uVar2 = (undefined4)((ulonglong)uVar12 >> 0x20);
  FUN_0c12a810(0x2ccd1f6b,uVar2,(int)uVar12,uVar2);
  uVar5 = uVar12;
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd1f7c);
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd1f91,*(undefined4 *)(param_2 + 200),uVar5);
  if (fVar6 != 20.0 && fVar6 < 20.0 == NAN(fVar6)) {
    fVar8 = (-(fVar6 * 63.184) + fVar6 * 0.3863 * fVar6 + 3396.2) * 1.064;
    uVar9 = (uint)(0.0 < fVar8) * (int)fVar8;
    *param_3 = (ushort)uVar9;
    FUN_0c36f218(2,0x2ccd1ea8,0x2ccd1faa,uVar9 & 0xffff,uVar5);
    fVar8 = (-(fVar6 * 132.89) + fVar6 * 0.8715 * fVar6 + 7094.6) * 1.046;
    uVar10 = (uint)(0.0 < fVar8) * (int)fVar8;
    uVar9 = (uint)*param_3;
    if (*(uint *)(param_2 + 0xbc) <= (uint)*param_3) {
      uVar9 = *(uint *)(param_2 + 0xbc);
    }
    *param_3 = (short)uVar9 - 100;
    param_3[1] = (ushort)uVar10;
    FUN_0c36f218(2,0x2ccd1ea8,0x2ccd1fc2,uVar10 & 0xffff,uVar5);
    fVar8 = (-(fVar6 * 290.17) + fVar6 * 1.7707 * fVar6 + 15607.0) * 1.067;
    uVar10 = (uint)(0.0 < fVar8) * (int)fVar8;
    uVar9 = (uint)param_3[1];
    if (*(uint *)(param_2 + 0xc0) <= (uint)param_3[1]) {
      uVar9 = *(uint *)(param_2 + 0xc0);
    }
    param_3[1] = (short)uVar9 - 0x78;
    param_3[2] = (ushort)uVar10;
    FUN_0c36f218(2,0x2ccd1ea8,0x2ccd1fda,uVar10 & 0xffff,uVar5);
    fVar8 = (-(fVar6 * 570.85) + fVar6 * 3.4398 * fVar6 + 31449.0) * 1.095;
    uVar9 = (uint)param_3[2];
    if (*(uint *)(param_2 + 0xc4) <= (uint)param_3[2]) {
      uVar9 = *(uint *)(param_2 + 0xc4);
    }
    param_3[2] = (short)uVar9 - 0x82;
    param_3[3] = (ushort)(0.0 < fVar8) * (short)(int)fVar8;
    FUN_0c36f218(2,0x2ccd1ea8,0x2ccd1ff2);
    FUN_0c36f218(2,0x2ccd1ea8,0x2ccd200a,*(undefined4 *)(param_2 + 200));
    uVar9 = (uint)param_3[3];
    if (*(uint *)(param_2 + 200) <= (uint)param_3[3]) {
      uVar9 = *(uint *)(param_2 + 200);
    }
    uVar10 = uVar9 - 0x96 & 0xffff;
    param_3[3] = (ushort)(uVar9 - 0x96);
    if (param_5 - 4000 < 0x3e9) {
      fVar3 = (float)((uint)(param_4 * 5000) / param_5);
      fVar8 = (float)(uint)*param_3;
      if ((uint)fVar3 <= (uint)*param_3) {
        fVar8 = fVar3;
      }
      fVar11 = (float)(longlong)(int)fVar8;
      fVar7 = fVar11 * 2.05;
      fVar3 = (float)param_3[1];
      iVar1 = (uint)(fVar3 < fVar7) << 0x1f;
      if (iVar1 < 0) {
        fVar3 = (float)((uint)(0.0 < fVar3) * (int)fVar3);
      }
      if (-1 < iVar1) {
        fVar7 = (float)((uint)(0.0 < fVar7) * (int)fVar7);
      }
      *param_3 = SUB42(fVar8,0);
      if (iVar1 < 0) {
        fVar8 = fVar3;
      }
      uVar4 = SUB42(fVar8,0);
      if (-1 < iVar1) {
        uVar4 = SUB42(fVar7,0);
      }
      param_3[1] = uVar4;
      fVar3 = fVar11 * 4.5;
      fVar8 = (float)param_3[2];
      iVar1 = (uint)(fVar8 < fVar3) << 0x1f;
      if (iVar1 < 0) {
        fVar8 = (float)((uint)(0.0 < fVar8) * (int)fVar8);
      }
      if (-1 < iVar1) {
        fVar3 = (float)((uint)(0.0 < fVar3) * (int)fVar3);
      }
      uVar4 = param_3[2];
      if (iVar1 < 0) {
        uVar4 = SUB42(fVar8,0);
      }
      if (-1 < iVar1) {
        uVar4 = SUB42(fVar3,0);
      }
      fVar11 = fVar11 * 9.4;
      fVar8 = (float)(longlong)(int)uVar10;
      iVar1 = (uint)(fVar8 < fVar11) << 0x1f;
      if (iVar1 < 0) {
        fVar8 = (float)((uint)(0.0 < fVar8) * (int)fVar8);
      }
      if (-1 < iVar1) {
        fVar11 = (float)((uint)(0.0 < fVar11) * (int)fVar11);
      }
      param_3[2] = uVar4;
      if (iVar1 < 0) {
        uVar4 = SUB42(fVar8,0);
      }
      if (-1 < iVar1) {
        uVar4 = SUB42(fVar11,0);
      }
      param_3[3] = uVar4;
      FUN_0c36f218(2,0x2ccd1ea8,0x2ccd2023,uVar4,uVar12);
      FUN_0c36f218(2,0x2ccd1ea8,0x2ccd2038,*param_3);
      FUN_0c36f218(2,0x2ccd1ea8,0x2ccd2050,param_3[1]);
      FUN_0c36f218(2,0x2ccd1ea8,0x2ccd2068,param_3[2]);
      FUN_0c36f218(2,0x2ccd1ea8,0x2ccd2080,param_3[3]);
      uVar2 = FUN_0c67ddfc(-(3396.2 - (float)*param_3 / 1.064) * 1.5452 + 3992.2175);
      uVar5 = FUN_0c681464(uVar2);
      uVar5 = FUN_0c67db3c(0x40000000,0x404f978d,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
      _fusion_center_update_image((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0xa0000000,0x3fe8b923);
      fVar8 = (float)FUN_0c67e49c();
      if ((fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) && ((int)(fVar8 - fVar6) + 0xeU < 0x1d)) {
        *(float *)(param_1 + 0x10) = fVar8;
      }
    }
    else {
      if (param_5 - 0x1389 < 5000) {
        fVar8 = (float)((uint)(param_4 * 10000) / param_5);
        fVar3 = (float)*param_3;
        fVar7 = (float)(longlong)(int)fVar8 * 0.45;
        iVar1 = (uint)(fVar3 < fVar7) << 0x1f;
        if (iVar1 < 0) {
          fVar3 = (float)((uint)(0.0 < fVar3) * (int)fVar3);
        }
        if (-1 < iVar1) {
          fVar7 = (float)((uint)(0.0 < fVar7) * (int)fVar7);
        }
        uVar4 = *param_3;
        if (iVar1 < 0) {
          uVar4 = SUB42(fVar3,0);
        }
        if (-1 < iVar1) {
          uVar4 = SUB42(fVar7,0);
        }
        *param_3 = uVar4;
        fVar3 = (float)(uint)param_3[1];
        if ((uint)fVar8 <= (uint)param_3[1]) {
          fVar3 = fVar8;
        }
        fVar7 = (float)(longlong)(int)fVar3;
        fVar8 = (float)param_3[2];
        fVar11 = fVar7 * 2.1;
        iVar1 = (uint)(fVar8 < fVar11) << 0x1f;
        if (-1 < iVar1) {
          fVar11 = (float)((uint)(0.0 < fVar11) * (int)fVar11);
        }
        param_3[1] = SUB42(fVar3,0);
        if (iVar1 < 0) {
          fVar8 = (float)((uint)(0.0 < fVar8) * (int)fVar8);
        }
        if (-1 < iVar1) {
          fVar3 = fVar11;
        }
        uVar4 = SUB42(fVar3,0);
        if (iVar1 < 0) {
          uVar4 = SUB42(fVar8,0);
        }
        fVar8 = (float)(longlong)(int)uVar10;
        fVar3 = fVar7 * 4.5;
        iVar1 = (uint)(fVar8 < fVar3) << 0x1f;
        if (-1 < iVar1) {
          fVar3 = (float)((uint)(0.0 < fVar3) * (int)fVar3);
        }
        param_3[2] = uVar4;
        if (-1 < iVar1) {
          uVar4 = SUB42(fVar3,0);
        }
        if (iVar1 < 0) {
          fVar8 = (float)((uint)(0.0 < fVar8) * (int)fVar8);
        }
        if (iVar1 < 0) {
          uVar4 = SUB42(fVar8,0);
        }
        param_3[3] = uVar4;
        uVar2 = FUN_0c67ddfc(-(7094.6 - fVar7 / 1.046) * 3.486 + 17659.752);
        uVar5 = FUN_0c681464(uVar2);
        uVar5 = FUN_0c67db3c(0xe0000000,0x40609c7a,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
        _fusion_center_update_image((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0,0x3ffbe354);
        fVar8 = (float)FUN_0c67e49c();
        if ((fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) && ((int)(fVar8 - fVar6) + 0xeU < 0x1d)) {
          *(float *)(param_1 + 0x10) = fVar8;
        }
        uVar5 = uVar12;
        FUN_0c36f218(2,0x2ccd1ea8,0x2ccd2098);
        FUN_0c36f218(2,0x2ccd1ea8,0x2ccd20ad,*param_3,uVar5);
        FUN_0c36f218(2,0x2ccd1ea8,0x2ccd20c5,param_3[1]);
        FUN_0c36f218(2,0x2ccd1ea8,0x2ccd20dd,param_3[2]);
        uVar4 = param_3[3];
        uVar2 = 0x2ccd20f5;
      }
      else if (param_5 - 0x2711 < 0x2b59) {
        fVar8 = (float)((uint)(param_4 * 0x5269) / param_5);
        fVar3 = (float)*param_3;
        fVar7 = (float)(longlong)(int)fVar8 * 0.22;
        iVar1 = (uint)(fVar3 < fVar7) << 0x1f;
        if (iVar1 < 0) {
          fVar3 = (float)((uint)(0.0 < fVar3) * (int)fVar3);
        }
        if (-1 < iVar1) {
          fVar7 = (float)((uint)(0.0 < fVar7) * (int)fVar7);
        }
        uVar4 = *param_3;
        if (iVar1 < 0) {
          uVar4 = SUB42(fVar3,0);
        }
        if (-1 < iVar1) {
          uVar4 = SUB42(fVar7,0);
        }
        *param_3 = uVar4;
        fVar7 = (float)(longlong)(int)fVar8 * 0.45;
        fVar3 = (float)param_3[1];
        iVar1 = (uint)(fVar3 < fVar7) << 0x1f;
        if (iVar1 < 0) {
          fVar3 = (float)((uint)(0.0 < fVar3) * (int)fVar3);
        }
        if (-1 < iVar1) {
          fVar7 = (float)((uint)(0.0 < fVar7) * (int)fVar7);
        }
        uVar4 = param_3[1];
        if (iVar1 < 0) {
          uVar4 = SUB42(fVar3,0);
        }
        if (-1 < iVar1) {
          uVar4 = SUB42(fVar7,0);
        }
        param_3[1] = uVar4;
        fVar3 = (float)(uint)param_3[2];
        if ((uint)fVar8 <= (uint)param_3[2]) {
          fVar3 = fVar8;
        }
        fVar8 = (float)(longlong)(int)uVar10;
        fVar7 = (float)(longlong)(int)fVar3 * 2.09;
        iVar1 = (uint)(fVar8 < fVar7) << 0x1f;
        if (-1 < iVar1) {
          fVar7 = (float)((uint)(0.0 < fVar7) * (int)fVar7);
        }
        param_3[2] = SUB42(fVar3,0);
        fVar11 = fVar3;
        if (-1 < iVar1) {
          fVar11 = fVar7;
        }
        if (iVar1 < 0) {
          fVar8 = (float)((uint)(0.0 < fVar8) * (int)fVar8);
        }
        uVar4 = SUB42(fVar11,0);
        if (iVar1 < 0) {
          uVar4 = SUB42(fVar8,0);
        }
        param_3[3] = uVar4;
        uVar2 = FUN_0c67ddfc(-(15607.0 - (float)(longlong)(int)fVar3 / 1.067) * 7.0828 + 84198.63);
        uVar5 = FUN_0c681464(uVar2);
        uVar5 = FUN_0c67db3c(0x60000000,0x407222b8,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
        _fusion_center_update_image
                  ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0x80000000,0x400c54c9);
        fVar8 = (float)FUN_0c67e49c();
        if ((fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) && ((int)(fVar8 - fVar6) + 0xeU < 0x1d)) {
          *(float *)(param_1 + 0x10) = fVar8;
        }
        uVar5 = uVar12;
        FUN_0c36f218(2,0x2ccd1ea8,0x2ccd210d);
        FUN_0c36f218(2,0x2ccd1ea8,0x2ccd2122,*param_3,uVar5);
        FUN_0c36f218(2,0x2ccd1ea8,0x2ccd213a,param_3[1]);
        FUN_0c36f218(2,0x2ccd1ea8,0x2ccd2152,param_3[2]);
        uVar4 = param_3[3];
        uVar2 = 0x2ccd216a;
      }
      else {
        if (0x5269 < param_5 - 0x526a) goto LAB_0c6c8f4a;
        param_5 = (uint)(param_4 * 0xa4d3) / param_5;
        fVar7 = (float)(longlong)(int)param_5;
        fVar8 = (float)*param_3;
        fVar3 = fVar7 * 0.1;
        iVar1 = (uint)(fVar8 < fVar3) << 0x1f;
        if (iVar1 < 0) {
          fVar8 = (float)((uint)(0.0 < fVar8) * (int)fVar8);
        }
        if (-1 < iVar1) {
          fVar3 = (float)((uint)(0.0 < fVar3) * (int)fVar3);
        }
        uVar4 = *param_3;
        if (iVar1 < 0) {
          uVar4 = SUB42(fVar8,0);
        }
        if (-1 < iVar1) {
          uVar4 = SUB42(fVar3,0);
        }
        *param_3 = uVar4;
        fVar3 = fVar7 * 0.22;
        fVar8 = (float)param_3[1];
        iVar1 = (uint)(fVar8 < fVar3) << 0x1f;
        if (iVar1 < 0) {
          fVar8 = (float)((uint)(0.0 < fVar8) * (int)fVar8);
        }
        if (-1 < iVar1) {
          fVar3 = (float)((uint)(0.0 < fVar3) * (int)fVar3);
        }
        uVar4 = param_3[1];
        if (iVar1 < 0) {
          uVar4 = SUB42(fVar8,0);
        }
        if (-1 < iVar1) {
          uVar4 = SUB42(fVar3,0);
        }
        param_3[1] = uVar4;
        fVar7 = fVar7 * 0.45;
        fVar8 = (float)param_3[2];
        iVar1 = (uint)(fVar8 < fVar7) << 0x1f;
        if (iVar1 < 0) {
          fVar8 = (float)((uint)(0.0 < fVar8) * (int)fVar8);
        }
        if (-1 < iVar1) {
          fVar7 = (float)((uint)(0.0 < fVar7) * (int)fVar7);
        }
        uVar4 = param_3[2];
        if (iVar1 < 0) {
          uVar4 = SUB42(fVar8,0);
        }
        if (-1 < iVar1) {
          uVar4 = SUB42(fVar7,0);
        }
        if (uVar10 <= param_5) {
          param_5 = uVar10;
        }
        param_3[2] = uVar4;
        param_3[3] = (ushort)param_5;
        uVar2 = FUN_0c67ddfc(-(31449.0 - (float)(longlong)(int)param_5 / 1.095) * 13.7592 + 325869.7
                            );
        uVar5 = FUN_0c681464(uVar2);
        uVar5 = FUN_0c67db3c(0xc0000000,0x4081d6cc,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
        _fusion_center_update_image
                  ((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),0xe0000000,0x401b84b5);
        fVar8 = (float)FUN_0c67e49c();
        if ((fVar8 != 0.0 && fVar8 < 0.0 == NAN(fVar8)) && ((int)(fVar8 - fVar6) + 0xeU < 0x1d)) {
          *(float *)(param_1 + 0x10) = fVar8;
        }
        uVar5 = uVar12;
        FUN_0c36f218(2,0x2ccd1ea8,0x2ccd2182);
        FUN_0c36f218(2,0x2ccd1ea8,0x2ccd2197,*param_3,uVar5);
        FUN_0c36f218(2,0x2ccd1ea8,0x2ccd21af,param_3[1]);
        FUN_0c36f218(2,0x2ccd1ea8,0x2ccd21c7,param_3[2]);
        uVar4 = param_3[3];
        uVar2 = 0x2ccd21df;
      }
      FUN_0c36f218(2,0x2ccd1ea8,uVar2,uVar4);
    }
  }
LAB_0c6c8f4a:
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd21f7);
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd2197,*param_3,uVar12);
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd21af,param_3[1]);
  FUN_0c36f218(2,0x2ccd1ea8,0x2ccd21c7,param_3[2]);
  FUN_0c12aa44(0x2010a1f4,0x100,0x2ccd21df);
  FUN_0c130d20(6,0x2cb7198c,0x2cb71984,0x2ccd1ea8,0x2010a1f4);
  return;
}


