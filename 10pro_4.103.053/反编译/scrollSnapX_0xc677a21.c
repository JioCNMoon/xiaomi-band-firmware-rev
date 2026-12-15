// scrollSnapX @ 0xc677a21  (thumb)

/* WARNING: Possible PIC construction at 0x0c677936: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c677952: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void scrollSnapX(int param_1,int param_2)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  byte bVar10;
  byte bVar11;
  int *piVar12;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  undefined4 uVar13;
  undefined4 unaff_r9;
  undefined4 unaff_r10;
  undefined4 unaff_lr;
  char acStack_4e [38];
  undefined4 auStack_28 [2];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int *piStack_18;
  
  piVar12 = _DAT_0c677a80;
  if (param_1 == 0) {
    uStack_20 = _DAT_0c677a84;
    func_0x0ca4ef40(3,0,_DAT_0c677a90,_DAT_0c677a88);
    return;
  }
  if (*_DAT_0c677a80 == 0) {
    iVar9 = func_0x0c596910();
    *piVar12 = iVar9;
    if (iVar9 == 0) {
      uStack_20 = _DAT_0c677a84;
      func_0x0ca4ef40(3,0,_DAT_0c677a8c,_DAT_0c677a88);
      return;
    }
  }
  iVar9 = func_0x0c67bca4();
  if (iVar9 == 0) {
    return;
  }
  piStack_18 = unaff_r4;
  uVar7 = func_0x0ca41974(_DAT_0c6779ac);
  auStack_28[0] = 0;
  uVar7 = func_0x0c5f96d8(param_1,uVar7,0,0);
  uStack_1c = CONCAT13(uStack_1c._3_1_,0xffffff);
  func_0x0c5f9860(uVar7,uStack_1c);
  func_0x0c596670(uVar7,0x38);
  func_0x0c596f60(uVar7,0,0);
  if (param_2 == 0) {
    auStack_28[0] = _DAT_0c6779c0;
    func_0x0ca4ef40(3,0,_DAT_0c6779c4,_DAT_0c6779b8);
    return;
  }
  iVar9 = func_0x0c673f38(param_1);
  func_0x0c596248(iVar9,0x144,0x180);
  func_0x0c596f00(iVar9,0x18,0);
  func_0x0c596128(iVar9,1);
  func_0x0c595d68(iVar9,2,0);
  piVar12 = _DAT_0c6779b0;
  func_0x0c597290(iVar9,2,0,0x40);
  if ((*piVar12 == 0) || (iVar8 = func_0x0c67bca4(), iVar8 == 0)) {
    auStack_28[0] = _DAT_0c6779b4;
    func_0x0ca4ef40(3,0,_DAT_0c6779bc,_DAT_0c6779b8);
LAB_0c67792e:
    bVar10 = *(byte *)(param_2 + 0x10);
    if (bVar10 != 0) goto LAB_0c677932;
    if ((*piVar12 == 0) || (iVar8 = func_0x0c67bca4(), iVar8 == 0)) {
      auStack_28[0] = _DAT_0c6779c8;
      func_0x0ca4ef40(3,0,_DAT_0c6779bc,_DAT_0c6779b8);
LAB_0c6779a4:
      bVar10 = *(byte *)(param_2 + 0x11);
      if (bVar10 != 0) goto LAB_0c67794e;
      bVar10 = *(byte *)(param_2 + 0x12);
      if (0xfd < (byte)(bVar10 - 1)) {
        return;
      }
      iVar8 = 2;
      piVar12 = piStack_18;
    }
    else {
      iVar8 = func_0x0c67bc2c();
      if (iVar8 != 1) goto LAB_0c6779a4;
      bVar10 = *(byte *)(param_2 + 0x11);
LAB_0c67794e:
      iVar8 = 1;
      unaff_lr = 0xc677957;
      unaff_r5 = iVar9;
      unaff_r6 = param_2;
      unaff_r7 = &uStack_20;
      unaff_r8 = param_1;
      register0x00000054 = (BADSPACEBASE *)auStack_28;
    }
  }
  else {
    iVar8 = func_0x0c67bc14();
    if (iVar8 != 1) goto LAB_0c67792e;
    bVar10 = *(byte *)(param_2 + 0x10);
LAB_0c677932:
    iVar8 = 0;
    unaff_lr = 0xc67793b;
    unaff_r5 = iVar9;
    unaff_r6 = param_2;
    unaff_r7 = &uStack_20;
    unaff_r8 = param_1;
    register0x00000054 = (BADSPACEBASE *)auStack_28;
  }
  *(undefined4 *)((int)register0x00000054 + -4) = unaff_lr;
  *(undefined4 *)((int)register0x00000054 + -8) = unaff_r10;
  *(undefined4 *)((int)register0x00000054 + -0xc) = unaff_r9;
  *(int *)((int)register0x00000054 + -0x10) = unaff_r8;
  *(undefined4 **)((int)register0x00000054 + -0x14) = unaff_r7;
  *(int *)((int)register0x00000054 + -0x18) = unaff_r6;
  *(int *)((int)register0x00000054 + -0x1c) = unaff_r5;
  *(undefined4 *)((int)register0x00000054 + -0x20) = piVar12;
  if (iVar9 == 0) {
    *(undefined4 *)((int)register0x00000054 + -0x30) = _DAT_0c67786c;
    func_0x0ca4ef40(4,0,_DAT_0c677874,_DAT_0c677870);
    return;
  }
  bVar11 = bVar10 - 1;
  if (iVar8 == 1) {
    uVar3 = func_0x0ca41974(_DAT_0c677854);
    uVar7 = _DAT_0c677888;
    if (bVar11 < 0xfe) {
      if (bVar10 < 0x5a) {
        uVar6 = func_0x0ca41974(_DAT_0c677868);
        uVar13 = 3;
        uVar7 = _DAT_0c677888;
      }
      else {
        uVar13 = 3;
        uVar6 = _DAT_0c67787c;
      }
      goto LAB_0c6776cc;
    }
    uVar13 = 3;
  }
  else if (iVar8 == 2) {
    uVar3 = func_0x0ca41974(_DAT_0c677850);
    uVar7 = _DAT_0c677884;
    if (bVar11 < 0xfe) {
      if (bVar10 < 10) {
        uVar6 = func_0x0ca41974(_DAT_0c677868);
        uVar13 = 5;
        uVar7 = _DAT_0c677884;
      }
      else if (bVar10 < 0x15) {
        uVar13 = 5;
        uVar6 = _DAT_0c67787c;
      }
      else {
        uVar6 = func_0x0ca41974(_DAT_0c677878);
        uVar13 = 5;
        uVar7 = _DAT_0c677884;
      }
      goto LAB_0c6776cc;
    }
    uVar13 = 5;
  }
  else {
    uVar3 = func_0x0ca41974(_DAT_0c67784c);
    uVar7 = _DAT_0c677880;
    if (bVar11 < 0xfe) {
      if (bVar10 < 0x28) {
        uVar6 = func_0x0ca41974(_DAT_0c677868);
        uVar13 = 5;
        uVar7 = _DAT_0c677880;
      }
      else if (bVar10 < 0x5b) {
        uVar13 = 5;
        uVar6 = _DAT_0c67787c;
      }
      else {
        uVar6 = func_0x0ca41974(_DAT_0c677878);
        uVar13 = 5;
        uVar7 = _DAT_0c677880;
      }
      goto LAB_0c6776cc;
    }
    uVar13 = 5;
  }
  bVar10 = 0;
  uVar6 = _DAT_0c67787c;
LAB_0c6776cc:
  uVar4 = func_0x0c673f38(iVar9);
  func_0x0c597180(uVar4,0xc,0);
  func_0x0c596128(uVar4,0);
  func_0x0c595d68(uVar4,0,2);
  uVar5 = func_0x0c5965a8(uVar4);
  func_0x0c5963e8(uVar5,uVar7);
  uVar7 = func_0x0c673f38(uVar4);
  func_0x0c596f00(uVar7,0xffffffff,0);
  func_0x0c596128(uVar7,1);
  func_0x0c595d68(uVar7,0,0,2);
  uVar4 = func_0x0c909348(_DAT_0c677858);
  uVar5 = func_0x0c909348(_DAT_0c67785c);
  *(undefined4 *)((int)register0x00000054 + -0x30) = uVar5;
  uVar13 = func_0x0c673a48(uVar7,uVar13,bVar10,uVar4);
  func_0x0c596288(uVar13,0xda,0);
  uVar4 = func_0x0c909348(_DAT_0c677860);
  *(undefined2 *)((int)register0x00000054 + -0x24) = 0x2a43;
  *(undefined1 *)((int)register0x00000054 + -0x22) = 0xff;
  func_0x0c5f657c(uVar13,uVar4,*(undefined4 *)((int)register0x00000054 + -0x24),uVar6);
  iVar8 = func_0x0c89d658(uVar7);
  func_0x0c596288(iVar8,0xda,0);
  uVar7 = func_0x0c909348(_DAT_0c677864);
  func_0x0c595d58(iVar8,uVar7,0);
  *(undefined1 *)((int)register0x00000054 + -0x26) = 0x66;
  *(undefined2 *)((int)register0x00000054 + -0x28) = 0x6666;
  func_0x0c5966a0(iVar8,*(undefined4 *)((int)register0x00000054 + -0x28),0);
  func_0x0c595c20(iVar8,uVar3);
  func_0x0c596ca0(iVar8,3);
  puVar2 = _DAT_0c89d728;
  *(undefined4 *)((int)register0x00000054 + -4) = *(undefined4 *)((int)register0x00000054 + -4);
  *(undefined4 *)((int)register0x00000054 + -8) = *(undefined4 *)((int)register0x00000054 + -0x14);
  *(undefined4 *)((int)register0x00000054 + -0xc) = *(undefined4 *)((int)register0x00000054 + -0x18)
  ;
  *(undefined4 *)((int)register0x00000054 + -0x10) =
       *(undefined4 *)((int)register0x00000054 + -0x1c);
  *(undefined4 *)((int)register0x00000054 + -0x14) =
       *(undefined4 *)((int)register0x00000054 + -0x20);
  uVar7 = *_DAT_0c89d728;
  *(undefined4 *)((int)register0x00000054 + -0x28) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x24) = 0;
  *(undefined4 *)((int)register0x00000054 + -0x30) = 0;
  *(int *)((int)register0x00000054 + -0x2c) = iVar8;
  func_0x0c596120(uVar7,(undefined1 *)((int)register0x00000054 + -0x30),0);
  func_0x0c5974f0(iVar8);
  *(undefined4 *)((int)register0x00000054 + -0x3c) = 0;
  uVar7 = func_0x0c596100(iVar8,0,0x5a);
  iVar9 = *(int *)(iVar8 + 0x34);
  *(undefined4 *)((int)register0x00000054 + -0x30) = uVar7;
  cVar1 = *(char *)(iVar9 + *(int *)((int)register0x00000054 + -0x3c));
  while( true ) {
    if (cVar1 == '\0') {
      *(byte *)(iVar8 + 0x70) = *(byte *)(iVar8 + 0x70) | 1;
      iVar9 = func_0x0c89d134(iVar8);
      if (iVar9 != 0) {
        func_0x0c597698(*puVar2,iVar9,0);
      }
      return;
    }
    func_0x0c596090(iVar9,(undefined1 *)((int)register0x00000054 + -0x38),
                    (undefined1 *)((int)register0x00000054 + -0x34),
                    (undefined1 *)((int)register0x00000054 + -0x3c));
    func_0x0c596f18(uVar7,(undefined1 *)((int)register0x00000054 + -0x30),
                    *(undefined4 *)((int)register0x00000054 + -0x38),
                    *(undefined4 *)((int)register0x00000054 + -0x34));
    if ((*(char *)((int)register0x00000054 + -0x22) != '\0') &&
       (*(char *)((int)register0x00000054 + -0x22) != '\n')) break;
    iVar9 = *(int *)(iVar8 + 0x34);
    cVar1 = *(char *)(iVar9 + *(int *)((int)register0x00000054 + -0x3c));
  }
  *(undefined4 *)((int)register0x00000054 + -0x48) = _DAT_0c89d72c;
  func_0x0c596c78(2,_DAT_0c89d734,0x36c,_DAT_0c89d730);
  *(byte *)(iVar8 + 0x70) = *(byte *)(iVar8 + 0x70) & 0xfe;
  return;
}


