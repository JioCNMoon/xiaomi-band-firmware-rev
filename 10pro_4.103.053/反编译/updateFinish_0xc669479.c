// updateFinish @ 0xc669479  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void updateFinish(int param_1)

{
  byte bVar1;
  longlong lVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int *piVar8;
  uint uVar9;
  undefined4 *puVar10;
  uint uVar11;
  undefined4 uVar12;
  int iVar13;
  uint uVar14;
  bool bVar15;
  undefined8 uVar16;
  uint uStack_70;
  int iStack_6c;
  char acStack_68 [8];
  undefined1 auStack_60 [68];
  
  func_0x0ca4ef40(6,0,_DAT_0c66970c,_DAT_0c669708,_DAT_0c669704);
  puVar3 = _DAT_0c669710;
  if (param_1 == 0) {
    return;
  }
  piVar8 = (int *)*_DAT_0c669710;
  if (piVar8 == (int *)0x0) {
    return;
  }
  if (*piVar8 == 0) {
    return;
  }
  if (piVar8[5] == 0) {
    return;
  }
  piVar8 = (int *)func_0x0c66a8f0();
  if ((piVar8 == (int *)0x0) || (*piVar8 < 1)) {
    func_0x0ca4fa14(&uStack_70);
    func_0x0c65e5b8();
    return;
  }
  iVar13 = piVar8[1];
  func_0x0ca4fa14(&uStack_70);
  uVar16 = func_0x0c65e5b8();
  if (iVar13 == 0) {
    return;
  }
  if (*(int *)(iVar13 + 0x14) == 0) {
    return;
  }
  iVar4 = *(int *)(*(int *)*puVar3 + 4);
  if (*(int *)(iVar4 + 0x18) != 0) {
    func_0x0c87c2fc();
    iVar4 = *(int *)(*(int *)*puVar3 + 4);
  }
  iVar4 = func_0x0c87c204(iVar4,0xa386ff,1);
  piVar8 = (int *)*puVar3;
  *(int *)(*(int *)(*piVar8 + 4) + 0x18) = iVar4;
  iVar5 = *(int *)(*piVar8 + 4);
  if (iVar5 != 0) {
    if (iVar4 != 0) {
      func_0x0c6691bc();
      iVar5 = *(int *)(*(int *)*puVar3 + 4);
      if (iVar5 == 0) goto LAB_0c669530;
    }
    func_0x0c669268(iVar5,iVar13);
  }
LAB_0c669530:
  bVar1 = *(byte *)(iVar13 + 0x10);
  if (bVar1 < 0x1a) {
    uVar6 = func_0x0ca41974(_DAT_0c66973c);
  }
  else if (bVar1 < 0x33) {
    uVar6 = func_0x0ca41974(_DAT_0c669730);
  }
  else {
    if (bVar1 < 0x51) {
      uVar6 = _DAT_0c669714;
    }
    else {
      uVar6 = _DAT_0c669718;
    }
    uVar6 = func_0x0ca41974(uVar6);
  }
  func_0x0c5973b8(*(undefined4 *)(*(int *)*puVar3 + 8),_DAT_0c66971c,*(undefined1 *)(iVar13 + 0x10))
  ;
  func_0x0c5973b8(*(undefined4 *)(*(int *)*puVar3 + 0xc),_DAT_0c669720,uVar6);
  func_0x0c596e18(auStack_60,0,0x40);
  func_0x0c9005fc(acStack_68,10);
  uVar14 = *(uint *)(iVar13 + 0xc);
  uVar9 = uStack_70 - uVar14;
  uVar7 = iStack_6c - (uint)(uStack_70 < uVar14);
  if ((int)uVar7 < (int)(uint)(uVar9 < 0xe10)) {
    if ((int)uVar7 < (int)(uint)(uVar9 < 0x3c)) {
      uVar12 = *(undefined4 *)(*(int *)*puVar3 + 0x10);
      uVar6 = func_0x0ca41974(*_DAT_0c669748);
      func_0x0c5973b8(uVar12,_DAT_0c669720,uVar6);
      return;
    }
    uVar14 = (uVar9 & 0xfffffff) + (uVar9 >> 0x1c | uVar7 * 0x10 & 0xfffffff) + (uVar7 >> 0x18) +
             ((int)uVar7 >> 0x1f & 0xdU);
    uVar14 = uVar14 + (uint)((ulonglong)_DAT_0c669728 * (ulonglong)uVar14 >> 0x23) * -0xf +
             ((int)uVar7 >> 0x1f & 0xfffffff2U);
    lVar2 = (ulonglong)(uVar9 - uVar14) * (ulonglong)_DAT_0c669734;
    uVar11 = (uint)lVar2;
    iVar13 = _DAT_0c669734 * ((uVar7 - ((int)uVar14 >> 0x1f)) - (uint)(uVar9 < uVar14)) +
             (uVar9 - uVar14) * -0x11111112 + (int)((ulonglong)lVar2 >> 0x20);
    if (iVar13 < 0) {
      bVar15 = 0xfffffffc < uVar11;
      uVar11 = uVar11 + 3;
      iVar13 = iVar13 + (uint)bVar15;
    }
    uVar7 = uVar11 >> 2 | iVar13 << 0x1e;
    uVar6 = func_0x0ca41990(_DAT_0c669738,_DAT_0c669738,uVar7);
    func_0x0ca46938(auStack_60,0x3f,uVar6,uVar7);
    func_0x0c5973b8(*(undefined4 *)(*(int *)*puVar3 + 0x10),_DAT_0c669720,auStack_60);
    return;
  }
  iVar13 = func_0x0ca9dcb8(uVar14 - (uint)uVar16,
                           -(int)((ulonglong)uVar16 >> 0x20) - (uint)(uVar14 < (uint)uVar16),0xe10,0
                          );
  uVar7 = (uint)((ulonglong)_DAT_0c669728 *
                 (ulonglong)
                 (uVar14 + (uint)((ulonglong)_DAT_0c669724 * (ulonglong)uVar14 >> 0x2b) * -0xe10) >>
                0x25);
  if (acStack_68[0] == '\x01') {
    if (iVar13 == 0x18) {
      uVar6 = func_0x0ca41974(*_DAT_0c669744);
      func_0x0ca46938(auStack_60,0x3f,uVar6,0,uVar7);
      goto LAB_0c6695de;
    }
    if (0xc < iVar13) {
      uVar6 = func_0x0ca41974(*_DAT_0c669740);
      func_0x0ca46938(auStack_60,0x3f,uVar6,iVar13 + -0xc,uVar7);
      goto LAB_0c6695de;
    }
    if (iVar13 == 0xc) {
      puVar10 = _DAT_0c669740;
    }
    else {
      puVar10 = _DAT_0c669744;
    }
  }
  else {
    puVar10 = _DAT_0c66972c;
  }
  uVar6 = func_0x0ca41974(*puVar10);
  func_0x0ca46938(auStack_60,0x3f,uVar6,iVar13,uVar7);
LAB_0c6695de:
  func_0x0c5973b8(*(undefined4 *)(*(int *)*puVar3 + 0x10),_DAT_0c669720,auStack_60);
  return;
}


