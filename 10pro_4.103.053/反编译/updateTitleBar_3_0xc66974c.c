// updateTitleBar_3 @ 0xc66974c  (thumb)

void updateTitleBar_3(int param_1)

{
  byte bVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  undefined4 uVar5;
  int *piVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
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
  FUN_0ca4fa14(&uStack_78);
  uVar16 = FUN_0c65e5b8();
  if ((piRam20107020 == (int *)0x0) &&
     (piRam20107020 = (int *)func_0x0c596910(0x18), piRam20107020 == (int *)0x0)) {
    FUN_0ca4ef40(3,0,0x2cc5a2c8,0x2cc57734,0x2cdcc20c);
    return;
  }
  piVar6 = piRam20107020;
  iVar4 = FUN_0c66a874();
  piVar6[5] = iVar4;
  piVar6 = piRam20107020;
  if (piRam20107020[5] == 0) {
    FUN_0ca4ef40(3,0,0x2cc5a2e4,0x2cc57734,0x2cdcc20c);
joined_r0x0c669986:
    if (piRam20107020 != (int *)0x0) {
      func_0x0c596b38();
    }
    piRam20107020 = (int *)0x0;
    return;
  }
  iVar4 = func_0x0c596910(0x1c);
  piVar3 = piRam20107020;
  *piVar6 = iVar4;
  if (*piVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2cc5a300,0x2cc57734,0x2cdcc20c);
    goto joined_r0x0c669986;
  }
  uVar5 = func_0x0c597298(param_1);
  iVar4 = FUN_0c899fb4(uVar5,param_1);
  if (iVar4 != 0) {
    func_0x0c5963e8(iVar4,0x2cc5a320);
    func_0x0c597290(iVar4,9,0);
  }
  iVar4 = 0;
  uVar5 = FUN_0ca41974(uRam2cdc3d4c);
  uVar5 = FUN_0c5f96d8(param_1,uVar5,0,0,0);
  func_0x0c596f60(uVar5,0,0);
  piVar6 = (int *)FUN_0c66a8f0();
  if (piVar6 == (int *)0x0) {
    iVar4 = 0;
    iVar14 = 0;
  }
  else {
    iVar14 = *piVar6;
    if (0 < iVar14) {
      iVar4 = piVar6[1];
    }
  }
  iVar13 = *piRam20107020;
  uVar5 = func_0x0c597170(param_1);
  piVar6 = piRam20107020;
  *(undefined4 *)(iVar13 + 8) = uVar5;
  FUN_0c909364(*(undefined4 *)(*piVar6 + 8),0x2011a004,0xff,0);
  func_0x0c596ca0(*(undefined4 *)(*piRam20107020 + 8),0);
  func_0x0c5966a0(*(undefined4 *)(*piRam20107020 + 8),0xffffff,0);
  iVar13 = *piRam20107020;
  uVar5 = func_0x0c597170(param_1);
  piVar6 = piRam20107020;
  *(undefined4 *)(iVar13 + 0xc) = uVar5;
  FUN_0c909364(*(undefined4 *)(*piVar6 + 0xc),0x20119f5c,0x99,0);
  func_0x0c596ca0(*(undefined4 *)(*piRam20107020 + 0xc),0);
  func_0x0c5966a0(*(undefined4 *)(*piRam20107020 + 0xc),0x999999,0);
  iVar13 = *piRam20107020;
  uVar5 = func_0x0c597170(param_1);
  piVar6 = piRam20107020;
  *(undefined4 *)(iVar13 + 0x10) = uVar5;
  FUN_0c909364(*(undefined4 *)(*piVar6 + 0x10),0x20119f50,0x66,0);
  func_0x0c595b38(*(undefined4 *)(*piRam20107020 + 0x10),2,0);
  func_0x0c596ca0(*(undefined4 *)(*piRam20107020 + 0x10),0);
  func_0x0c597290(*(undefined4 *)(*piRam20107020 + 0x10),2,0,0x18c);
  FUN_0c65d8e4(param_1,0x2cc5a730,piRam20107020 + 1);
  piVar6 = piRam20107020;
  *(int *)(*piRam20107020 + 4) = piRam20107020[2];
  func_0x0c596cf0(piVar6[3],1);
  func_0x0c596cf0(piRam20107020[4],1);
  FUN_0c878eac(*(undefined4 *)(*piRam20107020 + 4),0x15);
  func_0x0c596cf0(*(undefined4 *)(*piRam20107020 + 4),0x80000);
  func_0x0c595e50(*(undefined4 *)(*piRam20107020 + 4),&UNK_0c65dc19,0x20,0);
  if (((iVar14 < 1) || (iVar4 == 0)) || (*(int *)(iVar4 + 0x14) == 0)) {
    func_0x0c595c20(*(undefined4 *)(*piRam20107020 + 8),0x2cbd9654);
    func_0x0c597290(*(undefined4 *)(*piRam20107020 + 8),2,0,0x152);
    uVar11 = *(undefined4 *)(*piRam20107020 + 0x10);
    uVar5 = FUN_0ca41974(uRam2cdc3df8);
    func_0x0c595c20(uVar11,uVar5);
    func_0x0c595c20(*(undefined4 *)(*piRam20107020 + 0xc),0x2ccef414);
    return;
  }
  iVar14 = FUN_0c87c204(*(undefined4 *)(*piRam20107020 + 4),0xa386ff,1);
  piVar6 = piRam20107020;
  *(int *)(*(int *)(*piRam20107020 + 4) + 0x18) = iVar14;
  FUN_0c878b38(*(undefined4 *)(*piVar6 + 4),0x960);
  iVar13 = *(int *)(*piRam20107020 + 4);
  if (iVar13 != 0) {
    if (iVar14 != 0) {
      FUN_0c6691bc(iVar13,iVar14);
      iVar13 = *(int *)(*piRam20107020 + 4);
      if (iVar13 == 0) goto LAB_0c669a6c;
    }
    FUN_0c669268(iVar13,iVar4);
  }
