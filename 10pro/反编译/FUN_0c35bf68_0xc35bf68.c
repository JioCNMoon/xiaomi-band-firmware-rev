// FUN_0c35bf68 @ 0xc35bf68  (thumb)

void FUN_0c35bf68(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  uint uVar6;
  bool bVar7;
  
  uVar6 = (unaff_r4[5] * (param_4 / param_3) * 100) / param_2;
  iVar2 = FUN_0c35866c();
  if (iVar2 != 0) {
    FUN_0c130d20(6,0x2cb7000c,uVar6,0x37);
  }
  iVar2 = unaff_r4[2];
  if ((uVar6 < 0x37) && (sRam201090e0 == 0)) {
    unaff_r4[3] = unaff_r4[3] + unaff_r5;
    iVar4 = unaff_r4[7];
    unaff_r4[7] = iVar4 + unaff_r5;
    unaff_r4[2] = iVar2 + unaff_r5;
    *unaff_r4 = *unaff_r4 + unaff_r5;
    iVar2 = unaff_r4[5];
    uVar5 = ((iVar4 + unaff_r5) * 10) / (unaff_r4[4] + unaff_r5);
    unaff_r4[4] = unaff_r4[4] + unaff_r5;
    unaff_r4[5] = iVar2 + unaff_r5;
    iVar4 = unaff_r4[8];
    unaff_r4[8] = iVar4 + unaff_r5;
    uVar6 = (iVar4 + unaff_r5) * 10;
    sRam201090e0 = 1;
    bVar7 = (uint)((int)uVar6 / (iVar2 + unaff_r5)) < (uVar5 * 7) / 10;
    if (bVar7) {
      uVar6 = uVar6 / uVar5;
    }
    if (bVar7) {
      unaff_r4[5] = uVar6;
    }
    unaff_r4[1] = unaff_r4[1] + unaff_r5;
    unaff_r4[6] = unaff_r5 + unaff_r4[6];
    iVar2 = FUN_0c35866c();
    if (iVar2 != 0) {
      FUN_0c130d20(6,0x2cb70028);
    }
    iVar2 = unaff_r4[2];
  }
  iVar4 = *unaff_r6;
  unaff_r4[10] = ((iVar4 * 20000000) / unaff_r4[9]) / 0x23;
  if (0 < *unaff_r4) {
    unaff_r4[0xb] = (iVar4 * *unaff_r4) / 0x15e;
  }
  if (0 < unaff_r4[1]) {
    uVar6 = (iVar4 * unaff_r4[1]) / 0x15e;
    unaff_r4[0xc] = uVar6;
    sRam200cc4bc = (short)(((uint)(((iVar4 * unaff_r4[4]) / 0x15e) * 0xfe01) / 0x3f) / uVar6) +
                   -0x3f;
    sRam201090e4 = (short)(((ulonglong)(uint)(((iVar4 * unaff_r4[7]) / 0x15e) * 0xfe01) / 100) /
                          (ulonglong)uVar6) + -100;
  }
  iVar3 = (int)sRam201090e4;
  iVar1 = (int)sRam200cc4bc;
  if (0 < iVar2) {
    uVar6 = (iVar4 * iVar2) / 0x15e;
    unaff_r4[0xd] = uVar6;
    sRam200cc4ba = (short)(((uint)(((iVar4 * unaff_r4[5]) / 0x15e) * 0xfe01) / 0x3f) / uVar6) +
                   -0x3f;
    sRam201090e2 = (short)(((ulonglong)(uint)(((unaff_r4[8] * iVar4) / 0x15e) * 0xfe01) / 100) /
                          (ulonglong)uVar6) + -100;
  }
  iVar2 = sRam200cc4ba - iVar1;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (0xf < iVar2) {
    sRam200cc4ba = (short)((sRam200cc4ba + iVar1) / 2);
  }
  iVar2 = sRam201090e2 - iVar3;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
  }
  if (0xf < iVar2) {
    sRam201090e2 = (short)((sRam201090e2 + iVar3) / 2);
  }
  iVar2 = FUN_0c35866c();
  if (iVar2 != 0) {
    FUN_0c130d20(6,0x2cb6fb08,unaff_r4[9]);
    FUN_0c130d20(6,0x2cb70060,*unaff_r4,unaff_r4[1]);
    FUN_0c130d20(6,0x2cb70088,unaff_r4[3],unaff_r4[4]);
    FUN_0c130d20(6,0x2cb700b0,unaff_r4[6],unaff_r4[7]);
    FUN_0c130d20(6,0x2cb700d8,unaff_r4[0xb],unaff_r4[0xc]);
    return;
  }
  return;
}


