// FUN_0c5c404c @ 0xc5c404c  (thumb)

void FUN_0c5c404c(int param_1,undefined4 *param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 unaff_r4;
  int iVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 in_lr;
  bool bVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  longlong lVar14;
  undefined8 uVar15;
  
  iVar7 = *(int *)(param_1 + 8);
  if (iVar7 == 0) {
    return;
  }
  fVar13 = (float)param_2[4];
  fVar12 = (float)param_2[3];
  fVar11 = (float)param_2[2];
  lVar14 = FUN_0ca9dd58(*param_2,param_2[1],1000,0);
  uVar4 = (uint)((ulonglong)lVar14 >> 0x20);
  if ((iVar7 != 0) && (*(int *)(iVar7 + 0x34) != 0)) {
    uVar2 = *(uint *)(iVar7 + 0x38);
    uVar3 = *(uint *)(iVar7 + 0x3c);
    uVar9 = uVar2 | uVar3;
    if ((uVar9 != 0) &&
       (bVar10 = (uint)lVar14 <= uVar2, uVar9 = (uVar3 - uVar4) - (uint)!bVar10,
       uVar3 <= uVar4 && (uint)bVar10 <= uVar3 - uVar4)) {
      lVar1 = lVar14 - *(longlong *)(iVar7 + 0x38);
      uVar2 = (uint)lVar1;
      uVar4 = (uint)((ulonglong)lVar1 >> 0x20);
      uVar3 = uVar4 - (0x47 >= uVar2);
      if (uVar4 == 0 && (0x47 < uVar2) <= uVar4) {
        return;
      }
    }
    *(longlong *)(iVar7 + 0x38) = lVar14;
    FUN_0c5614a8(fVar12 * fVar12 + fVar11 * fVar11 + fVar13 * fVar13,uVar2,uVar3);
    FUN_0cacc60c(*(undefined4 *)(iVar7 + 0x34));
    if (*(int *)(*(int *)(iVar7 + 0x34) + 4) == *(int *)(*(int *)(iVar7 + 0x34) + 8)) {
      fVar11 = (float)FUN_0cacce84();
      if ((int)((uint)(fVar11 < 0.15) << 0x1f) < 0) {
        uVar9 = 0;
      }
      else if ((int)((uint)(fVar11 < 0.45) << 0x1f) < 0) {
        uVar9 = 1;
      }
      else if ((int)((uint)(fVar11 < 2.25) << 0x1f) < 0) {
        uVar9 = 2;
      }
      else {
        iVar5 = (uint)(fVar11 < 6.254) << 0x1f;
        if (iVar5 < 0) {
          uVar9 = 3;
        }
        if (-1 < iVar5) {
          uVar9 = 4;
        }
      }
      *(undefined4 *)(iVar7 + 0x48) = 0;
      *(undefined4 *)(iVar7 + 0x4c) = 0;
      *(uint *)(iVar7 + 0x40) = uVar9;
      if ((*(char *)(iVar7 + 0x2d0) == '\0') || ((bool)*(char *)(iVar7 + 0x2d1) != (int)uVar9 < 2))
      {
        *(bool *)(iVar7 + 0x2d1) = (int)uVar9 < 2;
        *(undefined1 *)(iVar7 + 0x2d0) = 1;
        uVar15 = FUN_0ca9d35c(fVar11);
        uVar6 = 0x2ce19c74;
        if ((int)uVar9 < 2) {
          uVar6 = 0x2ce180d3;
        }
        FUN_0c561638(2,0x2ce19c41,0x2ce19c7b,(int)cRam2ce47c6a,0x2ce19c41,uVar9,uVar15,uVar6);
      }
      iVar7 = *(int *)(iVar7 + 0x34);
      if (iVar7 == 0) {
        uVar8 = 0x61;
        uVar6 = 0x2cd106f8;
      }
      else {
        if (0xc < *(int *)(iVar7 + 4)) {
          iVar5 = *(int *)(iVar7 + 0xc) + 0xd;
          *(int *)(iVar7 + 4) = *(int *)(iVar7 + 4) + -0xd;
          *(int *)(iVar7 + 0xc) = iVar5 - *(int *)(iVar7 + 8) * (iVar5 / *(int *)(iVar7 + 8));
          return;
        }
        uVar8 = 0x62;
        uVar6 = 0x2cd10704;
      }
      FUN_0c561638(4,0x2cd10650,0x2cd10654,(int)cRam2ce47c6c,0x2cd10650,0x2cd1069c,uVar8,uVar6,
                   unaff_r4,in_lr);
      return;
    }
  }
  return;
}


