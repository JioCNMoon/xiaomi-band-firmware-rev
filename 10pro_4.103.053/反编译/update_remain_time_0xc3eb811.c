// update_remain_time @ 0xc3eb811  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

float update_remain_time(int param_1)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort uVar6;
  uint uVar7;
  ushort uVar8;
  uint uVar9;
  int iVar10;
  uint in_fpscr;
  float fVar11;
  float fVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  float fVar16;
  
  iVar10 = *(int *)(param_1 + 0x1c);
  if (iVar10 == 0) {
    func_0x0c45f594(1,_DAT_0c3eb974,_DAT_0c3eb970);
    return *(float *)(param_1 + 0x30);
  }
  fVar11 = *(float *)(iVar10 + 4) * fRam0c3eb96c;
  fVar12 = *(float *)(iVar10 + 0xc) * fRam0c3eb96c;
  fVar16 = *(float *)(iVar10 + 8) * fRam0c3eb96c;
  fVar15 = *(float *)(iVar10 + 0x10) * fRam0c3eb96c;
  iVar13 = (uint)(0.0 < fVar11) * (int)fVar11;
  iVar14 = (uint)(0.0 < fVar12) * (int)fVar12;
  uVar2 = func_0x0c596828(*(undefined4 *)(param_1 + 0x38),0,*(undefined4 *)(param_1 + 0x34),0,0x400)
  ;
  uVar5 = (uint)*(ushort *)(iVar10 + 0x14);
  if (0x3ff < uVar5) {
    if (uVar2 < 0x400) {
      uVar5 = 0;
    }
    else if (uVar5 != 0x400) goto LAB_0c3eb90a;
  }
  uVar7 = uVar5;
  do {
    uVar3 = func_0x0c596f38(uVar7,0x155,iVar13,0x2ab,iVar14);
    uVar9 = uVar7;
    if (uVar2 == uVar3) goto LAB_0c3eb8b2;
    if (uVar2 < uVar3) {
      if (uVar7 != uVar5) {
        uVar5 = func_0x0c596f38(uVar7 - 2,0x155,iVar13,0x2ab,iVar14);
        if (uVar2 == uVar5) {
          uVar7 = uVar7 - 2 & 0xffff;
          uVar9 = uVar7;
        }
        else {
          sVar1 = (short)uVar7;
          if (uVar2 < uVar5) {
            uVar6 = sVar1 - 3;
            uVar8 = sVar1 - 3;
          }
          else {
            uVar6 = sVar1 - 1;
            uVar8 = sVar1 - 1;
          }
          uVar7 = (uint)uVar6;
          uVar9 = (uint)uVar8;
        }
      }
      goto LAB_0c3eb8b2;
    }
    uVar7 = uVar7 + 5 & 0xffff;
  } while (uVar7 < 0x401);
LAB_0c3eb90a:
  uVar7 = 0x400;
  uVar9 = 0x400;
LAB_0c3eb8b2:
  *(short *)(iVar10 + 0x14) = (short)uVar7;
  uVar4 = func_0x0c596f38(uVar9,0x155,(uint)(0.0 < fVar16) * (int)fVar16,0x2ab,
                          (uint)(0.0 < fVar15) * (int)fVar15);
  fVar11 = (float)VectorSignedToFloat(uVar4,(byte)(in_fpscr >> 0x16) & 3);
  fVar11 = (float)func_0x0c597420((*(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x28)) * fVar11
                                  ,10);
  return fVar11 + *(float *)(param_1 + 0x28);
}


