// FUN_0c85496c @ 0xc85496c  (thumb)

void FUN_0c85496c(int param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  undefined4 uVar10;
  int iVar11;
  bool bVar12;
  float fVar13;
  float fVar14;
  
  uVar1 = func_0x0c596998();
  iVar2 = func_0x0c597408(param_1);
  if (uVar1 != 0x31) {
    if (0x31 < uVar1) {
      if (uVar1 != 0x42) {
        return;
      }
      iVar2 = *(int *)(param_1 + 0x10);
      if (iVar2 == 0) {
        return;
      }
      *(int *)(iVar2 + 0x54) = *(int *)(iVar2 + 0x54) << 1;
      return;
    }
    if (uVar1 == 0xb) {
      iVar3 = func_0x0c5973f0(param_1);
      if (iVar3 == 0) {
        return;
      }
      uVar10 = *(undefined4 *)(iVar2 + 0x38);
      iVar2 = func_0x0c596060(uVar10);
      iVar4 = func_0x0c596ae8(uVar10);
      if (iVar2 + iVar4 < 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = func_0x0c596060(uVar10);
        iVar4 = func_0x0c596ae8(uVar10);
        fVar13 = *(float *)(iVar3 + 0x30);
        if (-1 < (int)((uint)(fVar13 < 0.0) << 0x1f)) {
          fVar13 = 0.0;
        }
        fVar14 = (float)(longlong)-(iVar2 + iVar4);
        bVar12 = fVar14 < fVar13 == (NAN(fVar14) || NAN(fVar13));
        iVar2 = (uint)(fVar14 != fVar13 && bVar12) * (int)fVar14 +
                (uint)(fVar14 == fVar13 || !bVar12) * (int)fVar13;
      }
      *(int *)(iVar3 + 0x30) = iVar2;
      return;
    }
    if (uVar1 != 0xe) {
      return;
    }
  }
  if (*(char *)(iVar2 + 0xbd) == '\0') {
    iVar3 = func_0x0c596478(*(undefined4 *)(iVar2 + 0x38));
    iVar3 = iVar3 + -1;
    if (-1 < iVar3) {
      uVar10 = 1;
      do {
        iVar4 = func_0x0c597210(*(undefined4 *)(iVar2 + 0x38),iVar3);
        iVar5 = func_0x0c595f78();
        if (iVar5 == 0) {
          iVar4 = *(int *)(iVar4 + 0x20) - *(int *)(*(int *)(iVar2 + 0x38) + 0x20);
          if (*(int *)(iVar2 + 0x84) == 0) {
            iVar5 = FUN_0c853ddc(iVar2,iVar3);
            if (iVar5 != 0) {
              iVar8 = *(int *)(iVar5 + 4);
              *(uint *)(iVar5 + 0x2c) = *(uint *)(iVar5 + 0x2c) & 0xfffffffe;
              iVar9 = *(int *)(iVar2 + 0x5c);
              iVar11 = *(int *)(iVar8 + 0x1c);
              iVar6 = func_0x0c595f78(iVar8);
              iVar11 = (iVar11 - iVar6) + (0x150 - iVar9 >> 1);
              iVar9 = *(int *)(iVar8 + 0x20);
              iVar6 = func_0x0c597318(iVar8);
              iVar8 = *(int *)(iVar5 + 0x20);
              iVar4 = (iVar9 - iVar6) + iVar4;
              *(int *)(iVar5 + 0x20) = iVar4;
              iVar4 = iVar4 - iVar8;
              iVar6 = iVar11 - *(int *)(iVar5 + 0x1c);
              *(int *)(iVar5 + 0x24) = *(int *)(iVar5 + 0x24) + iVar6;
              *(int *)(iVar5 + 0x28) = *(int *)(iVar5 + 0x28) + iVar4;
              *(int *)(iVar5 + 0x1c) = iVar11;
              func_0x0c5976c8(iVar5,iVar6,iVar4,0);
            }
          }
          else {
            FUN_0c853454(iVar2,iVar3,iVar4,uVar10);
          }
          uVar10 = 0;
        }
        else {
          if (*(char *)(iVar2 + 0x8c) == '\0') {
            uVar7 = 0xc;
          }
          else {
            uVar7 = 0xe;
          }
          func_0x0c596078(iVar4,uVar7);
          func_0x0c5974a0(iVar4,0);
        }
        bVar12 = iVar3 != 0;
        iVar3 = iVar3 + -1;
      } while (bVar12);
    }
  }
  return;
}


