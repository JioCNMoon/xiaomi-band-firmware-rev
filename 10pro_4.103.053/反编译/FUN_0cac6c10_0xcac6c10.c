// FUN_0cac6c10 @ 0xcac6c10  (thumb)

void FUN_0cac6c10(int param_1,uint param_2,int param_3,int param_4)

{
  bool bVar1;
  short sVar2;
  byte bVar3;
  ushort uVar4;
  uint uVar5;
  int iVar6;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 in_lr;
  float fVar7;
  float fVar8;
  float extraout_s15;
  float fVar9;
  float fVar10;
  undefined8 uVar11;
  
  FUN_0cac6be4(param_1 + 0xc);
  FUN_0cac6be4(param_1 + 0x18,param_2,param_3,param_4 + 100);
  uVar5 = *(uint *)(param_3 + 0x6c);
  if (param_2 - uVar5 * (param_2 / uVar5) == uVar5 - 1) {
    if (*(ushort *)(param_4 + 0x14) < 0xe) {
      iVar6 = 0;
    }
    else {
      iVar6 = (*(ushort *)(param_4 + 0x14) - 0xd) * 4;
    }
    fVar7 = *(float *)(iVar6 + *(int *)(param_4 + 0x10));
    bVar1 = fVar7 < 1e-06 == NAN(fVar7);
    fVar7 = *(float *)(*(int *)(param_4 + 0x30) + (uint)*(ushort *)(param_4 + 0x34) * 4 + -4) /
            (float)((uint)(fVar7 != 1e-06 && bVar1) * (int)fVar7 +
                   (uint)(fVar7 == 1e-06 || !bVar1) * 0x358637bd);
    FUN_0cac593c(fVar7,param_4 + 0xd8);
    if (*(ushort *)(param_4 + 0x78) < 0xe) {
      iVar6 = 0;
    }
    else {
      iVar6 = (*(ushort *)(param_4 + 0x78) - 0xd) * 4;
    }
    fVar8 = *(float *)(iVar6 + *(int *)(param_4 + 0x74));
    bVar1 = fVar8 < 1e-06 == NAN(fVar8);
    fVar10 = *(float *)(*(int *)(param_4 + 0x94) + (uint)*(ushort *)(param_4 + 0x98) * 4 + -4) /
             (float)((uint)(fVar8 != 1e-06 && bVar1) * (int)fVar8 +
                    (uint)(fVar8 == 1e-06 || !bVar1) * 0x358637bd);
    fVar8 = (float)FUN_0cac593c(fVar10,param_4 + 0xe8);
    iVar6 = (uint)(fVar7 < 0.0) << 0x1f;
    fVar9 = extraout_s15;
    if (iVar6 < 0) {
      fVar9 = -fVar7;
    }
    if (-1 < iVar6) {
      fVar8 = fVar7;
    }
    if (iVar6 < 0) {
      fVar8 = fVar9;
    }
    uVar11 = FUN_0ca9d35c(fVar8);
    iVar6 = FUN_0ca9d92c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),0x9abcaf48,0x3e7ad7f2);
    if ((iVar6 == 0) || (fVar10 = fVar10 / fVar7, (int)((uint)(fVar10 < 0.2) << 0x1f) < 0)) {
      iVar6 = 0;
    }
    else {
      iVar6 = (uint)(fVar10 == 2.0 || fVar10 < 2.0 != NAN(fVar10)) * (int)fVar10;
    }
    FUN_0cac593c(iVar6,param_4 + 200);
  }
  fVar7 = *(float *)(param_1 + 0xc) * 0.5;
  sVar2 = (ushort)(0.0 < fVar7) * (short)(int)fVar7;
  if (((uint)*(byte *)(param_4 + 0x102) -
       (uint)*(byte *)(param_4 + 0x103) *
       ((uint)*(byte *)(param_4 + 0x102) / (uint)*(byte *)(param_4 + 0x103)) & 0xff) == 0) {
    uVar5 = (uint)*(ushort *)(param_4 + 0xfc);
    iVar6 = *(int *)(param_4 + 0xf8);
    if (uVar5 < *(ushort *)(param_4 + 0xfe)) {
      *(short *)(iVar6 + uVar5 * 2) = sVar2;
      *(short *)(param_4 + 0xfc) = *(short *)(param_4 + 0xfc) + 1;
    }
    else {
      func_0x0cbbb388(iVar6,iVar6 + 2,(*(ushort *)(param_4 + 0xfe) - 1) * 2,uVar5,param_4,unaff_r4,
                      unaff_r5,in_lr);
      *(short *)(*(int *)(param_4 + 0xf8) + (*(ushort *)(param_4 + 0xfe) + 0x7fffffff) * 2) = sVar2;
    }
    uVar4 = *(short *)(param_4 + 0x100) + 1;
    if (*(ushort *)(param_4 + 0xfe) <= uVar4) {
      uVar4 = 0;
    }
    *(ushort *)(param_4 + 0x100) = uVar4;
  }
  bVar3 = *(char *)(param_4 + 0x102) + 1;
  if (*(byte *)(param_4 + 0x103) <= bVar3) {
    bVar3 = 0;
  }
  *(byte *)(param_4 + 0x102) = bVar3;
  return;
}


