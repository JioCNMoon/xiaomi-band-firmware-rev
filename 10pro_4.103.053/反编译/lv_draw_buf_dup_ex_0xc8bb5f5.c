// lv_draw_buf_dup_ex @ 0xc8bb5f5  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f74c0) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int lv_draw_buf_dup_ex(int param_1)

{
  char cVar1;
  ushort uVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  uint uVar9;
  undefined4 *puVar10;
  undefined4 unaff_r4;
  int iVar11;
  int *piVar12;
  uint in_fpscr;
  undefined4 in_cr6;
  undefined4 in_cr7;
  float fVar13;
  uint uVar14;
  float fVar15;
  undefined4 uStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  puVar6 = _DAT_0c8bb644;
  if (param_1 == 0) {
    uStack_18 = _DAT_0c8bb648;
    iVar11 = func_0x0ca4ef40(3,0,_DAT_0c8bb654,_DAT_0c8bb64c);
  }
  else {
    puVar10 = *(undefined4 **)(param_1 + 8);
    iVar11 = *(int *)(param_1 + 0xc);
    if ((iVar11 != 0) && (puVar10 != (undefined4 *)0x0)) {
      uVar8 = puVar10[1];
      *_DAT_0c8bb644 = *puVar10;
      puVar6[1] = uVar8;
      uVar2 = *(ushort *)(iVar11 + 0x18);
      if (uVar2 == 0x2410) {
        uVar14 = (uint)*(ushort *)(_DAT_0c8bb5d4 + 0x16);
        uVar9 = (uint)_DAT_0c8bb5d8[2];
      }
      else if (uVar2 < 0x2411) {
        if (uVar2 == 0x2110) {
          uVar14 = *(uint *)(_DAT_0c8bb5d4 + 8);
          uVar9 = (uint)_DAT_0c8bb5d8[1];
        }
        else {
          if (uVar2 != 0x2310) goto LAB_0c8bb592;
          uVar14 = (uint)(0.0 < *(float *)(_DAT_0c8bb5d4 + 0x10)) *
                   (int)*(float *)(_DAT_0c8bb5d4 + 0x10);
          uVar9 = (uint)*_DAT_0c8bb5d8;
        }
      }
      else {
        if (uVar2 != 0x2910) {
LAB_0c8bb592:
          iVar11 = func_0x0ca4ef40(3,0,_DAT_0c8bb5ec,_DAT_0c8bb5e8,_DAT_0c8bb5e4,uVar2);
          return iVar11;
        }
        uVar14 = (uint)*(ushort *)(_DAT_0c8bb5d4 + 0x14);
        uVar9 = (uint)_DAT_0c8bb5d8[3];
      }
      if (uVar9 == 0) {
        fStack_20 = fRam0c8bb5e0;
      }
      else {
        fVar15 = (float)VectorSignedToFloat(uVar14,(byte)(in_fpscr >> 0x16) & 3);
        fVar13 = (float)VectorSignedToFloat(uVar9,(byte)(in_fpscr >> 0x16) & 3);
        coprocessor_function2(10,3,0,in_cr7,in_cr6,in_cr7);
        fStack_20 = (fVar15 * fRam0c8bb5dc) / fVar13;
      }
      uStack_24 = 0;
      uStack_1c = 0x10000;
      uStack_14 = unaff_r4;
      uVar5 = func_0x0c8bda80(uVar2);
      uStack_1c._0_2_ = CONCAT11(uVar5,(undefined1)uStack_1c);
      func_0x0c8bb0d0(iVar11,&uStack_24,0);
      iVar11 = func_0x0c8d9fa8();
      if (iVar11 != 1) {
        return iVar11;
      }
      if (*(char *)(_DAT_0c8da140 + 0x549) != '\x01') {
        return _DAT_0c8bb5f0;
      }
      uStack_18 = _DAT_0c8d6114;
      func_0x0ca4ef40(6,0,_DAT_0c8d611c,_DAT_0c8d6118);
      func_0x0c5974a8();
      iVar11 = func_0x0c597228();
      if (iVar11 != 0) {
        func_0x0c5974a8();
        func_0x0c597228();
        func_0x0c596820();
      }
      func_0x0c5974a8();
      iVar11 = func_0x0c596320();
      if (iVar11 != 0) {
        func_0x0c5974a8();
        func_0x0c596320();
        func_0x0c596820();
      }
      iVar11 = _DAT_0c8d6120 + 0x4a4;
      for (piVar12 = *(int **)(_DAT_0c8d6120 + 0x4a4); piVar12 != (int *)iVar11;
          piVar12 = (int *)*piVar12) {
        (*(code *)piVar12[2])();
      }
      uStack_18 = uStack_14;
      puVar6 = (undefined4 *)func_0x0ca57fd4(0xc);
      if (puVar6 == (undefined4 *)0x0) {
        iVar11 = -1;
      }
      else {
        *puVar6 = 0xd;
        puVar6[1] = 0;
        puVar6[2] = 0;
        piVar12 = (int *)func_0x0ca57fd4(0xc);
        pcVar3 = _DAT_0c8f74fc;
        iVar11 = _DAT_0c8f74f8;
        if (piVar12 != (int *)0x0) {
          puVar10 = *(undefined4 **)(_DAT_0c8f74f8 + 4);
          cVar1 = *_DAT_0c8f74fc;
          piVar12[1] = (int)puVar10;
          piVar12[2] = (int)puVar6;
          *piVar12 = iVar11;
          *puVar10 = piVar12;
          *(int **)(iVar11 + 4) = piVar12;
          uVar4 = _DAT_0c8f7508;
          uVar8 = _DAT_0c8f7500;
          if (cVar1 == '\0') {
            uVar7 = *_DAT_0c8f7504;
            *pcVar3 = '\x01';
            func_0x0c27e970(uVar7,uVar8,uVar4);
          }
          func_0x0c27ea2c(_DAT_0c8f7500);
          return 0;
        }
        func_0x0ca57f88(puVar6);
        iVar11 = -2;
      }
      return iVar11;
    }
    uStack_18 = _DAT_0c8bb648;
    iVar11 = func_0x0ca4ef40(3,0,_DAT_0c8bb650,_DAT_0c8bb64c);
  }
  return iVar11;
}


