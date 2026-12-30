// FUN_0c6e5670 @ 0xc6e5670  (thumb)

void FUN_0c6e5670(int param_1,int param_2,int param_3,int param_4)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  float *pfVar6;
  bool bVar7;
  bool bVar8;
  undefined8 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  
  func_0x0c4c8980(param_2 + 4,0,0x24,param_4,param_4);
  *(undefined1 *)(param_2 + 0x28) = 0xff;
  *(undefined4 *)(param_2 + 0x2c) = 0;
  *(undefined1 *)(param_2 + 1) = 8;
  if (*(char *)(param_4 + 2) == '\x01') {
    *(undefined4 *)(param_2 + 0x14) = *(undefined4 *)(param_3 + 0x14);
    *(undefined4 *)(param_2 + 0x18) = *(undefined4 *)(param_3 + 0x18);
    *(undefined4 *)(param_2 + 0x1c) = *(undefined4 *)(param_3 + 0x1c);
    *(undefined4 *)(param_2 + 0x24) = *(undefined4 *)(param_3 + 0x20);
  }
  iVar5 = 1;
  fVar11 = 0.0;
  iVar4 = 0;
  pfVar1 = (float *)(param_2 + 8);
  do {
    fVar10 = *pfVar1;
    pfVar1 = pfVar1 + 1;
    if (fVar10 != fVar11 && fVar10 < fVar11 == (NAN(fVar10) || NAN(fVar11))) {
      iVar4 = iVar5;
    }
    iVar5 = iVar5 + 1;
    if (fVar10 != fVar11 && fVar10 < fVar11 == (NAN(fVar10) || NAN(fVar11))) {
      fVar11 = fVar10;
    }
  } while (iVar5 != 9);
  *(float *)(param_2 + 0x2c) = fVar11;
  *(char *)(param_2 + 0x28) = (char)iVar4;
  iVar4 = iRam20136e6c;
  if ((-1 < (int)((uint)(fVar11 < 0.001) << 0x1f)) && (*(char *)(param_4 + 2) == '\x01')) {
    iVar5 = iRam20136e6c;
    if (0 < iRam20136e6c) {
      iRam20136e6c = iRam20136e6c + -1;
      iVar5 = 0xff;
    }
    uVar3 = (undefined1)iVar5;
    if (0 < iVar4) {
      *(undefined1 *)(param_2 + 0x28) = uVar3;
      uVar3 = 8;
    }
    if (0 < iVar4) {
      *(undefined4 *)(param_2 + 0x2c) = 0;
    }
    if (0 < iVar4) {
      *(undefined1 *)(param_2 + 1) = uVar3;
    }
    *(int *)(iRam20136e68 * 4 + 0x200e0f3c) = (int)*(char *)(param_2 + 0x28);
    iVar5 = iRam20136e68 + 1;
    bVar8 = SBORROW4(iVar5,2);
    bVar7 = iVar5 != 2;
    if (2 < iVar5) {
      iVar5 = 0;
    }
    if (bVar7 && iRam20136e68 + -1 < 0 == bVar8) {
      uRam20136e64 = 1;
    }
    iRam20136e68 = iVar5;
    if ((((iVar4 < 1) &&
         (FUN_0c6e55c0(param_2,0x200e0f3c,0x20136e64,0x20136e6c), *(char *)(param_2 + 1) == '\b'))
        && (1 < *(byte *)(param_3 + 0x24))) && (param_1 != 0)) {
      pfVar6 = (float *)(param_1 + 0x157c);
      fVar11 = 0.0;
      pfVar1 = pfVar6;
      do {
        fVar10 = *pfVar1;
        pfVar1 = pfVar1 + 1;
        fVar11 = fVar11 + fVar10;
      } while ((float *)(param_1 + 0x166c) != pfVar1);
      fVar10 = 0.0;
      do {
        fVar12 = *pfVar6;
        pfVar6 = pfVar6 + 1;
        fVar12 = fVar12 - fVar11 / 60.0;
        fVar10 = fVar10 + fVar12 * fVar12;
      } while ((float *)(param_1 + 0x166c) != pfVar6);
      uVar2 = FUN_0c67ddfc(fVar10 / 60.0);
      uVar3 = SUB41(pfVar6,0);
      uVar9 = Started(uVar2);
      fVar11 = (float)FUN_0c67e49c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
      iVar4 = (uint)(fVar11 < 0.3) << 0x1f;
      if (iVar4 < 0) {
        uVar3 = 7;
      }
      if (iVar4 < 0) {
        *(undefined1 *)(param_2 + 1) = uVar3;
      }
    }
    *(undefined1 *)(param_2 + 2) = *(undefined1 *)(param_2 + 1);
  }
  return;
}


