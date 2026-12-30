// FUN_0c69ec98 @ 0xc69ec98  (thumb)

void FUN_0c69ec98(float param_1,uint *param_2,undefined4 *param_3,int param_4)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  short extraout_r1;
  short sVar4;
  undefined4 extraout_r1_00;
  uint uVar5;
  int iVar6;
  ushort uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint *puVar12;
  undefined4 uVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined4 uVar21;
  undefined1 auStack_48 [20];
  
  if (((param_2 != (uint *)0x0) && (param_3 != (undefined4 *)0x0)) && (0 < param_4)) {
    bVar3 = param_1 < 0.8 == NAN(param_1);
    fVar17 = (float)((uint)(param_1 != 0.8 && bVar3) * 0x3f800000 +
                    (uint)(param_1 == 0.8 || !bVar3) * (int)param_1);
    puVar12 = param_2 + 0x14;
    if ((short)param_2[6] != 0) {
      fVar14 = (float)FUN_0c69e74c(puVar12);
      if (fVar14 != 4.0 && fVar14 < 4.0 == NAN(fVar14)) {
        *(undefined1 *)(param_2 + 8) = 10;
      }
      func_0x0c4c8980(auStack_48,0,0x10);
      FUN_0c69eb10(param_2,auStack_48,4);
      fVar15 = (float)FUN_0c69e74c(auStack_48,param_3,4);
      fVar15 = fVar17 * fVar15;
      iVar11 = (int)cRam2cd5489a;
      FUN_0c67ddfc(param_3[3]);
      FUN_0c67ddfc(param_3[2]);
      uVar18 = FUN_0c67ddfc(param_3[1]);
      uVar19 = FUN_0c67ddfc(*param_3);
      uVar8 = (uint)*(ushort *)((int)param_2 + 6);
      uVar9 = (uint)(ushort)param_2[6];
      uVar20 = FUN_0c67ddfc(fVar15 - (float)param_2[0x18]);
      FUN_0c67ddfc(fVar15);
      uVar13 = extraout_r1_00;
      FUN_0c36f218(2,0x2ccd0b29,0x2ccd0c17,iVar11,0x2ccd0b29);
      uVar21 = (undefined4)((ulonglong)uVar20 >> 0x20);
      fVar16 = (float)param_2[5];
      if ((fVar16 == fVar14 || fVar16 < fVar14 != (NAN(fVar16) || NAN(fVar14))) || (fVar15 < fVar16)
         ) {
        uVar10 = 0;
      }
      else {
        uVar10 = param_2[0xb] + 1;
      }
      fVar14 = fVar15 - (float)param_2[0x18];
      if (fVar14 != 0.15 && fVar14 < 0.15 == NAN(fVar14)) {
        *(undefined1 *)(param_2 + 0x19) = 1;
      }
      param_2[0xb] = uVar10;
      if (fVar16 == fVar15 || fVar16 < fVar15 != (NAN(fVar16) || NAN(fVar15))) {
        bVar3 = fVar17 < 0.7;
        bVar1 = fVar17 != 0.7;
        bVar2 = NAN(fVar17);
        uVar5 = param_2[10];
        sVar4 = extraout_r1;
        if (bVar1 && bVar3 == bVar2) {
          sVar4 = *(short *)((int)param_2 + 0x1e);
        }
        if (bVar1 && bVar3 == bVar2) {
          sVar4 = sVar4 + 1;
        }
        if (bVar1 && bVar3 == bVar2) {
          *(short *)((int)param_2 + 0x1e) = sVar4;
        }
        param_2[10] = uVar5 + 1;
        if ((8 < uVar5 + 1) && (5 < uVar10)) {
          if (0 < (int)param_2[3]) {
            uVar5 = (uint)*(ushort *)((int)param_2 + 0x1a) + param_2[0xc] & 0xffff;
            uVar10 = (uint)*(ushort *)((int)param_2 + 6);
            if ((float)param_2[0xd] == 0.0) {
              *(short *)((int)param_2 + 6) = (short)(uVar10 + 1);
              param_2[0xc] = 0;
              param_2[0xd] = (uint)(float)uVar5;
              param_2[0xe] = uVar5;
              FUN_0c36f218(2,0x2ccd0b29,0x2ccd0c3e,iVar11,0x2ccd0b29,uVar10 + 1 & 0xffff,uVar5,
                           uVar13,uVar20,uVar9,uVar8,uVar19,uVar18);
            }
            else {
              uVar18 = FUN_0c67ddfc(param_2[0xd]);
              uVar13 = (undefined4)((ulonglong)uVar18 >> 0x20);
              FUN_0c36f218(2,0x2ccd0b29,0x2ccd0c58,iVar11,0x2ccd0b29,uVar5,uVar18,uVar10,uVar21,
                           uVar9,uVar8,uVar19);
              fVar17 = (float)(longlong)(int)uVar5;
              fVar14 = (float)param_2[0xd] * (float)param_2[0x13];
              if ((fVar17 == fVar14 || fVar17 < fVar14 != (NAN(fVar17) || NAN(fVar14))) ||
                 ((char)param_2[0x19] == '\0')) {
                param_2[0xc] = uVar5;
              }
              else {
                iVar6 = 0;
                *(undefined1 *)(param_2 + 8) = 6;
                param_2[0xc] = 0;
                uVar7 = *(short *)((int)param_2 + 6) + 1;
                uVar8 = (uint)uVar7;
                if (uVar8 < 5) {
                  iVar6 = uVar8 + 0xd;
                }
                param_2[0xd] = (uint)((float)param_2[0xd] * 0.3 + fVar17 * 0.7);
                *(ushort *)((int)param_2 + 6) = uVar7;
                if (uVar8 < 5) {
                  param_2[iVar6] = uVar5;
                }
                uVar18 = FUN_0c67ddfc((float)*param_2 / 25.0);
                FUN_0c36f218(2,0x2ccd0b29,0x2ccd0c90,iVar11,0x2ccd0b29,uVar8,uVar5,uVar13,uVar18);
              }
            }
          }
          *(short *)(param_2 + 6) = (short)param_2[6] + 1;
          *(short *)((int)param_2 + 0x1e) = *(short *)((int)param_2 + 0x1e) + 1;
          *(undefined2 *)((int)param_2 + 0x1a) = 0;
          FUN_0c69eac8(param_2 + 0x1c,param_2 + 0x20);
          uVar7 = *(ushort *)((int)param_2 + 0x1e);
          iVar11 = 0;
          do {
            FUN_0c69e774(param_2 + 0x1c,param_3,param_4);
            FUN_0c69e774(param_2 + 0x20,param_3,param_4);
            bVar3 = iVar11 < (int)(uint)uVar7;
            iVar11 = iVar11 + 1;
          } while (bVar3);
          *(undefined2 *)((int)param_2 + 0x1a) = *(undefined2 *)((int)param_2 + 0x1e);
          param_2[10] = 0;
          *(undefined1 *)(param_2 + 0x19) = 0;
        }
      }
      else {
        *(short *)((int)param_2 + 0x1a) = *(short *)((int)param_2 + 0x1a) + 1;
        if ((fVar17 != 0.8 && fVar17 < 0.8 == NAN(fVar17)) &&
           ((int)((uint)(fVar15 - (float)param_2[9] < 0.15) << 0x1f) < 0)) {
          FUN_0c69e774(param_2 + 0x20,param_3,param_4);
        }
        FUN_0c69e774(param_2 + 0x1c,param_3,param_4);
        param_2[9] = (uint)((fVar15 + (float)param_2[9] *
                                      (float)(longlong)(int)(*(ushort *)((int)param_2 + 0x1a) - 1))
                           / (float)(longlong)(int)(uint)*(ushort *)((int)param_2 + 0x1a));
        param_2[10] = 0;
        *(undefined1 *)(param_2 + 8) = 6;
        *(undefined2 *)((int)param_2 + 0x1e) = 0;
      }
      param_2[0x18] = (uint)fVar15;
      func_0x0c4c8db0(puVar12,param_3,param_4 << 2);
      return;
    }
    param_2[6] = 0x10001;
    start_btmsg_client(puVar12,param_3,param_4 << 2);
    FUN_0c69e774(param_2 + 0x1c,param_3,param_4);
    for (iVar11 = 0; iVar11 < param_4; iVar11 = iVar11 + 1) {
      uVar13 = *param_3;
      param_3 = param_3 + 1;
      FUN_0c6950e8(uVar13,param_2[iVar11 + 0x20]);
    }
    return;
  }
  FUN_0c36f218(4,0x2ccd0b29,0x2ccd0c05,(int)cRam2cd5489c,0x2ccd0b29);
  return;
}


