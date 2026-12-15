// get_trans_style @ 0xc8bbbe5  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint get_trans_style(int param_1)

{
  char cVar1;
  ushort uVar2;
  byte bVar3;
  ushort uVar4;
  float *pfVar5;
  char *pcVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined1 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 *puVar15;
  float *pfVar16;
  int iVar17;
  int *piVar18;
  uint in_fpscr;
  undefined4 in_cr7;
  undefined4 in_cr8;
  float fVar19;
  undefined4 uStack_24;
  float fStack_20;
  undefined1 auStack_1c [4];
  
  pfVar5 = _DAT_0c8bbd3c;
  if (param_1 == 0) {
    uVar10 = func_0x0ca4ef40(3,0,_DAT_0c8bbd5c,_DAT_0c8bbd48,_DAT_0c8bbd44);
    return uVar10;
  }
  pfVar16 = *(float **)(param_1 + 8);
  iVar17 = *(int *)(param_1 + 0xc);
  if ((iVar17 == 0) || (pfVar16 == (float *)0x0)) {
    uVar10 = func_0x0ca4ef40(3,0,_DAT_0c8bbd4c,_DAT_0c8bbd48,_DAT_0c8bbd44);
    return uVar10;
  }
  fVar19 = *pfVar16;
  fVar14 = pfVar16[1];
  uVar4 = *(ushort *)(pfVar16 + 2);
  bVar3 = *(byte *)((int)pfVar16 + 10);
  uVar2 = *(ushort *)(iVar17 + 0x18);
  uVar10 = (uint)uVar2;
  *_DAT_0c8bbd3c = fVar19;
  pfVar5[1] = fVar14;
  *(ushort *)(pfVar5 + 2) = uVar4;
  *(byte *)((int)pfVar5 + 10) = bVar3;
  if (uVar10 != 0x2808) {
    if (0x20 < (uVar10 - 0x2818 & 0xffff)) {
      return uVar10;
    }
    switch(uVar2) {
    case 0x2818:
      fVar14 = (float)VectorSignedToFloat((uint)fVar14 & 0xffff,(byte)(in_fpscr >> 0x16) & 3);
      fVar19 = (fVar19 * fRam0c8bbd54) / (fVar14 / fRam0c8bbd58);
      coprocessor_function2(10,3,0,in_cr8,in_cr7,in_cr8);
      break;
    default:
      goto LAB_0c8bbc9e;
    case 0x2820:
      fVar19 = (float)VectorUnsignedToFloat((uint)fVar14 >> 0x10,(byte)(in_fpscr >> 0x16) & 3);
      break;
    case 0x2828:
      fVar19 = (float)VectorUnsignedToFloat((uint)fVar14 & 0xffff,(byte)(in_fpscr >> 0x16) & 3);
      fVar19 = fVar19 / fRam0c8bbd58;
      break;
    case 0x2830:
      fVar19 = (float)VectorUnsignedToFloat((uint)uVar4,(byte)(in_fpscr >> 0x16) & 3);
      break;
    case 0x2838:
      fVar19 = (float)VectorUnsignedToFloat((uint)bVar3,(byte)(in_fpscr >> 0x16) & 3);
    }
  }
  uStack_24 = 0;
  auStack_1c = (undefined1  [4])0x10000;
  fStack_20 = 0.0;
  uVar9 = func_0x0c8bda80();
  auStack_1c[1] = uVar9;
  iVar11 = func_0x0c8b91b8(fVar19,uRam0c8bbd40);
  if (iVar11 == 0) {
    auStack_1c[2] = 0;
  }
  else {
    fStack_20 = fVar19;
  }
  func_0x0c8bb0d0(iVar17,&uStack_24,0);
  uVar10 = func_0x0c8d9fa8();
  if (uVar10 == 1) {
    if (*(char *)(_DAT_0c8da140 + 0x549) != '\x01') {
      return _DAT_0c8bbd50;
    }
    func_0x0ca4ef40(6,0,_DAT_0c8d611c,_DAT_0c8d6118);
    func_0x0c5974a8();
    iVar17 = func_0x0c597228();
    if (iVar17 != 0) {
      func_0x0c5974a8();
      func_0x0c597228();
      func_0x0c596820();
    }
    func_0x0c5974a8();
    iVar17 = func_0x0c596320();
    if (iVar17 != 0) {
      func_0x0c5974a8();
      func_0x0c596320();
      func_0x0c596820();
    }
    iVar17 = _DAT_0c8d6120 + 0x4a4;
    for (piVar18 = *(int **)(_DAT_0c8d6120 + 0x4a4); piVar18 != (int *)iVar17;
        piVar18 = (int *)*piVar18) {
      (*(code *)piVar18[2])();
    }
    puVar12 = (undefined4 *)func_0x0ca57fd4(0xc);
    if (puVar12 == (undefined4 *)0x0) {
      uVar10 = 0xffffffff;
    }
    else {
      *puVar12 = 0xd;
      puVar12[1] = 0;
      puVar12[2] = 0;
      piVar18 = (int *)func_0x0ca57fd4(0xc);
      pcVar6 = _DAT_0c8f74fc;
      iVar17 = _DAT_0c8f74f8;
      if (piVar18 != (int *)0x0) {
        puVar15 = *(undefined4 **)(_DAT_0c8f74f8 + 4);
        cVar1 = *_DAT_0c8f74fc;
        piVar18[1] = (int)puVar15;
        piVar18[2] = (int)puVar12;
        *piVar18 = iVar17;
        *puVar15 = piVar18;
        *(int **)(iVar17 + 4) = piVar18;
        uVar8 = _DAT_0c8f7508;
        uVar7 = _DAT_0c8f7500;
        if (cVar1 == '\0') {
          uVar13 = *_DAT_0c8f7504;
          *pcVar6 = '\x01';
          func_0x0c27e970(uVar13,uVar7,uVar8);
        }
        func_0x0c27ea2c(_DAT_0c8f7500);
        return 0;
      }
      func_0x0ca57f88(puVar12);
      uVar10 = 0xfffffffe;
    }
    return uVar10;
  }
LAB_0c8bbc9e:
  return uVar10;
}


