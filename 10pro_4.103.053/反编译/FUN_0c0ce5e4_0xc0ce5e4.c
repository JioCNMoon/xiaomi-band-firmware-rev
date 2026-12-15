// FUN_0c0ce5e4 @ 0xc0ce5e4  (thumb)

void FUN_0c0ce5e4(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  float *pfVar5;
  short sVar6;
  uint uVar7;
  undefined1 uVar8;
  char *pcVar9;
  int iVar10;
  uint uVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  pfVar5 = (float *)param_1[0x3ac];
  fVar15 = *pfVar5;
  fVar16 = pfVar5[1];
  if (fVar15 == 0.0 || fVar15 < 0.0 != NAN(fVar15)) {
    fVar15 = -fVar15;
  }
  if (fVar16 == 0.0 || fVar16 < 0.0 != NAN(fVar16)) {
    fVar16 = -fVar16;
  }
  fVar14 = pfVar5[3];
  if ((int)((uint)(fVar15 < fVar16) << 0x1f) < 0) {
    fVar15 = fVar16;
  }
  fVar16 = pfVar5[4];
  if (fVar14 == 0.0 || fVar14 < 0.0 != NAN(fVar14)) {
    fVar14 = -fVar14;
  }
  if (fVar16 == 0.0 || fVar16 < 0.0 != NAN(fVar16)) {
    fVar16 = -fVar16;
  }
  fVar13 = fVar15 - pfVar5[2] / (float)*(byte *)(param_1 + 0x1a);
  if (-1 < (int)((uint)(fVar14 < fVar16) << 0x1f)) {
    fVar16 = fVar14;
  }
  if (fVar13 == 0.18 || fVar13 < 0.18 != NAN(fVar13)) {
    uVar8 = 0;
  }
  else {
    fVar16 = fVar16 - pfVar5[5] / (float)*(byte *)(param_1 + 0x1a);
    if (fVar16 == 0.08 || fVar16 < 0.08 != NAN(fVar16)) {
      uVar8 = 0;
    }
    else {
      uVar8 = 1;
    }
  }
  *(undefined1 *)((int)pfVar5 + *(ushort *)(pfVar5 + 0x9c) + 0x18) = uVar8;
  uVar7 = (uint)*(byte *)(param_1[0x3ac] + 0x356);
  if (uVar7 < 0x14) {
    *(float *)(param_1[0x3ac] + uVar7 * 4 + 0x35c) = fVar15;
    *(char *)(param_1[0x3ac] + 0x356) = *(char *)(param_1[0x3ac] + 0x356) + '\x01';
    if (0x13 < *(byte *)(param_1[0x3ac] + 0x356)) {
      *(undefined1 *)(param_1[0x3ac] + 0x356) = 0;
      iVar2 = param_1[0x3ac];
      pfVar5 = (float *)(iVar2 + 0x35c);
      do {
        fVar15 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        if (fVar15 != 1.2 && fVar15 < 1.2 == NAN(fVar15)) {
          uVar8 = 1;
          goto LAB_0c0ce704;
        }
      } while ((float *)(iVar2 + 0x3ac) != pfVar5);
      uVar8 = 0;
LAB_0c0ce704:
      if (*(byte *)(iVar2 + 0x357) < 0x1e) {
        *(undefined1 *)(iVar2 + (uint)*(byte *)(iVar2 + 0x357) + 0x3fc) = uVar8;
        *(char *)(param_1[0x3ac] + 0x357) = *(char *)(param_1[0x3ac] + 0x357) + '\x01';
      }
      else {
        func_0x0c0eec8c(iVar2 + 0x3fc,iVar2 + 0x3fd,0x1d);
        *(undefined1 *)(param_1[0x3ac] + 0x419) = uVar8;
      }
    }
  }
  *(undefined4 *)param_1[0x3ac] = 0xc2c80000;
  *(undefined4 *)(param_1[0x3ac] + 4) = 0x42c80000;
  *(undefined4 *)(param_1[0x3ac] + 8) = 0;
  *(undefined4 *)(param_1[0x3ac] + 0xc) = 0xc2c80000;
  *(undefined4 *)(param_1[0x3ac] + 0x10) = 0x42c80000;
  *(undefined4 *)(param_1[0x3ac] + 0x14) = 0;
  *(short *)(param_1[0x3ac] + 0x270) = *(short *)(param_1[0x3ac] + 0x270) + 1;
  if (599 < *(ushort *)(param_1[0x3ac] + 0x270)) {
    *(undefined2 *)(param_1[0x3ac] + 0x270) = 0;
  }
  *(undefined2 *)(param_2 + 0x272) = 0;
  *(undefined2 *)(param_2 + 0x274) = 0;
  pcVar9 = (char *)(param_2 + 0x18);
  do {
    iVar2 = (int)*pcVar9;
    pcVar9 = pcVar9 + 1;
    uVar7 = *pcVar9 + iVar2;
    bVar12 = uVar7 == 1;
    if (bVar12) {
      uVar7 = (uint)*(ushort *)(param_2 + 0x272);
    }
    sVar6 = (short)uVar7;
    if (bVar12) {
      sVar6 = sVar6 + 1;
    }
    if (bVar12) {
      *(short *)(param_2 + 0x272) = sVar6;
    }
    if (iVar2 == 1) {
      sVar6 = *(short *)(param_2 + 0x274) + 1;
    }
    if (iVar2 == 1) {
      *(short *)(param_2 + 0x274) = sVar6;
    }
  } while ((char *)(param_2 + 0x26f) != pcVar9);
  iVar2 = 0x3c;
  iVar10 = 0;
  func_0x0c0eec04(*param_1,param_1[1]);
  if (iVar2 == 0 && iVar10 == 0) {
    FUN_0c0c1df4(param_2 + 0x276,param_2 + 0x278,0x12);
    sVar6 = *(short *)(param_2 + 0x272);
    if (sVar6 == 0) {
      sVar6 = *(short *)(param_2 + 0x286);
    }
    *(short *)(param_2 + 0x288) = sVar6;
    uVar7 = (uint)*(byte *)((int)param_1 + 0xde5);
    if ((uVar7 == 0) && (iVar2 = FUN_0c0c87d4(param_1), iVar2 != 0)) {
      cVar1 = *(char *)(param_2 + 0x298);
      if ((cVar1 == -1) || (*(char *)(param_2 + 0x298) = cVar1 + '\x01', 2 < (byte)(cVar1 + 1U))) {
        if (*(int *)(param_2 + 0x2a0) == 0 && *(int *)(param_2 + 0x2a4) == 0) {
          *(undefined4 *)(param_2 + 0x2a0) = param_3;
          *(undefined4 *)(param_2 + 0x2a4) = param_4;
        }
        *(undefined4 *)(param_2 + 0x290) = param_3;
        *(undefined4 *)(param_2 + 0x294) = param_4;
      }
    }
    else {
      iVar10 = *(int *)(param_2 + 0x2a0);
      iVar2 = *(int *)(param_2 + 0x2a4);
      if (iVar10 != 0 || iVar2 != 0) {
        uVar11 = (uint)*(byte *)(param_2 + 0x298);
        uVar3 = func_0x0c0eec04(*(undefined4 *)(param_2 + 0x290),*(undefined4 *)(param_2 + 0x294),
                                1000000000,0);
        uVar4 = func_0x0c0eec04(iVar10,iVar2,1000000000,0);
        func_0x0c0eeacc(4,0x200a4ac2,0x200a5e77,(int)cRam2ce47c6c,0x200a4ac2,uVar4,uVar3,uVar11,
                        uVar7);
      }
      *(undefined1 *)(param_2 + 0x298) = 0;
      *(undefined4 *)(param_2 + 0x2a0) = 0;
      *(undefined4 *)(param_2 + 0x2a4) = 0;
    }
  }
  return;
}


