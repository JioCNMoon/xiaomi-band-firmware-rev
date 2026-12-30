// FUN_0c00bc88 @ 0xc00bc88  (FUN_0c3a2658)

void FUN_0c00bc88(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  short sVar3;
  uint uVar4;
  float *pfVar5;
  char *pcVar6;
  int iVar7;
  bool bVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  pfVar5 = (float *)param_1[0x39a];
  fVar11 = *pfVar5;
  fVar12 = pfVar5[1];
  if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) {
    fVar11 = -fVar11;
  }
  if (fVar12 == 0.0 || fVar12 < 0.0 != NAN(fVar12)) {
    fVar12 = -fVar12;
  }
  fVar10 = pfVar5[3];
  if ((int)((uint)(fVar11 < fVar12) << 0x1f) < 0) {
    fVar11 = fVar12;
  }
  fVar12 = pfVar5[4];
  if (fVar10 == 0.0 || fVar10 < 0.0 != NAN(fVar10)) {
    fVar10 = -fVar10;
  }
  if (fVar12 == 0.0 || fVar12 < 0.0 != NAN(fVar12)) {
    fVar12 = -fVar12;
  }
  fVar9 = fVar11 - pfVar5[2] / (float)*(byte *)(param_1 + 0x1a);
  if (-1 < (int)((uint)(fVar10 < fVar12) << 0x1f)) {
    fVar12 = fVar10;
  }
  if (fVar9 == 0.18 || fVar9 < 0.18 != NAN(fVar9)) {
    uVar2 = 0;
  }
  else {
    fVar12 = fVar12 - pfVar5[5] / (float)*(byte *)(param_1 + 0x1a);
    if (fVar12 == 0.08 || fVar12 < 0.08 != NAN(fVar12)) {
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
    }
  }
  *(undefined1 *)((int)pfVar5 + *(ushort *)(pfVar5 + 0x9c) + 0x18) = uVar2;
  uVar4 = (uint)*(byte *)(param_1[0x39a] + 0x346);
  if (uVar4 < 0x14) {
    *(float *)(param_1[0x39a] + uVar4 * 4 + 0x34c) = fVar11;
    *(char *)(param_1[0x39a] + 0x346) = *(char *)(param_1[0x39a] + 0x346) + '\x01';
    if (0x13 < *(byte *)(param_1[0x39a] + 0x346)) {
      *(undefined1 *)(param_1[0x39a] + 0x346) = 0;
      iVar1 = param_1[0x39a];
      pfVar5 = (float *)(iVar1 + 0x34c);
      do {
        fVar11 = *pfVar5;
        pfVar5 = pfVar5 + 1;
        if (fVar11 != 1.2 && fVar11 < 1.2 == NAN(fVar11)) {
          uVar2 = 1;
          goto LAB_0c00bd9c;
        }
      } while ((float *)(iVar1 + 0x39c) != pfVar5);
      uVar2 = 0;
LAB_0c00bd9c:
      if (*(byte *)(iVar1 + 0x347) < 0x1e) {
        *(undefined1 *)(iVar1 + (uint)*(byte *)(iVar1 + 0x347) + 0x3ec) = uVar2;
        *(char *)(param_1[0x39a] + 0x347) = *(char *)(param_1[0x39a] + 0x347) + '\x01';
      }
      else {
        func_0x0c02935c(iVar1 + 0x3ec,iVar1 + 0x3ed,0x1d);
        *(undefined1 *)(param_1[0x39a] + 0x409) = uVar2;
      }
    }
  }
  *(undefined4 *)param_1[0x39a] = 0xc2c80000;
  *(undefined4 *)(param_1[0x39a] + 4) = 0x42c80000;
  *(undefined4 *)(param_1[0x39a] + 8) = 0;
  *(undefined4 *)(param_1[0x39a] + 0xc) = 0xc2c80000;
  *(undefined4 *)(param_1[0x39a] + 0x10) = 0x42c80000;
  *(undefined4 *)(param_1[0x39a] + 0x14) = 0;
  *(short *)(param_1[0x39a] + 0x270) = *(short *)(param_1[0x39a] + 0x270) + 1;
  if (599 < *(ushort *)(param_1[0x39a] + 0x270)) {
    *(undefined2 *)(param_1[0x39a] + 0x270) = 0;
  }
  *(undefined2 *)(param_2 + 0x272) = 0;
  *(undefined2 *)(param_2 + 0x274) = 0;
  pcVar6 = (char *)(param_2 + 0x18);
  do {
    iVar1 = (int)*pcVar6;
    pcVar6 = pcVar6 + 1;
    uVar4 = *pcVar6 + iVar1;
    bVar8 = uVar4 == 1;
    if (bVar8) {
      uVar4 = (uint)*(ushort *)(param_2 + 0x272);
    }
    sVar3 = (short)uVar4;
    if (bVar8) {
      sVar3 = sVar3 + 1;
    }
    if (bVar8) {
      *(short *)(param_2 + 0x272) = sVar3;
    }
    if (iVar1 == 1) {
      sVar3 = *(short *)(param_2 + 0x274) + 1;
    }
    if (iVar1 == 1) {
      *(short *)(param_2 + 0x274) = sVar3;
    }
  } while ((char *)(param_2 + 0x26f) != pcVar6);
  iVar1 = 0x3c;
  iVar7 = 0;
  func_0x0c029344(*param_1,param_1[1]);
  if (iVar1 == 0 && iVar7 == 0) {
    func_0x0c0025fc(param_2 + 0x276,param_2 + 0x278,0x12);
    sVar3 = *(short *)(param_2 + 0x272);
    if (sVar3 == 0) {
      sVar3 = *(short *)(param_2 + 0x286);
    }
    *(short *)(param_2 + 0x288) = sVar3;
  }
  return;
}


