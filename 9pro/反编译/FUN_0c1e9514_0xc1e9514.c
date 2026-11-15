//  @ 0xc1e9514  (thumb)

void FUN_0c1e9514(undefined1 *param_1,int param_2,short *param_3,uint param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  int *extraout_r1;
  uint uVar7;
  short sVar8;
  uint uVar9;
  short *psVar10;
  short sVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined4 uVar21;
  short sStack_130;
  short sStack_12e;
  short sStack_12c;
  short sStack_12a;
  short sStack_128;
  short sStack_126;
  short sStack_124;
  short sStack_122;
  int iStack_120;
  ushort uStack_11a;
  ushort uStack_118;
  short sStack_116;
  short sStack_114;
  byte bStack_112;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  float fStack_108;
  float fStack_104;
  float fStack_100;
  float fStack_fc;
  float fStack_f8;
  float fStack_f4;
  float fStack_f0;
  undefined4 uStack_e0;
  int iStack_dc;
  undefined4 uStack_d8;
  undefined1 uStack_d4;
  undefined1 uStack_d3;
  undefined2 uStack_d2;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined1 uStack_b8;
  undefined4 uStack_b4;
  undefined2 uStack_b0;
  undefined1 uStack_a4;
  undefined1 uStack_94;
  undefined2 uStack_90;
  undefined1 uStack_8e;
  
  iVar2 = func_0x0c1d28f4(*(undefined4 *)(param_2 + 4),&iStack_120,param_4,0);
  if (iVar2 == 0) {
    if (((0x1f < param_4) && (param_4 != 0xf8ff)) && (param_4 != 0x200c)) {
      uStack_110 = (float)CONCAT22(param_3[1] + sStack_114,*param_3 + sStack_116);
      uStack_10c = (float)CONCAT22(uStack_118 + param_3[1] + sStack_114,
                                   uStack_11a + *param_3 + sStack_116);
      func_0x0c1c3e7c(&uStack_e0);
      uStack_e0 = CONCAT13(2,(undefined3)uStack_e0);
      uStack_a4 = 2;
      uStack_94 = 2;
      uStack_b8 = 2;
      uStack_b4 = *(undefined4 *)(param_2 + 0x10);
      uStack_b0 = 1;
      (**(code **)(param_1 + 0x10))(param_1,&uStack_e0,&uStack_110);
    }
  }
  else {
    uVar7 = (uint)uStack_118;
    if ((uVar7 != 0) && (uStack_11a != 0)) {
      uVar9 = *(uint *)(param_2 + 4);
      bVar12 = (bStack_112 & 0xf) != 9;
      psVar10 = (short *)(uVar9 + 8);
      if (bVar12) {
        uVar9 = (uint)*(ushort *)(uVar9 + 10);
      }
      iVar2 = (int)*psVar10 - uVar7;
      if (!bVar12) {
        uVar9 = iVar2 >> 0x1f;
      }
      iVar2 = iVar2 - uVar9;
      if (bVar12) {
        sVar11 = (short)iVar2;
      }
      else {
        sVar11 = (short)((uint)(iVar2 * 0x8000) >> 0x10);
      }
      sVar8 = *param_3 + sStack_116;
      psVar10 = *(short **)(param_1 + 0xc);
      if (((int)*psVar10 <= (int)((int)sVar8 + (uint)uStack_11a)) && ((int)sVar8 <= (int)psVar10[2])
         ) {
        sVar11 = (param_3[1] - sStack_114) + sVar11;
        if (((int)psVar10[1] <= (int)((int)sVar11 + uVar7)) && ((int)sVar11 <= (int)psVar10[3])) {
          if ((bStack_112 & 0xf) == 9) {
            uStack_10c = (float)CONCAT22(sVar11 + (uStack_118 - 1),sVar8 + (uStack_11a - 1));
            uStack_110 = (float)CONCAT22(sVar11,sVar8);
            func_0x0c1c3df4(&uStack_e0);
            uStack_e0 = 0x1000000;
            uStack_d3 = *(undefined1 *)(param_2 + 0x24);
            uStack_d2 = CONCAT11(uStack_d2._1_1_,
                                 (byte)uStack_d2 & 0xf0 |
                                 (byte)(((uint)*(byte *)(param_2 + 0x28) << 0x1a) >> 0x1d));
            uVar3 = (**(code **)(iStack_120 + 4))(iStack_120,param_4);
            func_0x0c1c6378(param_1,&uStack_e0,&uStack_110,uVar3);
          }
          else {
            if (**(int **)(iStack_120 + 0x10) == 0x5f5f4654) {
              iVar2 = (**(code **)(iStack_120 + 4))(iStack_120,param_4);
              if (iVar2 == 0) {
                uVar3 = 0x10d;
                uVar4 = 2;
                uVar21 = 0x2c685555;
              }
              else {
                piVar6 = *(int **)(iStack_120 + 0x10);
                if (*piVar6 != 0x5f5f4654) {
                  func_0x0c1d97ec(3,0x2c6818aa,0xbd,0x2c6891f4,0x2c681973,*piVar6);
                  func_0x0c1d97ec(3,0x2c6818aa,0xbd,0x2c6891f4,0x2c67dd5c,0x2c6af372,0x2c68198a);
                  func_0x0c064b8a(0x2c6818aa,0xbd,0);
                  piVar6 = extraout_r1;
                }
                fVar18 = (float)((uint)(piVar6[8] << 6) / **(uint **)(piVar6[10] + 0xc)) * 0.015625
                         * 0.015625;
                func_0x0c4a1d46(&uStack_110);
                func_0x0c4a1d68((float)(longlong)((int)sVar8 - (int)sStack_116),
                                (float)(longlong)
                                       (int)((uint)uStack_118 + (int)sVar11 + (int)sStack_114),
                                &uStack_110);
                func_0x0c4a1da8(fVar18,fVar18,&uStack_110);
                sStack_12c = sVar8 + uStack_11a;
                fVar19 = -fStack_100;
                sStack_12a = sVar11 + uStack_118;
                sStack_130 = sVar8;
                sStack_12e = sVar11;
                fStack_100 = fVar19;
                iVar5 = func_0x0c1d7a44(&sStack_128,*(undefined4 *)(param_1 + 0xc),&sStack_130);
                if (iVar5 == 0) {
                  return;
                }
                fVar14 = -(fStack_104 * fStack_f0) + fStack_fc * fStack_f8;
                fVar13 = -(fStack_fc * fStack_f4) + fVar19 * fStack_f0;
                fVar16 = fVar14 * uStack_10c + fVar13 * uStack_110 +
                         (-(fStack_f8 * fVar19) + fStack_f4 * fStack_104) * fStack_108;
                sStack_124 = sStack_124 + 1;
                sStack_122 = sStack_122 + 1;
                if (fVar16 != 0.0) {
                  fVar16 = 1.0 / fVar16;
                  fVar20 = -(fStack_108 * fVar19) + fStack_fc * uStack_10c;
                  fVar19 = -(uStack_110 * fStack_fc) + fStack_104 * fStack_108;
                  fVar15 = fVar16 * (-(fStack_108 * fStack_f8) + fStack_f0 * uStack_110);
                  fVar17 = fVar16 * (-(uStack_10c * fStack_f0) + fStack_f4 * fStack_108);
                  fVar13 = fVar13 * fVar16;
                  fVar14 = fVar14 * fVar16;
                  *(float *)(iVar2 + 4) =
                       (float)(longlong)(int)sStack_126 * fVar17 +
                       (float)(longlong)(int)sStack_128 * fVar13 + fVar16 * fVar20;
                  *(float *)(iVar2 + 8) =
                       (float)(longlong)(int)sStack_122 * fVar15 +
                       (float)(longlong)(int)sStack_124 * fVar14 + fVar16 * fVar19;
                  *(float *)(iVar2 + 0xc) =
                       (float)(longlong)(int)sStack_122 * fVar17 +
                       (float)(longlong)(int)sStack_124 * fVar13 + fVar16 * fVar20;
                  *(float *)(iVar2 + 0x10) =
                       (float)(longlong)(int)sStack_126 * fVar15 +
                       (float)(longlong)(int)sStack_128 * fVar14 + fVar16 * fVar19;
                  func_0x0c4a1d68((float)(longlong)-(int)**(short **)(param_1 + 8) / fVar18,
                                  (float)(longlong)(int)(*(short **)(param_1 + 8))[1] / fVar18,
                                  &uStack_110);
                  uVar3 = FUN_0c1e9260(*param_1);
                  psVar10 = *(short **)(param_1 + 8);
                  iVar5 = (int)(short)((psVar10[2] + 1) - *psVar10);
                  uVar4 = FUN_0c1e7f94(iVar5,uVar3);
                  sVar8 = psVar10[3];
                  sVar11 = psVar10[1];
                  uVar21 = *(undefined4 *)(param_1 + 4);
                  func_0x0c066740(&uStack_e0,0xb0);
                  bVar1 = *(byte *)(param_2 + 0x24);
                  uVar7 = (uint)bVar1;
                  uStack_d4 = 0;
                  uStack_8e = 0;
                  uStack_d0 = 0;
                  uVar9 = *(uint *)(param_2 + 0x10);
                  iStack_dc = (int)(short)((sVar8 + 1) - sVar11);
                  uStack_90 = 0x1f00;
                  uStack_d2 = (undefined2)uVar3;
                  if (uVar7 < 0xfd) {
                    uVar9 = ((uint)((int)(short)(ushort)(byte)(uVar9 >> 0x10) *
                                   (int)(short)(ushort)bVar1) / 0xff & 0xff) << 0x10 |
                            ((uint)((int)(short)(ushort)(byte)(uVar9 >> 8) *
                                   (int)(short)(ushort)bVar1) / 0xff & 0xff) << 8 |
                            (uVar7 * (uVar9 & 0xff)) / 0xff & 0xff;
                  }
                  uStack_e0 = iVar5;
                  uStack_d8 = uVar4;
                  uStack_cc = uVar21;
                  uStack_c8 = uVar21;
                  iVar2 = func_0x0c4a07c0(&uStack_e0,iVar2 + 4,0x1901,&uStack_110,1,
                                          (uVar9 << 8) >> 0x18 |
                                          uVar9 & 0xff00 | (uVar9 & 0xff) << 0x10 | uVar7 << 0x18);
                  if (iVar2 != 0) {
                    uVar3 = FUN_0c1e7ef0();
                    func_0x0c1d97ec(3,0x2c68552a,0x15a,0x2c6892af,0x2c68557a,iVar2,uVar3);
                  }
                  iRam200c8ac4 = iRam200c8ac4 + 1;
                  if (iRam200c8ac4 < 9) {
                    return;
                  }
                  uVar7 = FUN_0c1e7f48();
                  uVar7 = uVar7 & 0xff;
                  if (uVar7 != 0) {
                    uVar3 = FUN_0c1e7ef0(uVar7);
                    func_0x0c1d97ec(3,0x2c68552a,0x162,0x2c6892af,0x2c68561b,uVar7,uVar3);
                  }
                  iRam200c8ac4 = 0;
                  return;
                }
                uVar3 = 0x132;
                uVar21 = 0x2c685568;
                uVar4 = 3;
              }
              func_0x0c1d97ec(uVar4,0x2c68552a,uVar3,0x2c6892af,uVar21);
            }
            func_0x0c1cc6d0(param_1,param_2,param_3,param_4);
          }
        }
      }
    }
  }
  return;
}


