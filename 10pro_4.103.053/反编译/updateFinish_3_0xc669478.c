// updateFinish_3 @ 0xc669478  (thumb)

void updateFinish_3(int param_1)

{
  byte bVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  int iVar12;
  uint uVar13;
  bool bVar14;
  undefined8 uVar15;
  uint uStack_70;
  int iStack_6c;
  char acStack_68 [8];
  undefined1 auStack_60 [68];
  
  FUN_0ca4ef40(6,0,0x2cc5a700,0x2cc57734,0x2cdcc234);
  if (param_1 == 0) {
    return;
  }
  if (piRam20107020 == (int *)0x0) {
    return;
  }
  if (*piRam20107020 == 0) {
    return;
  }
  if (piRam20107020[5] == 0) {
    return;
  }
  piVar3 = (int *)FUN_0c66a8f0();
  if ((piVar3 == (int *)0x0) || (*piVar3 < 1)) {
    FUN_0ca4fa14(&uStack_70);
    FUN_0c65e5b8();
    return;
  }
  iVar12 = piVar3[1];
  FUN_0ca4fa14(&uStack_70);
  uVar15 = FUN_0c65e5b8();
  if (iVar12 == 0) {
    return;
  }
  if (*(int *)(iVar12 + 0x14) == 0) {
    return;
  }
  iVar4 = *(int *)(*piRam20107020 + 4);
  if (*(int *)(iVar4 + 0x18) != 0) {
    FUN_0c87c2fc();
    iVar4 = *(int *)(*piRam20107020 + 4);
  }
  iVar4 = FUN_0c87c204(iVar4,0xa386ff,1);
  piVar3 = piRam20107020;
  *(int *)(*(int *)(*piRam20107020 + 4) + 0x18) = iVar4;
  iVar5 = *(int *)(*piVar3 + 4);
  if (iVar5 != 0) {
    if (iVar4 != 0) {
      FUN_0c6691bc();
      iVar5 = *(int *)(*piRam20107020 + 4);
      if (iVar5 == 0) goto LAB_0c669530;
    }
    FUN_0c669268(iVar5,iVar12);
  }
LAB_0c669530:
  bVar1 = *(byte *)(iVar12 + 0x10);
  if (bVar1 < 0x1a) {
    uVar6 = FUN_0ca41974(0x2cc5ac98);
  }
  else if (bVar1 < 0x33) {
    uVar6 = FUN_0ca41974(0x2cc583dc);
  }
  else {
    if (bVar1 < 0x51) {
      uVar6 = 0x2cc583ec;
    }
    else {
      uVar6 = 0x2cc583b8;
    }
    uVar6 = FUN_0ca41974(uVar6);
  }
  func_0x0c5973b8(*(undefined4 *)(*piRam20107020 + 8),0x2cc8e008,*(undefined1 *)(iVar12 + 0x10));
  func_0x0c5973b8(*(undefined4 *)(*piRam20107020 + 0xc),0x2cbe8de4,uVar6);
  func_0x0c596e18(auStack_60,0,0x40);
  FUN_0c9005fc(acStack_68,10);
  uVar13 = *(uint *)(iVar12 + 0xc);
  uVar8 = uStack_70 - uVar13;
  uVar7 = iStack_6c - (uint)(uStack_70 < uVar13);
  if ((int)uVar7 < (int)(uint)(uVar8 < 0xe10)) {
    if ((int)(uint)(uVar8 < 0x3c) <= (int)uVar7) {
      uVar13 = ((uVar8 & 0xfffffff) + (uVar8 >> 0x1c | uVar7 * 0x10 & 0xfffffff) + (uVar7 >> 0x18) +
               ((int)uVar7 >> 0x1f & 0xdU)) % 0xf + ((int)uVar7 >> 0x1f & 0xfffffff2U);
      lVar2 = (ulonglong)(uVar8 - uVar13) * 0xeeeeeeef;
      uVar10 = (uint)lVar2;
      iVar12 = ((uVar7 - ((int)uVar13 >> 0x1f)) - (uint)(uVar8 < uVar13)) * -0x11111111 +
               (uVar8 - uVar13) * -0x11111112 + (int)((ulonglong)lVar2 >> 0x20);
      if (iVar12 < 0) {
        bVar14 = 0xfffffffc < uVar10;
        uVar10 = uVar10 + 3;
        iVar12 = iVar12 + (uint)bVar14;
      }
      uVar7 = uVar10 >> 2 | iVar12 << 0x1e;
      uVar6 = FUN_0ca41990(0x2cc5a718,0x2cc5a718,uVar7);
      FUN_0ca46938(auStack_60,0x3f,uVar6,uVar7);
      func_0x0c5973b8(*(undefined4 *)(*piRam20107020 + 0x10),0x2cbe8de4,auStack_60);
      return;
    }
    uVar11 = *(undefined4 *)(*piRam20107020 + 0x10);
    uVar6 = FUN_0ca41974(uRam2cdcba08);
    func_0x0c5973b8(uVar11,0x2cbe8de4,uVar6);
    return;
  }
  iVar12 = FUN_0ca9dcb8(uVar13 - (uint)uVar15,
                        -(int)((ulonglong)uVar15 >> 0x20) - (uint)(uVar13 < (uint)uVar15),0xe10,0);
  uVar7 = (uVar13 % 0xe10) / 0x3c;
  if (acStack_68[0] == '\x01') {
    if (iVar12 == 0x18) {
      uVar6 = FUN_0ca41974(uRam2cdcb9bc);
      FUN_0ca46938(auStack_60,0x3f,uVar6,0,uVar7);
      goto LAB_0c6695de;
    }
    if (0xc < iVar12) {
      uVar6 = FUN_0ca41974(uRam2cdcb9b8);
      FUN_0ca46938(auStack_60,0x3f,uVar6,iVar12 + -0xc,uVar7);
      goto LAB_0c6695de;
    }
    if (iVar12 == 0xc) {
      puVar9 = (undefined4 *)0x2cdcb9b8;
    }
    else {
      puVar9 = (undefined4 *)0x2cdcb9bc;
    }
  }
  else {
    puVar9 = (undefined4 *)0x2cdcb9c0;
  }
  uVar6 = FUN_0ca41974(*puVar9);
  FUN_0ca46938(auStack_60,0x3f,uVar6,iVar12,uVar7);
LAB_0c6695de:
  func_0x0c5973b8(*(undefined4 *)(*piRam20107020 + 0x10),0x2cbe8de4,auStack_60);
  return;
}


