// miwear_sar_rx_rcvr_handler @ 0xc742521  (thumb)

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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_sar_rx_rcvr_handler(undefined4 param_1,int param_2,int param_3)

{
  byte bVar1;
  char cVar2;
  char cVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  undefined4 *puVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined4 uStack_30;
  uint uStack_2c;
  int iStack_28;
  int iStack_24;
  
  piVar4 = _DAT_0c7425e8;
  if (param_2 == 0) {
    return;
  }
  if (*_DAT_0c7425e8 == 0) {
    return;
  }
  uVar11 = *(undefined4 *)(_DAT_0c7425d0 + param_3 * 4);
  uVar7 = func_0x0ca41974(*(undefined4 *)(_DAT_0c7425cc + param_3 * 4));
  iVar8 = *piVar4;
  if (iVar8 == 0) {
    uStack_2c = _DAT_0c7425d8;
    iStack_28 = _DAT_0c7425d4;
    uStack_30 = _DAT_0c7425dc;
    func_0x0ca4ef40(3,0,_DAT_0c7425e4,_DAT_0c7425e0);
LAB_0c742594:
    iVar8 = 0;
  }
  else {
    (**(code **)(*(int *)(iVar8 + 0xc) + 0x2c))();
    puVar9 = *(undefined4 **)(*piVar4 + 0x10);
    if ((puVar9 == (undefined4 *)0x0) || (iVar8 = func_0x0c596428(*puVar9), iVar8 == 0))
    goto LAB_0c742594;
    if (iVar8 == 2) {
      iVar8 = 1;
    }
    else {
      iVar8 = (uint)(iVar8 == 1) << 1;
    }
  }
  uStack_2c = (uint)(param_3 == iVar8);
  uStack_30 = 0;
  func_0x0c5f7534(param_2,uVar11,uVar7);
  cVar3 = *(char *)(param_2 + 0x66);
  *(undefined1 *)(param_2 + 0x66) = 1;
  if (cVar3 == '\x01') {
    return;
  }
  iVar8 = *(int *)(param_2 + 0x38);
  if (iVar8 == 0) {
    return;
  }
  if (*(char *)(param_2 + 0x67) == '\0') {
    func_0x0c5f6a14();
    iVar8 = *(int *)(param_2 + 0x38);
  }
  func_0x0c596248(iVar8,*(undefined4 *)(param_2 + 0x44),_DAT_0c5f6ec4);
  bVar1 = *(byte *)(param_2 + 0x66);
  uVar10 = bVar1 & 1;
  if ((bVar1 & 1) == 0) {
    iVar8 = *(int *)(param_2 + 0x3c);
    if (iVar8 != 0) {
      cVar3 = *(char *)(param_2 + 100);
      cVar2 = *(char *)(param_2 + 0x62);
      iStack_28 = func_0x0c596100(iVar8,uVar10,0x5a);
      func_0x0c596670(iVar8,*(undefined4 *)(iStack_28 + 0xc));
      if (cVar3 == '\0') {
        func_0x0c596ca0(iVar8,1);
      }
      else {
        uVar7 = func_0x0c597418(0x3e);
        func_0x0c5966e0(iVar8,uVar7,uVar10);
        func_0x0c90948c(iVar8);
      }
      if (cVar2 != '\0') {
        func_0x0c89d674(iVar8);
      }
    }
  }
  else if (*(int *)(param_2 + 0x3c) != 0) {
    iVar8 = func_0x0c596100(param_2,0x90000,0x5a);
    iStack_28 = iVar8;
    func_0x0c595d58(*(undefined4 *)(param_2 + 0x3c),iVar8,0);
    func_0x0c596ca0(*(undefined4 *)(param_2 + 0x3c),0);
    iVar5 = func_0x0c596100(*(undefined4 *)(param_2 + 0x3c),0,0x5b);
    iStack_28 = iVar5;
    iVar6 = func_0x0c596100(*(undefined4 *)(param_2 + 0x3c),0,0x5c);
    iStack_28 = iVar6;
    func_0x0c596f78(&uStack_30,_DAT_0c5f6ec8,iVar8,iVar5,iVar6,*(undefined4 *)(param_2 + 0x44),0);
    uVar7 = func_0x0c5971a8(*(undefined4 *)(param_2 + 0x3c));
    func_0x0c596f78(&iStack_28,uVar7,iVar8,iVar5,iVar6,*(undefined4 *)(param_2 + 0x44),0);
    if ((int)uStack_2c < iStack_24) {
      uVar11 = *(undefined4 *)(param_2 + 0x3c);
      uVar7 = func_0x0c909348(_DAT_0c5f6ed0);
      func_0x0c595d58(uVar11,uVar7,0);
    }
    func_0x0c5f68f0(*(undefined4 *)(param_2 + 0x3c),*(undefined4 *)(param_2 + 0x44),_DAT_0c5f6ecc,
                    *(undefined1 *)(param_2 + 0x62));
  }
  iVar8 = *(int *)(param_2 + 0x40);
  if ((int)((uint)bVar1 << 0x1e) < 0) {
    if (iVar8 == 0) goto LAB_0c5f6d64;
    iVar8 = func_0x0c596490(iVar8,1);
    if (iVar8 == 0) {
      func_0x0c5f68f0(*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x44),_DAT_0c5f6ec8,
                      *(undefined1 *)(param_2 + 99));
      goto LAB_0c5f6d64;
    }
    iVar8 = *(int *)(param_2 + 0x40);
  }
  if ((iVar8 != 0) && (iVar8 = func_0x0c596490(iVar8,1), iVar8 == 0)) {
    uVar7 = *(undefined4 *)(param_2 + 0x40);
    cVar3 = *(char *)(param_2 + 100);
    cVar2 = *(char *)(param_2 + 99);
    iStack_28 = func_0x0c596100(uVar7,0,0x5a);
    func_0x0c596670(uVar7,*(undefined4 *)(iStack_28 + 0xc));
    if (cVar3 == '\0') {
      func_0x0c596ca0(uVar7,1);
    }
    else {
      uVar11 = func_0x0c597418(0x3e);
      func_0x0c5966e0(uVar7,uVar11,0);
      func_0x0c90948c(uVar7);
    }
    if (cVar2 != '\0') {
      func_0x0c89d674(uVar7);
    }
  }
