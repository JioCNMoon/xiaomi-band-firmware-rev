// ensure_active_sync @ 0xc4559d9  (thumb)

/* WARNING: Type propagation algorithm not settling */

void ensure_active_sync(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_r1;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  uint in_fpscr;
  float fVar13;
  float fVar14;
  
  func_0x0c4555ec(param_1,param_2,0x10000,0);
  iVar5 = func_0x0c43edd8(param_1,2);
  if ((*(byte *)(param_1 + 0xb8) & 0xfd) == 0) {
    iVar6 = func_0x0c596060(*(undefined4 *)(param_1 + 8));
    iVar7 = func_0x0c596ae8(*(undefined4 *)(param_1 + 8));
  }
  else {
    iVar6 = func_0x0c5960f0();
    iVar7 = func_0x0c596c40(*(undefined4 *)(param_1 + 8));
  }
  if (iVar5 < iVar7) {
    *(undefined1 *)(param_1 + 0xca) = 0;
  }
  else if (*(char *)(param_1 + 0xca) == '\0') {
    *(undefined1 *)(param_1 + 0xca) = 1;
    func_0x0c4555ec(param_1,1,0x20000,0);
  }
  if (iVar5 < iVar6) {
    *(undefined1 *)(param_1 + 0xcb) = 0;
    cVar1 = *(char *)(param_1 + 0xc6);
  }
  else if (*(char *)(param_1 + 0xcb) == '\0') {
    *(undefined1 *)(param_1 + 0xcb) = 1;
    func_0x0c4555ec(param_1,1,0x40000,0);
    cVar1 = *(char *)(param_1 + 0xc6);
  }
  else {
    cVar1 = *(char *)(param_1 + 0xc6);
  }
  if (((cVar1 != '\x01') || (func_0x0c4558e8(param_1), *(char *)(param_1 + 0xc6) != '\x01')) ||
     ((uint)(*(int *)(param_1 + 0xb0) - *(int *)(param_1 + 0xac)) < 5)) {
    return;
  }
  iVar6 = *(int *)(param_1 + 0x60);
  iVar5 = *(int *)(param_1 + 100);
  uVar10 = *(byte *)(param_1 + 0xb8) & 0xfd;
  if ((*(byte *)(param_1 + 0xb8) & 0xfd) == 0) {
    iVar6 = func_0x0c597318(*(undefined4 *)(param_1 + 8),extraout_r1,*(int *)(param_1 + 0xac),
                            param_4);
    fVar3 = fRam0c4549f0;
    fVar2 = fRam0c4549ec;
    iVar7 = *(int *)(param_1 + 0xac);
    iVar5 = iVar5 / 2;
    if (*(int *)(param_1 + 0xb0) != iVar7) {
      do {
        iVar8 = *(int *)(iVar7 + uVar10 * 4);
        iVar7 = *(int *)(iVar8 + 0xd0) / 2;
        iVar9 = *(int *)(iVar8 + 200) + iVar7;
        iVar4 = (iVar6 + iVar5) - iVar9;
        uVar11 = *(undefined4 *)(iVar8 + 8);
        iVar8 = *(int *)(iVar8 + 0xcc);
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar5 < iVar4) {
LAB_0c4549da:
          uVar12 = 0xb3;
        }
        else if (iVar6 + iVar5 == iVar9) {
          uVar12 = 0x100;
        }
        else {
          fVar13 = (float)VectorSignedToFloat(iVar5,(byte)(in_fpscr >> 0x16) & 3);
          fVar14 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
          fVar13 = 1.0 - fVar14 / fVar13;
          fVar13 = -(-fVar13 * fVar13 * fVar13 + 1.0) * fVar2 + 1.0;
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar13 < fVar3) goto LAB_0c4549da;
          uVar12 = VectorFloatToSignedFixed(fVar13,0x20,8);
        }
        func_0x0c596340(uVar11,uVar12,0);
        func_0x0c596a80(uVar11,uVar12,0);
        func_0x0c5972b8(uVar11,iVar8 / 2,0);
        func_0x0c596ef0(uVar11,iVar7,0);
        iVar7 = *(int *)(param_1 + 0xac);
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uint)(*(int *)(param_1 + 0xb0) - iVar7 >> 2));
    }
  }
  else {
    iVar5 = func_0x0c595f78();
    fVar3 = fRam0c4549f0;
    fVar2 = fRam0c4549ec;
    iVar7 = *(int *)(param_1 + 0xac);
    iVar6 = iVar6 / 2;
    if (*(int *)(param_1 + 0xb0) != iVar7) {
      uVar10 = 0;
      do {
        iVar8 = *(int *)(iVar7 + uVar10 * 4);
        iVar7 = *(int *)(iVar8 + 0xcc) / 2;
        iVar9 = *(int *)(iVar8 + 0xc4) + iVar7;
        iVar4 = (iVar5 + iVar6) - iVar9;
        uVar11 = *(undefined4 *)(iVar8 + 8);
        iVar8 = *(int *)(iVar8 + 0xd0);
        if (iVar4 < 0) {
          iVar4 = -iVar4;
        }
        if (iVar6 < iVar4) {
LAB_0c4548f4:
          uVar12 = 0xb3;
        }
        else if (iVar5 + iVar6 == iVar9) {
          uVar12 = 0x100;
        }
        else {
          fVar13 = (float)VectorSignedToFloat(iVar6,(byte)(in_fpscr >> 0x16) & 3);
          fVar14 = (float)VectorSignedToFloat(iVar4,(byte)(in_fpscr >> 0x16) & 3);
          fVar13 = 1.0 - fVar14 / fVar13;
          fVar13 = -(-(fVar13 * fVar13) * fVar13 + 1.0) * fVar2 + 1.0;
          in_fpscr = in_fpscr & 0xfffffff;
          if (fVar13 < fVar3) goto LAB_0c4548f4;
          uVar12 = VectorFloatToSignedFixed(fVar13,0x20,8);
        }
        func_0x0c596340(uVar11,uVar12,0);
        func_0x0c596a80(uVar11,uVar12,0);
        func_0x0c5972b8(uVar11,iVar7,0);
        func_0x0c596ef0(uVar11,iVar8 / 2,0);
        iVar7 = *(int *)(param_1 + 0xac);
        uVar10 = uVar10 + 1;
      } while (uVar10 < (uint)(*(int *)(param_1 + 0xb0) - iVar7 >> 2));
    }
  }
  return;
}


