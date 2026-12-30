// FUN_0c4b98d0 @ 0xc4b98d0  (thumb)

void FUN_0c4b98d0(int param_1,uint param_2,uint *param_3,int param_4)

{
  bool bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  float fVar5;
  float fVar6;
  float extraout_s15;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  
  param_4 = param_4 + 0xf8;
  param_1 = param_1 + 0x18;
  for (uVar4 = 0; uVar4 < *param_3; uVar4 = uVar4 + 1) {
    FUN_0c4b98a4(param_1 + -0xc,param_2,param_3,param_4 + -0xf8);
    FUN_0c4b98a4(param_1,param_2,param_3,param_4 + -0x94);
    uVar2 = param_3[0x16];
    if (param_2 - uVar2 * (param_2 / uVar2) == uVar2 - 1) {
      if (*(ushort *)(param_4 + -0xe4) < 0xe) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(ushort *)(param_4 + -0xe4) - 0xd) * 4;
      }
      fVar5 = *(float *)(iVar3 + *(int *)(param_4 + -0xe8));
      bVar1 = fVar5 < 1e-06 == NAN(fVar5);
      fVar5 = *(float *)(*(int *)(param_4 + -200) + (uint)*(ushort *)(param_4 + -0xc4) * 4 + -4) /
              (float)((uint)(fVar5 != 1e-06 && bVar1) * (int)fVar5 +
                     (uint)(fVar5 == 1e-06 || !bVar1) * 0x358637bd);
      FUN_0c4b7438(fVar5,param_4 + -0x20);
      if (*(ushort *)(param_4 + -0x80) < 0xe) {
        iVar3 = 0;
      }
      else {
        iVar3 = (*(ushort *)(param_4 + -0x80) - 0xd) * 4;
      }
      fVar6 = *(float *)(iVar3 + *(int *)(param_4 + -0x84));
      bVar1 = fVar6 < 1e-06 == NAN(fVar6);
      fVar8 = *(float *)(*(int *)(param_4 + -100) + (uint)*(ushort *)(param_4 + -0x60) * 4 + -4) /
              (float)((uint)(fVar6 != 1e-06 && bVar1) * (int)fVar6 +
                     (uint)(fVar6 == 1e-06 || !bVar1) * 0x358637bd);
      fVar6 = (float)FUN_0c4b7438(fVar8,param_4 + -0x10);
      iVar3 = (uint)(fVar5 < 0.0) << 0x1f;
      fVar7 = extraout_s15;
      if (iVar3 < 0) {
        fVar7 = -fVar5;
      }
      if (-1 < iVar3) {
        fVar6 = fVar5;
      }
      if (iVar3 < 0) {
        fVar6 = fVar7;
      }
      uVar9 = FUN_0c486028(fVar6);
      iVar3 = FUN_0c4865f8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0x9abcaf48,0x3e7ad7f2);
      if ((iVar3 == 0) || (fVar8 = fVar8 / fVar5, (int)((uint)(fVar8 < 0.2) << 0x1f) < 0)) {
        iVar3 = 0;
      }
      else {
        iVar3 = (uint)(fVar8 == 2.0 || fVar8 < 2.0 != NAN(fVar8)) * (int)fVar8;
      }
      FUN_0c4b7438(iVar3,param_4 + -0x30);
    }
    fVar5 = *(float *)(param_1 + -0xc) * 0.5;
    FUN_0c4b6f36(param_4,(uint)(0.0 < fVar5) * (int)fVar5 & 0xffff);
    param_4 = param_4 + 0x104;
    param_1 = param_1 + 0x24;
  }
  return;
}


