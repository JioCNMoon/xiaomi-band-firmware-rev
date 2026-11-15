//  @ 0xc405110  (thumb)

void FUN_0c405110(undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  int unaff_r4;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  undefined8 unaff_d8;
  undefined4 uVar10;
  undefined8 unaff_d9;
  undefined8 unaff_d10;
  undefined8 uVar11;
  
  fVar8 = (float)unaff_d8;
  if (param_4 == 2) {
    uVar10 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    fVar8 = (fVar8 + *(float *)(unaff_r4 + 0xb0)) * (float)((ulonglong)unaff_d10 >> 0x20);
  }
  else {
    if (0x31 < param_4) {
      param_4 = 0x32;
    }
    fVar7 = 0.0;
    pfVar4 = (float *)(unaff_r4 + 0xac);
    do {
      fVar6 = *pfVar4;
      pfVar4 = pfVar4 + 1;
      fVar9 = (float)unaff_d8;
      bVar1 = fVar6 < fVar9 == (NAN(fVar6) || NAN(fVar9));
      uVar10 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
      fVar9 = (float)((uint)(fVar6 != fVar9 && bVar1) * (int)fVar6 +
                     (uint)(fVar6 == fVar9 || !bVar1) * (int)fVar9);
      unaff_d8 = CONCAT44(uVar10,fVar9);
      param_2 = param_2 + 1;
      if ((int)((uint)(fVar6 < fVar8) << 0x1f) < 0) {
        fVar8 = fVar6;
      }
      fVar7 = fVar7 + fVar6;
    } while (param_2 < (int)(param_4 & 0xffff));
    fVar8 = ((fVar7 - fVar9) - fVar8) / (float)(longlong)(int)((param_4 & 0xffff) - 2);
  }
  uVar11 = func_0x0c486028(fVar8);
  uVar5 = (undefined4)((ulonglong)uVar11 >> 0x20);
  if (*(char *)(unaff_r4 + 0x1de) < '2') {
    iVar2 = func_0x0c4865bc((int)uVar11,uVar5,0x9999999a,0x3fc99999);
    iVar2 = (uint)(iVar2 == 0) * (int)fVar8 + (uint)(iVar2 != 0) * 0x3e4ccccd;
  }
  else {
    iVar2 = func_0x0c4865bc();
    iVar2 = (uint)(iVar2 == 0) * (int)((ulonglong)unaff_d9 >> 0x20) +
            (uint)(iVar2 != 0) * 0x3e4ccccd;
  }
  *(int *)(unaff_r4 + 0x184) = iVar2;
  iVar3 = func_0x0c4865d0((int)uVar11,uVar5,0x9999999a,0x3fc99999);
  if (iVar3 != 0) {
    func_0x0c486028(uVar10);
    func_0x0c486028();
    func_0x0c486028(iVar2);
    func_0x0c18b3e0(2,0x2c75e359,0x2c75e336,0x49);
  }
  uVar10 = (undefined4)unaff_d9;
  if (6 < *(short *)(unaff_r4 + 0x1a4)) {
    *(undefined4 *)(unaff_r4 + 0x184) = uVar10;
  }
  iVar2 = func_0x0c3fc3c0(*(undefined4 *)(unaff_r4 + 0x184),0);
  if (iVar2 == 0) {
    if ((int)((uint)(*(float *)(unaff_r4 + 0x54) < 4.0) << 0x1f) < 0) {
      *(float *)(unaff_r4 + 0x180) = *(float *)(unaff_r4 + 0x54);
    }
  }
  else {
    *(undefined4 *)(unaff_r4 + 0x180) = uVar10;
  }
  if (*(char *)(unaff_r4 + 0xd) == '\0') {
    *(undefined4 *)(unaff_r4 + 0x17c) = uVar10;
    *(undefined4 *)(unaff_r4 + 0x180) = uVar10;
  }
  return;
}