LAB_0c669a6c:
  uVar5 = func_0x0c595bb0(param_1);
  func_0x0c597388();
  func_0x0c596248(uVar5,0x200007d1);
  func_0x0c596128(uVar5,0);
  func_0x0c595d68(uVar5,2,1);
  func_0x0c597180(uVar5,2,0);
  func_0x0c597290(uVar5,2,0,0x13c);
  func_0x0c5973b8(*(undefined4 *)(*piRam20107020 + 8),0x2cc8e008,*(undefined1 *)(iVar4 + 0x10));
  func_0x0c5963f0(*(undefined4 *)(*piRam20107020 + 8),uVar5);
  bVar1 = *(byte *)(iVar4 + 0x10);
  if (bVar1 < 0x1a) {
    uVar11 = FUN_0ca41974(0x2cc5ac98);
  }
  else if (bVar1 < 0x33) {
    uVar11 = FUN_0ca41974(0x2cc583dc);
  }
  else {
    if (bVar1 < 0x51) {
      uVar11 = 0x2cc583ec;
    }
    else {
      uVar11 = 0x2cc583b8;
    }
    uVar11 = FUN_0ca41974(uVar11);
  }
  func_0x0c5973b8(*(undefined4 *)(*piRam20107020 + 0xc),0x2cbe8de4,uVar11);
  func_0x0c5963f0(*(undefined4 *)(*piRam20107020 + 0xc),uVar5);
  func_0x0c595d88(*(undefined4 *)(*piRam20107020 + 0xc),10,0);
  func_0x0c5964b8(*(undefined4 *)(*piRam20107020 + 0xc),1);
  func_0x0c596e18(auStack_68,0,0x40);
  FUN_0c9005fc(acStack_70,10);
  uVar12 = *(uint *)(iVar4 + 0xc);
  uVar8 = uStack_78 - uVar12;
  uVar7 = iStack_74 - (uint)(uStack_78 < uVar12);
  if ((int)uVar7 < (int)(uint)(uVar8 < 0xe10)) {
    if ((int)uVar7 < (int)(uint)(uVar8 < 0x3c)) {
      uVar11 = *(undefined4 *)(*piRam20107020 + 0x10);
      uVar5 = FUN_0ca41974(uRam2cdcba08);
      func_0x0c5973b8(uVar11,0x2cbe8de4,uVar5);
    }
    else {
      uVar12 = ((uVar8 & 0xfffffff) + (uVar8 >> 0x1c | uVar7 * 0x10 & 0xfffffff) + (uVar7 >> 0x18) +
               ((int)uVar7 >> 0x1f & 0xdU)) % 0xf + ((int)uVar7 >> 0x1f & 0xfffffff2U);
      lVar2 = (ulonglong)(uVar8 - uVar12) * 0xeeeeeeef;
      uVar10 = (uint)lVar2;
      iVar4 = ((uVar7 - ((int)uVar12 >> 0x1f)) - (uint)(uVar8 < uVar12)) * -0x11111111 +
              (uVar8 - uVar12) * -0x11111112 + (int)((ulonglong)lVar2 >> 0x20);
      if (iVar4 < 0) {
        bVar15 = 0xfffffffc < uVar10;
        uVar10 = uVar10 + 3;
        iVar4 = iVar4 + (uint)bVar15;
      }
      uVar7 = uVar10 >> 2 | iVar4 << 0x1e;
      uVar5 = FUN_0ca41990(0x2cc5a718,0x2cc5a718,uVar7);
      FUN_0ca46938(auStack_68,0x3f,uVar5,uVar7);
      func_0x0c5973b8(*(undefined4 *)(*piRam20107020 + 0x10),0x2cbe8de4,auStack_68);
    }
    goto LAB_0c669b9e;
  }
  iVar4 = FUN_0ca9dcb8(uVar12 - (uint)uVar16,
                       -(int)((ulonglong)uVar16 >> 0x20) - (uint)(uVar12 < (uint)uVar16),0xe10,0);
  uVar7 = (uVar12 % 0xe10) / 0x3c;
  if (acStack_70[0] == '\x01') {
    if (iVar4 == 0x18) {
      uVar5 = FUN_0ca41974(uRam2cdcb9bc);
      FUN_0ca46938(auStack_68,0x3f,uVar5,0,uVar7);
    }
    else {
      if (iVar4 < 0xd) {
        if (iVar4 == 0xc) {
          puVar9 = (undefined4 *)0x2cdcb9b8;
        }
        else {
          puVar9 = (undefined4 *)0x2cdcb9bc;
        }
        goto LAB_0c669b78;
      }
      uVar5 = FUN_0ca41974(uRam2cdcb9b8);
      FUN_0ca46938(auStack_68,0x3f,uVar5,iVar4 + -0xc,uVar7);
    }
  }
  else {
    puVar9 = (undefined4 *)0x2cdcb9c0;
LAB_0c669b78:
    uVar5 = FUN_0ca41974(*puVar9);
    FUN_0ca46938(auStack_68,0x3f,uVar5,iVar4,uVar7);
  }
  func_0x0c5973b8(*(undefined4 *)(*piRam20107020 + 0x10),0x2cbe8de4,auStack_68);
LAB_0c669b9e:
  func_0x0c5964b8(*(undefined4 *)(*piRam20107020 + 0x10),1);
  return;
}


