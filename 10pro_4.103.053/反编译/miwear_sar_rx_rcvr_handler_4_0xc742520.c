// miwear_sar_rx_rcvr_handler_4 @ 0xc742520  (thumb)

/* WARNING: Possible PIC construction at 0x0c5f6ab0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c5f6ab4) */
/* WARNING: Removing unreachable block (ram,0x0c5f6aba) */
/* WARNING: Removing unreachable block (ram,0x0c5f6ac0) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b58) */
/* WARNING: Removing unreachable block (ram,0x0c5f6ac6) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bb6) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bba) */
/* WARNING: Removing unreachable block (ram,0x0c5f6adc) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b5e) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b66) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b6a) */
/* WARNING: Removing unreachable block (ram,0x0c5f6ae0) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bce) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c4a) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c64) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bd4) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bda) */
/* WARNING: Removing unreachable block (ram,0x0c5f6be0) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b00) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c14) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c1a) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c2c) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b06) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bf6) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b6e) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b7e) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b9c) */
/* WARNING: Removing unreachable block (ram,0x0c5f6bfc) */
/* WARNING: Removing unreachable block (ram,0x0c5f6c02) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b0a) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b0e) */
/* WARNING: Removing unreachable block (ram,0x0c5f6ba4) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b16) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b30) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b36) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b3a) */
/* WARNING: Removing unreachable block (ram,0x0c5f6b4c) */

