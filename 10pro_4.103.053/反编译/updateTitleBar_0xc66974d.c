// updateTitleBar @ 0xc66974d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void updateTitleBar(int param_1)

{
  byte bVar1;
  longlong lVar2;
  int *piVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  undefined8 uVar16;
  uint uStack_78;
  int iStack_74;
  char acStack_70 [8];
  undefined1 auStack_68 [68];
  
  if (param_1 == 0) {
    return;
  }
  func_0x0ca4fa14(&uStack_78);
  uVar16 = func_0x0c65e5b8();
  piVar3 = _DAT_0c6699dc;
  iVar11 = *_DAT_0c6699dc;
  if (iVar11 == 0) {
    iVar11 = func_0x0c596910(0x18);
    *piVar3 = iVar11;
    if (iVar11 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c669a14,_DAT_0c669a0c,_DAT_0c669a08);
      return;
    }
  }
  uVar4 = func_0x0c66a874();
  *(undefined4 *)(iVar11 + 0x14) = uVar4;
  puVar12 = (undefined4 *)*piVar3;
  if (puVar12[5] == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c669a10,_DAT_0c669a0c,_DAT_0c669a08);
    iVar11 = *piVar3;
joined_r0x0c669986:
    if (iVar11 != 0) {
      func_0x0c596b38();
    }
    *piVar3 = 0;
    return;
  }
  uVar4 = func_0x0c596910(0x1c);
  piVar6 = (int *)*piVar3;
  *puVar12 = uVar4;
  if (*piVar6 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c669a18,_DAT_0c669a0c,_DAT_0c669a08);
    iVar11 = *piVar3;
    goto joined_r0x0c669986;
  }
  uVar4 = func_0x0c597298(param_1);
  iVar11 = func_0x0c899fb4(uVar4,param_1);
  if (iVar11 != 0) {
    func_0x0c5963e8(iVar11,_DAT_0c6699e0);
    func_0x0c597290(iVar11,9,0);
  }
  uVar4 = func_0x0ca41974(*_DAT_0c6699e4);
  uVar4 = func_0x0c5f96d8(param_1,uVar4,0,0,0);
  func_0x0c596f60(uVar4,0,0);
  piVar6 = (int *)func_0x0c66a8f0();
  if (piVar6 == (int *)0x0) {
    iVar11 = 0;
    iVar14 = 0;
  }
  else {
    iVar14 = *piVar6;
    if (iVar14 < 1) {
      iVar11 = 0;
    }
    else {
      iVar11 = piVar6[1];
    }
  }
  iVar13 = *(int *)*piVar3;
  uVar4 = func_0x0c597170(param_1);
  piVar6 = (int *)*piVar3;
  *(undefined4 *)(iVar13 + 8) = uVar4;
  func_0x0c909364(*(undefined4 *)(*piVar6 + 8),_DAT_0c6699e8,0xff,0);
  func_0x0c596ca0(*(undefined4 *)(*(int *)*piVar3 + 8),0);
  func_0x0c5966a0(*(undefined4 *)(*(int *)*piVar3 + 8),0xffffff,0);
  iVar13 = *(int *)*piVar3;
  uVar4 = func_0x0c597170(param_1);
  piVar6 = (int *)*piVar3;
  *(undefined4 *)(iVar13 + 0xc) = uVar4;
  func_0x0c909364(*(undefined4 *)(*piVar6 + 0xc),_DAT_0c6699ec,0x99,0);
  func_0x0c596ca0(*(undefined4 *)(*(int *)*piVar3 + 0xc),0);
  func_0x0c5966a0(*(undefined4 *)(*(int *)*piVar3 + 0xc),0x999999,0);
  iVar13 = *(int *)*piVar3;
  uVar4 = func_0x0c597170(param_1);
  piVar6 = (int *)*piVar3;
  *(undefined4 *)(iVar13 + 0x10) = uVar4;
  func_0x0c909364(*(undefined4 *)(*piVar6 + 0x10),_DAT_0c6699f0,0x66,0);
  func_0x0c595b38(*(undefined4 *)(*(int *)*piVar3 + 0x10),2,0);
  func_0x0c596ca0(*(undefined4 *)(*(int *)*piVar3 + 0x10),0);
  func_0x0c597290(*(undefined4 *)(*(int *)*piVar3 + 0x10),2,0,0x18c);
  func_0x0c65d8e4(param_1,_DAT_0c6699f4,*piVar3 + 4);
  piVar6 = (int *)*piVar3;
  *(int *)(*piVar6 + 4) = piVar6[2];
  func_0x0c596cf0(piVar6[3],1);
  func_0x0c596cf0(*(undefined4 *)(*piVar3 + 0x10),1);
  func_0x0c878eac(*(undefined4 *)(*(int *)*piVar3 + 4),0x15);
  func_0x0c596cf0(*(undefined4 *)(*(int *)*piVar3 + 4),0x80000);
  func_0x0c595e50(*(undefined4 *)(*(int *)*piVar3 + 4),_DAT_0c6699f8,0x20,0);
  if (((iVar14 < 1) || (iVar11 == 0)) || (*(int *)(iVar11 + 0x14) == 0)) {
    func_0x0c595c20(*(undefined4 *)(*(int *)*piVar3 + 8),_DAT_0c6699fc);
    func_0x0c597290(*(undefined4 *)(*(int *)*piVar3 + 8),2,0,0x152);
    uVar9 = *(undefined4 *)(*(int *)*piVar3 + 0x10);
    uVar4 = func_0x0ca41974(*_DAT_0c669a00);
    func_0x0c595c20(uVar9,uVar4);
    func_0x0c595c20(*(undefined4 *)(*(int *)*piVar3 + 0xc),_DAT_0c669a04);
    return;
  }
  iVar14 = func_0x0c87c204(*(undefined4 *)(*(int *)*piVar3 + 4),0xa386ff,1);
  piVar6 = (int *)*piVar3;
  *(int *)(*(int *)(*piVar6 + 4) + 0x18) = iVar14;
  func_0x0c878b38(*(undefined4 *)(*piVar6 + 4),0x960);
  iVar13 = *(int *)(*(int *)*piVar3 + 4);
  if (iVar13 != 0) {
    if (iVar14 != 0) {
      func_0x0c6691bc(iVar13,iVar14);
      iVar13 = *(int *)(*(int *)*piVar3 + 4);
      if (iVar13 == 0) goto LAB_0c669a6c;
    }
    func_0x0c669268(iVar13,iVar11);
  }
