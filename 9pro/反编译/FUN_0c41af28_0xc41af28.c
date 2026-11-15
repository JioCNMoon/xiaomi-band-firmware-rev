//  @ 0xc41af28  (thumb)

undefined4 FUN_0c41af28(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  float *pfVar1;
  undefined4 extraout_r1;
  ushort *puVar2;
  undefined4 extraout_r1_00;
  undefined4 uVar3;
  ushort *puVar4;
  undefined1 uVar5;
  char cVar6;
  byte bVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  
  if (param_1 == 0) {
    return 1;
  }
  puVar4 = *(ushort **)(param_1 + 0x18);
  FUN_0c4174cc(puVar4);
  FUN_0c416fe4(puVar4,*(int *)(param_1 + 0x14) + 0x10,10,0x14,1);
  if (9 < *puVar4 - 1) {
    *puVar4 = 0;
    return 0;
  }
  uVar3 = extraout_r1;
  if (*puVar4 != 1) goto LAB_0c41b07c;
  fVar8 = (float)FUN_0c417534(puVar4,0,0xffffffff);
  fVar9 = (float)FUN_0c417534(puVar4,1,1);
  fVar10 = (float)FUN_0c417534(puVar4,2,0xffffffff);
  fVar11 = (float)func_0x0c3f0d58(puVar4 + 0x3e,9);
  fVar12 = (float)func_0x0c3f0d84(puVar4 + 0x3e,9);
  if (fVar9 == 0.0 || fVar9 < 0.0 != NAN(fVar9)) {
    if (fVar9 <= -0.6) goto LAB_0c41b0a4;
LAB_0c41afca:
    if (fVar9 < 0.4 == NAN(fVar9)) {
      fVar12 = 0.0;
      puVar2 = puVar4;
      do {
        pfVar1 = (float *)(puVar2 + 0xc);
        puVar2 = puVar2 + 6;
        if ((int)((uint)(fVar12 < *pfVar1) << 0x1f) < 0) {
          fVar12 = *pfVar1;
        }
      } while (puVar2 != puVar4 + 0x36);
      if ((int)((uint)(fVar11 - fVar12 < 4.0) << 0x1f) < 0) goto LAB_0c41b124;
    }
    if ((fVar8 < 0.4 == NAN(fVar8)) && (fVar10 < 0.4 == NAN(fVar10))) {
      fVar12 = fVar8 + fVar10;
      uVar5 = fVar12 != 0.8 && fVar12 < 0.8 == NAN(fVar12);
    }
    else {
      uVar5 = 0;
    }
  }
  else {
    if (fVar9 < 0.6 != NAN(fVar9)) goto LAB_0c41afca;
LAB_0c41b0a4:
    fVar14 = fVar11;
    if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) {
      fVar14 = -fVar11;
    }
    if (fVar12 == 0.0 || fVar12 < 0.0 != NAN(fVar12)) {
      fVar13 = -fVar12;
      if (fVar13 == fVar14 || fVar13 < fVar14 != (NAN(fVar13) || NAN(fVar14))) {
LAB_0c41b0ce:
        if (fVar11 != 0.0 && fVar11 < 0.0 == NAN(fVar11)) {
          bVar7 = (byte)(((uint)(fVar11 < 10.0) << 0x1f) >> 0x18) |
                  (byte)(((uint)(fVar11 == 10.0) << 0x1e) >> 0x18);
          fVar12 = fVar11;
          goto LAB_0c41b11c;
        }
        cVar6 = (char)(((uint)(fVar11 < -10.0) << 0x1f) >> 0x18);
      }
      else {
        cVar6 = (char)(((uint)(fVar12 < -10.0) << 0x1f) >> 0x18);
      }
      if (-1 < cVar6) goto LAB_0c41afca;
    }
    else {
      if (fVar12 == fVar14 || fVar12 < fVar14 != (NAN(fVar12) || NAN(fVar14))) goto LAB_0c41b0ce;
      bVar7 = (byte)(((uint)(fVar12 < 10.0) << 0x1f) >> 0x18) |
              (byte)(((uint)(fVar12 == 10.0) << 0x1e) >> 0x18);
LAB_0c41b11c:
      if ((bool)(bVar7 >> 6 & 1) || (bool)(bVar7 >> 7) != NAN(fVar12)) goto LAB_0c41afca;
    }
LAB_0c41b124:
    uVar5 = 0xff;
  }
  func_0x0c486028(fVar10);
  func_0x0c486028(fVar9);
  func_0x0c486028(fVar8);
  func_0x0c18b3e0(2,0x2c76a369,0x2c76a3f2,0x49,0x2c76a369);
  *(undefined1 *)((int)puVar4 + 0xb1) = uVar5;
  uVar3 = extraout_r1_00;
LAB_0c41b07c:
  FUN_0c41abc0(param_1,uVar3,param_3,param_4,1);
  return 0;
}