void miwear_sar_rx_rcvr_handler_4(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uStack_30;
  uint uStack_2c;
  int iStack_28;
  int iStack_24;
  
  if (param_2 == 0) {
    return;
  }
  if (iRam2010ccd0 == 0) {
    return;
  }
  uVar9 = *(undefined4 *)(param_3 * 4 + 0x2cdd95bc);
  uVar6 = FUN_0ca41974(*(undefined4 *)(param_3 * 4 + 0x2cdd95c8));
  if (iRam2010ccd0 == 0) {
    uStack_2c = 0x2cc86b80;
    iStack_28 = 0x2cc52434;
    uStack_30 = 0x2cdd958c;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
LAB_0c742594:
    iVar7 = 0;
  }
  else {
    (**(code **)(*(int *)(iRam2010ccd0 + 0xc) + 0x2c))();
    if ((*(undefined4 **)(iRam2010ccd0 + 0x10) == (undefined4 *)0x0) ||
       (iVar7 = func_0x0c596428(**(undefined4 **)(iRam2010ccd0 + 0x10)), iVar7 == 0))
    goto LAB_0c742594;
    if (iVar7 == 2) {
      iVar7 = 1;
    }
    else {
      iVar7 = (uint)(iVar7 == 1) << 1;
    }
  }
  uStack_2c = (uint)(param_3 == iVar7);
  uStack_30 = 0;
  FUN_0c5f7534(param_2,uVar9,uVar6);
  cVar3 = *(char *)(param_2 + 0x66);
  *(undefined1 *)(param_2 + 0x66) = 1;
  if (cVar3 == '\x01') {
    return;
  }
  iVar7 = *(int *)(param_2 + 0x38);
  if (iVar7 == 0) {
    return;
  }
  if (*(char *)(param_2 + 0x67) == '\0') {
    FUN_0c5f6a14();
    iVar7 = *(int *)(param_2 + 0x38);
  }
  func_0x0c596248(iVar7,*(undefined4 *)(param_2 + 0x44),0x200007d1);
  bVar1 = *(byte *)(param_2 + 0x66);
  uVar8 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    iVar7 = *(int *)(param_2 + 0x3c);
    if (iVar7 != 0) {
      cVar3 = *(char *)(param_2 + 100);
      cVar2 = *(char *)(param_2 + 0x62);
      iStack_28 = func_0x0c596100(iVar7,uVar8,0x5a);
      func_0x0c596670(iVar7,*(undefined4 *)(iStack_28 + 0xc));
      if (cVar3 == '\0') {
        func_0x0c596ca0(iVar7,1);
      }
      else {
        uVar6 = func_0x0c597418(0x3e);
        func_0x0c5966e0(iVar7,uVar6,uVar8);
        FUN_0c90948c(iVar7);
      }
      if (cVar2 != '\0') {
        FUN_0c89d674(iVar7);
      }
    }
  }
  else if (*(int *)(param_2 + 0x3c) != 0) {
    iVar7 = func_0x0c596100(param_2,0x90000,0x5a);
    iStack_28 = iVar7;
    func_0x0c595d58(*(undefined4 *)(param_2 + 0x3c),iVar7,0);
    func_0x0c596ca0(*(undefined4 *)(param_2 + 0x3c),0);
    iVar4 = func_0x0c596100(*(undefined4 *)(param_2 + 0x3c),0,0x5b);
    iStack_28 = iVar4;
    iVar5 = func_0x0c596100(*(undefined4 *)(param_2 + 0x3c),0,0x5c);
    iStack_28 = iVar5;
    func_0x0c596f78(&uStack_30,0x2cd03408,iVar7,iVar4,iVar5,*(undefined4 *)(param_2 + 0x44),0);
    uVar6 = func_0x0c5971a8(*(undefined4 *)(param_2 + 0x3c));
    func_0x0c596f78(&iStack_28,uVar6,iVar7,iVar4,iVar5,*(undefined4 *)(param_2 + 0x44),0);
    if ((int)uStack_2c < iStack_24) {
      uVar9 = *(undefined4 *)(param_2 + 0x3c);
      uVar6 = FUN_0c909348(0x20119f74);
      func_0x0c595d58(uVar9,uVar6,0);
    }
    FUN_0c5f68f0(*(undefined4 *)(param_2 + 0x3c),*(undefined4 *)(param_2 + 0x44),0x2cc44ce4,
                 *(undefined1 *)(param_2 + 0x62));
  }
  iVar7 = *(int *)(param_2 + 0x40);
  if ((int)((uint)bVar1 << 0x1e) < 0) {
    if (iVar7 == 0) goto LAB_0c5f6d64;
    iVar7 = func_0x0c596490(iVar7,1);
    if (iVar7 == 0) {
      FUN_0c5f68f0(*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x44),0x2cd03408,
                   *(undefined1 *)(param_2 + 99));
      goto LAB_0c5f6d64;
    }
    iVar7 = *(int *)(param_2 + 0x40);
  }
  if ((iVar7 != 0) && (iVar7 = func_0x0c596490(iVar7,1), iVar7 == 0)) {
    uVar6 = *(undefined4 *)(param_2 + 0x40);
    cVar3 = *(char *)(param_2 + 100);
    cVar2 = *(char *)(param_2 + 99);
    iStack_28 = func_0x0c596100(uVar6,0,0x5a);
    func_0x0c596670(uVar6,*(undefined4 *)(iStack_28 + 0xc));
    if (cVar3 == '\0') {
      func_0x0c596ca0(uVar6,1);
    }
    else {
      uVar9 = func_0x0c597418(0x3e);
      func_0x0c5966e0(uVar6,uVar9,0);
      FUN_0c90948c(uVar6);
    }
    if (cVar2 != '\0') {
      FUN_0c89d674(uVar6);
    }
  }
LAB_0c5f6d64:
  if (*(int *)(param_2 + 0x3c) != 0) {
    func_0x0c597290(*(int *)(param_2 + 0x3c),1,0);
    if (((*(int *)(param_2 + 0x40) != 0) && (*(int *)(param_2 + 0x3c) != 0)) &&
       (iVar7 = func_0x0c596490(*(int *)(param_2 + 0x40),1), iVar7 == 0)) {
      func_0x0c596ac8(*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x3c),0xd,0,2);
    }
  }
  func_0x0c5974f0(*(undefined4 *)(param_2 + 0x38));
  func_0x0c5974f0(*(undefined4 *)(param_2 + 0x38));
  iVar7 = func_0x0c596fa0(*(undefined4 *)(param_2 + 0x38));
  iVar7 = iVar7 + *(int *)(param_2 + 0x50) * 2;
  if ((*(byte *)(param_2 + 0x65) - 1 < 2) && (*(int *)(param_2 + 0x34) != 0)) {
    func_0x0c5974f0();
    iVar4 = func_0x0c596fa0(*(undefined4 *)(param_2 + 0x34));
    iVar7 = iVar7 + iVar4 + 2;
  }
  func_0x0c596670(param_2,iVar7);
  func_0x0c5974f0(param_2);
  (*(code *)0x2c3a19)(0);
  return;
}