LAB_0c669a6c:
  uVar4 = func_0x0c595bb0(param_1);
  func_0x0c597388();
  func_0x0c596248(uVar4,_DAT_0c669cac);
  func_0x0c596128(uVar4,0);
  func_0x0c595d68(uVar4,2,1);
  func_0x0c597180(uVar4,2,0);
  func_0x0c597290(uVar4,2,0,0x13c);
  func_0x0c5973b8(*(undefined4 *)(*(int *)*piVar3 + 8),_DAT_0c669cb0,*(undefined1 *)(iVar11 + 0x10))
  ;
  func_0x0c5963f0(*(undefined4 *)(*(int *)*piVar3 + 8),uVar4);
  bVar1 = *(byte *)(iVar11 + 0x10);
  if (bVar1 < 0x1a) {
    uVar9 = func_0x0ca41974(_DAT_0c669ccc);
  }
  else if (bVar1 < 0x33) {
    uVar9 = func_0x0ca41974(_DAT_0c669ce4);
  }
  else {
    if (bVar1 < 0x51) {
      uVar9 = _DAT_0c669cb4;
    }
    else {
      uVar9 = _DAT_0c669cb8;
    }
    uVar9 = func_0x0ca41974(uVar9);
  }
  func_0x0c5973b8(*(undefined4 *)(*(int *)*piVar3 + 0xc),_DAT_0c669cbc,uVar9);
  func_0x0c5963f0(*(undefined4 *)(*(int *)*piVar3 + 0xc),uVar4);
  func_0x0c595d88(*(undefined4 *)(*(int *)*piVar3 + 0xc),10,0);
  func_0x0c5964b8(*(undefined4 *)(*(int *)*piVar3 + 0xc),1);
  func_0x0c596e18(auStack_68,0,0x40);
  func_0x0c9005fc(acStack_70,10);
  uVar10 = *(uint *)(iVar11 + 0xc);
  uVar7 = uStack_78 - uVar10;
  uVar5 = iStack_74 - (uint)(uStack_78 < uVar10);
  if ((int)uVar5 < (int)(uint)(uVar7 < 0xe10)) {
    if ((int)uVar5 < (int)(uint)(uVar7 < 0x3c)) {
      uVar9 = *(undefined4 *)(*(int *)*piVar3 + 0x10);
      uVar4 = func_0x0ca41974(*_DAT_0c669ce0);
      func_0x0c5973b8(uVar9,_DAT_0c669cbc,uVar4);
    }
    else {
      uVar10 = (uVar7 & 0xfffffff) + (uVar7 >> 0x1c | uVar5 * 0x10 & 0xfffffff) + (uVar5 >> 0x18) +
               ((int)uVar5 >> 0x1f & 0xdU);
      uVar10 = uVar10 + (uint)((ulonglong)_DAT_0c669cc4 * (ulonglong)uVar10 >> 0x23) * -0xf +
               ((int)uVar5 >> 0x1f & 0xfffffff2U);
      lVar2 = (ulonglong)(uVar7 - uVar10) * (ulonglong)_DAT_0c669cd0;
      uVar8 = (uint)lVar2;
      iVar11 = _DAT_0c669cd0 * ((uVar5 - ((int)uVar10 >> 0x1f)) - (uint)(uVar7 < uVar10)) +
               (uVar7 - uVar10) * -0x11111112 + (int)((ulonglong)lVar2 >> 0x20);
      if (iVar11 < 0) {
        bVar15 = 0xfffffffc < uVar8;
        uVar8 = uVar8 + 3;
        iVar11 = iVar11 + (uint)bVar15;
      }
      uVar5 = uVar8 >> 2 | iVar11 << 0x1e;
      uVar4 = func_0x0ca41990(_DAT_0c669cd4,_DAT_0c669cd4,uVar5);
      func_0x0ca46938(auStack_68,0x3f,uVar4,uVar5);
      func_0x0c5973b8(*(undefined4 *)(*(int *)*piVar3 + 0x10),_DAT_0c669cbc,auStack_68);
    }
    goto LAB_0c669b9e;
  }
  iVar11 = func_0x0ca9dcb8(uVar10 - (uint)uVar16,
                           -(int)((ulonglong)uVar16 >> 0x20) - (uint)(uVar10 < (uint)uVar16),0xe10,0
                          );
  uVar5 = (uint)((ulonglong)_DAT_0c669cc4 *
                 (ulonglong)
                 (uVar10 + (uint)((ulonglong)_DAT_0c669cc0 * (ulonglong)uVar10 >> 0x2b) * -0xe10) >>
                0x25);
  if (acStack_70[0] == '\x01') {
    if (iVar11 == 0x18) {
      uVar4 = func_0x0ca41974(*_DAT_0c669cdc);
      func_0x0ca46938(auStack_68,0x3f,uVar4,0,uVar5);
    }
    else {
      if (iVar11 < 0xd) {
        if (iVar11 == 0xc) {
          puVar12 = _DAT_0c669cd8;
        }
        else {
          puVar12 = _DAT_0c669cdc;
        }
        goto LAB_0c669b78;
      }
      uVar4 = func_0x0ca41974(*_DAT_0c669cd8);
      func_0x0ca46938(auStack_68,0x3f,uVar4,iVar11 + -0xc,uVar5);
    }
  }
  else {
    puVar12 = _DAT_0c669cc8;
LAB_0c669b78:
    uVar4 = func_0x0ca41974(*puVar12);
    func_0x0ca46938(auStack_68,0x3f,uVar4,iVar11,uVar5);
  }
  func_0x0c5973b8(*(undefined4 *)(*(int *)*piVar3 + 0x10),_DAT_0c669cbc,auStack_68);
LAB_0c669b9e:
  func_0x0c5964b8(*(undefined4 *)(*(int *)*piVar3 + 0x10),1);
  return;
}


