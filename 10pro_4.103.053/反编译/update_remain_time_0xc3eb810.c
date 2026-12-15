// update_remain_time @ 0xc3eb810  (thumb)

float update_remain_time(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  ushort uVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  bool bVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  int iVar13;
  float fVar14;
  float fVar15;
  
  iVar8 = *(int *)(param_1 + 0x1c);
  if (iVar8 == 0) {
    FUN_0c45f594(1,0x2cc1b960,0x2cc1b934);
    return *(float *)(param_1 + 0x30);
  }
  fVar10 = *(float *)(iVar8 + 4) * 1024.0;
  fVar11 = *(float *)(iVar8 + 0xc) * 1024.0;
  fVar15 = *(float *)(iVar8 + 8) * 1024.0;
  fVar14 = *(float *)(iVar8 + 0x10) * 1024.0;
  iVar12 = (uint)(0.0 < fVar10) * (int)fVar10;
  iVar13 = (uint)(0.0 < fVar11) * (int)fVar11;
  uVar1 = func_0x0c596828(*(undefined4 *)(param_1 + 0x38),0,*(undefined4 *)(param_1 + 0x34),0,0x400)
  ;
  uVar4 = (uint)*(ushort *)(iVar8 + 0x14);
  uVar3 = uVar4;
  if (0x3ff < uVar4) {
    if (uVar1 < 0x400) {
      uVar4 = 0;
      uVar3 = uVar4;
    }
    else if (uVar4 != 0x400) goto LAB_0c3eb90a;
  }
  do {
    uVar2 = func_0x0c596f38(uVar4,0x155,iVar12,0x2ab,iVar13);
    uVar7 = uVar4;
    if (uVar1 == uVar2) goto LAB_0c3eb8b2;
    if (uVar1 < uVar2) {
      if (uVar4 != uVar3) {
        uVar3 = func_0x0c596f38(uVar4 - 2,0x155,iVar12,0x2ab,iVar13);
        bVar9 = uVar1 < uVar3;
        if (uVar1 == uVar3) {
          uVar4 = uVar4 - 2 & 0xffff;
          uVar7 = uVar4;
        }
        else {
          uVar3 = uVar4;
          if (bVar9) {
            uVar3 = uVar4 - 3;
          }
          uVar5 = (ushort)uVar3;
          if (bVar9) {
            uVar4 = uVar4 - 3;
          }
          uVar6 = (ushort)uVar4;
          if (!bVar9) {
            uVar5 = uVar5 - 1;
            uVar6 = uVar6 - 1;
          }
          uVar4 = (uint)uVar5;
          uVar7 = (uint)uVar6;
        }
      }
      goto LAB_0c3eb8b2;
    }
    uVar4 = uVar4 + 5 & 0xffff;
  } while (uVar4 < 0x401);
LAB_0c3eb90a:
  uVar4 = 0x400;
  uVar7 = uVar4;
LAB_0c3eb8b2:
  *(short *)(iVar8 + 0x14) = (short)uVar4;
  iVar8 = func_0x0c596f38(uVar7,0x155,(uint)(0.0 < fVar15) * (int)fVar15,0x2ab,
                          (uint)(0.0 < fVar14) * (int)fVar14);
  fVar10 = (float)func_0x0c597420((*(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x28)) *
                                  (float)(longlong)iVar8,10);
  return fVar10 + *(float *)(param_1 + 0x28);
}


