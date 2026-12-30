// FUN_0c35bf98 @ 0xc35bf98  (thumb)

void FUN_0c35bf98(undefined2 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r6;
  char in_ZR;
  bool bVar6;
  
  if (in_ZR != '\0') {
    unaff_r4[3] = unaff_r4[3] + unaff_r5;
    iVar4 = unaff_r4[7];
    unaff_r4[7] = iVar4 + unaff_r5;
    unaff_r4[2] = param_2 + unaff_r5;
    *unaff_r4 = *unaff_r4 + unaff_r5;
    iVar1 = unaff_r4[5];
    uVar5 = ((iVar4 + unaff_r5) * 10) / (unaff_r4[4] + unaff_r5);
    unaff_r4[4] = unaff_r4[4] + unaff_r5;
    unaff_r4[5] = iVar1 + unaff_r5;
    iVar4 = unaff_r4[8];
    unaff_r4[8] = iVar4 + unaff_r5;
    uVar3 = (iVar4 + unaff_r5) * 10;
    *param_1 = 1;
    bVar6 = (uint)((int)uVar3 / (iVar1 + unaff_r5)) < (uVar5 * 7) / 10;
    if (bVar6) {
      uVar3 = uVar3 / uVar5;
    }
    if (bVar6) {
      unaff_r4[5] = uVar3;
    }
    unaff_r4[1] = unaff_r4[1] + unaff_r5;
    unaff_r4[6] = unaff_r5 + unaff_r4[6];
    iVar1 = FUN_0c35866c();
    if (iVar1 != 0) {
      FUN_0c130d20(6,0x2cb70028);
    }
    param_2 = unaff_r4[2];
  }
  iVar1 = *unaff_r6;
  unaff_r4[10] = ((iVar1 * 20000000) / unaff_r4[9]) / 0x23;
  if (0 < *unaff_r4) {
    unaff_r4[0xb] = (iVar1 * *unaff_r4) / 0x15e;
  }
  if (0 < unaff_r4[1]) {
    uVar3 = (iVar1 * unaff_r4[1]) / 0x15e;
    unaff_r4[0xc] = uVar3;
    sRam200cc4bc = (short)(((uint)(((iVar1 * unaff_r4[4]) / 0x15e) * 0xfe01) / 0x3f) / uVar3) +
                   -0x3f;
    sRam201090e4 = (short)(((ulonglong)(uint)(((iVar1 * unaff_r4[7]) / 0x15e) * 0xfe01) / 100) /
                          (ulonglong)uVar3) + -100;
  }
  iVar2 = (int)sRam201090e4;
  iVar4 = (int)sRam200cc4bc;
  if (0 < param_2) {
    uVar3 = (iVar1 * param_2) / 0x15e;
    unaff_r4[0xd] = uVar3;
    sRam200cc4ba = (short)(((uint)(((iVar1 * unaff_r4[5]) / 0x15e) * 0xfe01) / 0x3f) / uVar3) +
                   -0x3f;
    sRam201090e2 = (short)(((ulonglong)(uint)(((unaff_r4[8] * iVar1) / 0x15e) * 0xfe01) / 100) /
                          (ulonglong)uVar3) + -100;
  }
  iVar1 = sRam200cc4ba - iVar4;
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  if (0xf < iVar1) {
    sRam200cc4ba = (short)((sRam200cc4ba + iVar4) / 2);
  }
  iVar1 = sRam201090e2 - iVar2;
  if (iVar1 < 0) {
    iVar1 = -iVar1;
  }
  if (0xf < iVar1) {
    sRam201090e2 = (short)((sRam201090e2 + iVar2) / 2);
  }
  iVar1 = FUN_0c35866c();
  if (iVar1 != 0) {
    FUN_0c130d20(6,0x2cb6fb08,unaff_r4[9]);
    FUN_0c130d20(6,0x2cb70060,*unaff_r4,unaff_r4[1]);
    FUN_0c130d20(6,0x2cb70088,unaff_r4[3],unaff_r4[4]);
    FUN_0c130d20(6,0x2cb700b0,unaff_r4[6],unaff_r4[7]);
    FUN_0c130d20(6,0x2cb700d8,unaff_r4[0xb],unaff_r4[0xc]);
    return;
  }
  return;
}