LAB_0c5f6d64:
  if (*(int *)(param_2 + 0x3c) != 0) {
    func_0x0c597290(*(int *)(param_2 + 0x3c),1,0);
    if (((*(int *)(param_2 + 0x40) != 0) && (*(int *)(param_2 + 0x3c) != 0)) &&
       (iVar8 = func_0x0c596490(*(int *)(param_2 + 0x40),1), iVar8 == 0)) {
      func_0x0c596ac8(*(undefined4 *)(param_2 + 0x40),*(undefined4 *)(param_2 + 0x3c),0xd,0,2);
    }
  }
  func_0x0c5974f0(*(undefined4 *)(param_2 + 0x38));
  func_0x0c5974f0(*(undefined4 *)(param_2 + 0x38));
  iVar8 = func_0x0c596fa0(*(undefined4 *)(param_2 + 0x38));
  iVar8 = iVar8 + *(int *)(param_2 + 0x50) * 2;
  if ((*(byte *)(param_2 + 0x65) - 1 < 2) && (*(int *)(param_2 + 0x34) != 0)) {
    func_0x0c5974f0();
    iVar5 = func_0x0c596fa0(*(undefined4 *)(param_2 + 0x34));
    iVar8 = iVar8 + iVar5 + 2;
  }
  func_0x0c596670(param_2,iVar8);
  func_0x0c5974f0(param_2);
                    /* WARNING: Could not recover jumptable at 0x0c597338. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c59733c)(0);
  return;
}


