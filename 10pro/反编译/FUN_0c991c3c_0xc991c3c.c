// FUN_0c991c3c @ 0xc991c3c  (thumb)

void FUN_0c991c3c(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  float fStack_130;
  undefined1 auStack_12c [16];
  float fStack_11c;
  float fStack_118;
  float fStack_10c;
  float fStack_108;
  undefined1 auStack_e8 [28];
  float fStack_cc;
  float fStack_c8;
  float fStack_c4;
  float fStack_c0;
  int iStack_b8;
  byte bStack_ab;
  int aiStack_a8 [7];
  undefined4 uStack_8c;
  
  iVar2 = func_0x0ca00358(0x2cdba160);
  if (iVar2 == 1) {
    iVar2 = func_0x0ca01068(param_2);
    iVar3 = func_0x0ca004b0(param_2);
    if (iVar2 == 0x18) {
      iVar2 = func_0x0ca000d0(param_2);
      iVar4 = func_0x0ca00eb0(auStack_12c,iVar2 + 0x18,iVar3 + 0x1c);
      if (iVar4 != 0) {
        iStack_b8 = func_0x0ca00e08(iVar3,0,0x48);
        if (iStack_b8 != 0) {
          aiStack_a8[0] = iStack_b8;
          func_0x0ca00380(auStack_e8);
          fStack_cc = *(float *)(iVar3 + 100);
          fStack_c8 = *(float *)(iVar3 + 0x68);
          fStack_c4 = *(float *)(iVar3 + 0x6c);
          fStack_c0 = *(float *)(iVar3 + 0x70);
          aiStack_a8[0] = func_0x0ca00e08(iVar3,0,0x4b);
          if (aiStack_a8[0] != 0) {
            bStack_ab = bStack_ab & 0xf3 | 0xc;
          }
          uVar5 = func_0x0ca00a60(iVar2);
          func_0x0ca002e8();
          func_0x0ca00548((float)(longlong)*(int *)(iVar3 + 0x1c),
                          (float)(longlong)*(int *)(iVar3 + 0x20),uVar5);
          func_0x0ca00df8(aiStack_a8);
          uStack_8c = *(undefined4 *)(iVar3 + 0x34);
          func_0x0ca00e50(uVar5,aiStack_a8);
          uVar6 = func_0x0ca002f0(0);
          fVar8 = fStack_c0;
          fVar10 = fStack_c4;
          fVar7 = fStack_c8;
          fVar13 = fStack_cc;
          if ((fStack_cc != fStack_c4) || (fStack_c8 != fStack_c0)) {
            fVar11 = fStack_c0 - fStack_c8;
            fVar9 = fStack_c4 - fStack_cc;
            fVar12 = 1.0 / SQRT(fVar11 * fVar11 + fVar9 * fVar9);
            fVar15 = (float)(longlong)iStack_b8 * fVar11 * fVar12 * 0.5;
            fVar12 = (float)(longlong)iStack_b8 * fVar9 * fVar12 * 0.5;
            fStack_154 = fStack_cc + fVar15;
            fStack_150 = fStack_c8 - fVar12;
            fStack_14c = fStack_cc - fVar15;
            fStack_148 = fStack_c8 + fVar12;
            fStack_144 = fStack_c4 - fVar15;
            fStack_140 = fStack_c0 + fVar12;
            fStack_13c = fStack_c4 + fVar15;
            fStack_138 = fStack_c0 - fVar12;
            func_0x0ca00288(uVar6,&fStack_154);
            fVar11 = fStack_c8;
            fVar9 = fStack_cc;
            if ((int)((uint)bStack_ab << 0x1d) < 0) {
              fStack_134 = fVar13 - fVar12;
              fStack_130 = fVar7 - fVar15;
              fVar13 = -((fStack_134 - fStack_cc) * (fStack_c8 - fStack_150)) +
                       (fStack_cc - fStack_154) * (fStack_130 - fStack_c8);
              if ((int)((uint)(ABS(fVar13) < 1.1920929e-07) << 0x1f) < 0) {
                fVar13 = 0.0;
              }
              else {
                bVar1 = fVar13 < 0.0 == NAN(fVar13);
                fVar13 = (float)((uint)(fVar13 != 0.0 && bVar1) * 0x3f0d4a4e +
                                (uint)(fVar13 == 0.0 || !bVar1) * -0x40f2b5b2);
              }
              fStack_11c = fStack_154 + -(fStack_c8 - fStack_150) * fVar13;
              fStack_118 = fStack_150 + (fStack_cc - fStack_154) * fVar13;
              fStack_10c = fStack_134 + -(fStack_130 - fStack_c8) * fVar13;
              fStack_108 = fStack_130 + (fStack_134 - fStack_cc) * fVar13;
              func_0x0ca00718(uVar6,&fStack_11c,&fStack_10c,&fStack_134);
              fVar13 = fVar11 - fStack_130;
              fVar7 = fVar9 - fStack_134;
              fVar9 = fStack_14c - fVar9;
              fVar11 = fStack_148 - fVar11;
              fVar14 = -(fVar9 * fVar13) + fVar7 * fVar11;
              if ((int)((uint)(ABS(fVar14) < 1.1920929e-07) << 0x1f) < 0) {
                fVar14 = 0.0;
              }
              else {
                bVar1 = fVar14 < 0.0 == NAN(fVar14);
                fVar14 = (float)((uint)(fVar14 != 0.0 && bVar1) * 0x3f0d4a4e +
                                (uint)(fVar14 == 0.0 || !bVar1) * -0x40f2b5b2);
              }
              fStack_11c = fStack_134 + -fVar13 * fVar14;
              fStack_118 = fStack_130 + fVar7 * fVar14;
              fStack_10c = fStack_14c + -fVar11 * fVar14;
              fStack_108 = fStack_148 + fVar9 * fVar14;
              func_0x0ca00718(uVar6,&fStack_11c,&fStack_10c,&fStack_14c);
            }
            else {
              func_0x0ca00cc0(uVar6,&fStack_14c);
            }
            func_0x0ca00cc0(uVar6,&fStack_144);
            fVar7 = fStack_c0;
            fVar13 = fStack_c4;
            if ((int)((uint)bStack_ab << 0x1c) < 0) {
              fStack_134 = fVar10 + fVar12;
              fStack_130 = fVar8 + fVar15;
              fVar10 = -((fStack_134 - fStack_c4) * (fStack_c0 - fStack_140)) +
                       (fStack_c4 - fStack_144) * (fStack_130 - fStack_c0);
              if ((int)((uint)(ABS(fVar10) < 1.1920929e-07) << 0x1f) < 0) {
                fVar10 = 0.0;
              }
              else {
                bVar1 = fVar10 < 0.0 == NAN(fVar10);
                fVar10 = (float)((uint)(fVar10 != 0.0 && bVar1) * 0x3f0d4a4e +
                                (uint)(fVar10 == 0.0 || !bVar1) * -0x40f2b5b2);
              }
              fStack_11c = fStack_144 + -(fStack_c0 - fStack_140) * fVar10;
              fStack_118 = fStack_140 + (fStack_c4 - fStack_144) * fVar10;
              fStack_10c = fStack_134 + -(fStack_130 - fStack_c0) * fVar10;
              fStack_108 = fStack_130 + (fStack_134 - fStack_c4) * fVar10;
              func_0x0ca00718(uVar6,&fStack_11c,&fStack_10c,&fStack_134);
              fVar10 = fVar7 - fStack_130;
              fVar8 = fVar13 - fStack_134;
              fVar13 = fStack_13c - fVar13;
              fVar7 = fStack_138 - fVar7;
              fVar9 = -(fVar13 * fVar10) + fVar8 * fVar7;
              if ((int)((uint)(ABS(fVar9) < 1.1920929e-07) << 0x1f) < 0) {
                fVar9 = 0.0;
              }
              else {
                bVar1 = fVar9 < 0.0 == NAN(fVar9);
                fVar9 = (float)((uint)(fVar9 != 0.0 && bVar1) * 0x3f0d4a4e +
                               (uint)(fVar9 == 0.0 || !bVar1) * -0x40f2b5b2);
              }
              fStack_11c = fStack_134 + -fVar10 * fVar9;
              fStack_118 = fStack_130 + fVar8 * fVar9;
              fStack_10c = fStack_13c + -fVar7 * fVar9;
              fStack_108 = fStack_138 + fVar13 * fVar9;
              func_0x0ca00718(uVar6,&fStack_11c,&fStack_10c,&fStack_13c);
            }
            else {
              func_0x0ca00cc0(uVar6,&fStack_13c);
            }
            func_0x0ca00cc0(uVar6,&fStack_154);
            func_0x0ca00fa0(uVar6);
            func_0x0ca00c28(uVar6,&fStack_11c);
            func_0x0ca01168(&fStack_10c);
            func_0x0ca001f8((float)(longlong)-(int)fStack_11c,(float)(longlong)-(int)fStack_118,
                            &fStack_10c);
            func_0x0ca00750(uVar5,&fStack_10c);
            func_0x0ca010a0(uVar5,uVar6);
            func_0x0ca00950(uVar5);
          }
          func_0x0ca004c8(uVar6);
          func_0x0ca00f50(uVar5);
        }
      }
    }
  }
  return;
}


