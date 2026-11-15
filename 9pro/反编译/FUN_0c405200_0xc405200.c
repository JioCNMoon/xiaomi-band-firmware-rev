//  @ 0xc405200  (thumb)

void FUN_0c405200(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  float *pfVar4;
  undefined4 uVar5;
  int unaff_r4;
  float in_s13;
  float fVar6;
  float in_s15;
  float fVar7;
  undefined8 unaff_d8;
  undefined4 uVar8;
  undefined8 unaff_d9;
  undefined8 uVar9;
  
  pfVar4 = (float *)(unaff_r4 + 0xac);
  do {
    fVar6 = *pfVar4;
    pfVar4 = pfVar4 + 1;
    fVar7 = (float)unaff_d8;
    bVar1 = fVar6 < fVar7 == (NAN(fVar6) || NAN(fVar7));
    uVar8 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
    fVar7 = (float)((uint)(fVar6 != fVar7 && bVar1) * (int)fVar6 +
                   (uint)(fVar6 == fVar7 || !bVar1) * (int)fVar7);
    unaff_d8 = CONCAT44(uVar8,fVar7);
    param_3 = param_3 + 1;
    if ((int)((uint)(fVar6 < in_s13) << 0x1f) < 0) {
      in_s13 = fVar6;
    }
    in_s15 = in_s15 + fVar6;
  } while (param_3 < param_4);
  fVar6 = ((in_s15 - fVar7) - in_s13) / (float)(longlong)(param_4 + -2);
  uVar9 = func_0x0c486028(fVar6);
  uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
  if (*(char *)(unaff_r4 + 0x1de) < '2') {
    iVar2 = func_0x0c4865bc((int)uVar9,uVar5,0x9999999a,0x3fc99999);
    iVar2 = (uint)(iVar2 == 0) * (int)fVar6 + (uint)(iVar2 != 0) * 0x3e4ccccd;
  }
  else {
    iVar2 = func_0x0c4865bc();
    iVar2 = (uint)(iVar2 == 0) * (int)((ulonglong)unaff_d9 >> 0x20) +
            (uint)(iVar2 != 0) * 0x3e4ccccd;
  }
  *(int *)(unaff_r4 + 0x184) = iVar2;
  iVar3 = func_0x0c4865d0((int)uVar9,uVar5,0x9999999a,0x3fc99999);
  if (iVar3 != 0) {
    func_0x0c486028(uVar8);
    func_0x0c486028();
    func_0x0c486028(iVar2);
    func_0x0c18b3e0(2,0x2c75e359,0x2c75e336,0x49);
  }
  uVar8 = (undefined4)unaff_d9;
  if (6 < *(short *)(unaff_r4 + 0x1a4)) {
    *(undefined4 *)(unaff_r4 + 0x184) = uVar8;
  }
  iVar2 = func_0x0c3fc3c0(*(undefined4 *)(unaff_r4 + 0x184),0);
  if (iVar2 == 0) {
    if ((int)((uint)(*(float *)(unaff_r4 + 0x54) < 4.0) << 0x1f) < 0) {
      *(float *)(unaff_r4 + 0x180) = *(float *)(unaff_r4 + 0x54);
    }
  }
  else {
    *(undefined4 *)(unaff_r4 + 0x180) = uVar8;
  }
  if (*(char *)(unaff_r4 + 0xd) == '\0') {
    *(undefined4 *)(unaff_r4 + 0x17c) = uVar8;
    *(undefined4 *)(unaff_r4 + 0x180) = uVar8;
  }
  return;
}


