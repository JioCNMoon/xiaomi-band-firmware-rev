// lightcoral @ 0xc63f9e9  (thumb)

/* WARNING: Possible PIC construction at 0x0c63fa9a: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c63fa9e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void lightcoral(void)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  piVar1 = _DAT_0c63fb48;
  if ((*_DAT_0c63fb48 == 0) || (*(int *)(*_DAT_0c63fb48 + 0x30) == 0)) {
    return;
  }
  uStack_20 = _DAT_0c63fb4c;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_1c = 0;
  func_0x0c8fb0e8(&uStack_2c);
  puVar5 = *(undefined4 **)(*piVar1 + 0x38);
  if (puVar5 == (undefined4 *)0x0) {
    (**(code **)(*(int *)(*piVar1 + 0x30) + 0x14))();
    iVar4 = *piVar1;
    *(undefined4 *)(iVar4 + 0x48) = 0;
    *(undefined4 *)(iVar4 + 0x4c) = 0;
    *(undefined4 *)(iVar4 + 0x44) = 0;
    *(undefined4 *)(iVar4 + 0x50) = 0;
  }
  else {
    iVar2 = func_0x0c596428(*puVar5);
    (**(code **)(*(int *)(*piVar1 + 0x30) + 0x14))();
    iVar4 = *piVar1;
    *(undefined4 *)(iVar4 + 0x48) = 0;
    *(undefined4 *)(iVar4 + 0x4c) = 0;
    *(undefined4 *)(iVar4 + 0x44) = 0;
    *(undefined4 *)(iVar4 + 0x50) = 0;
    if (0 < iVar2) {
      func_0x0c5964b8(*(undefined4 *)(iVar4 + 0x1c),0x40000);
      func_0x0c5964b8(*(undefined4 *)(*piVar1 + 0x1c),0x20000);
      func_0x0c5972e8(*(undefined4 *)(*piVar1 + 0x18));
      func_0x0c596248(*(undefined4 *)(*piVar1 + 0x18),0x140,0x1e0);
      func_0x0c597290(*(undefined4 *)(*piVar1 + 0x18),2,0,0);
      func_0x0c596568(*(undefined4 *)(*piVar1 + 0x18),0x96,0);
      iVar4 = *piVar1;
    }
  }
  iVar2 = *(int *)(iVar4 + 0x54);
  *(undefined1 *)(iVar4 + 0x2d) = 0;
  if (iVar2 == 0) {
    if (*(int *)(iVar4 + 0x58) != 0) {
      func_0x0c596cf0(*(int *)(iVar4 + 0x58),1);
      iVar4 = *piVar1;
    }
    func_0x0c596248(*(undefined4 *)(iVar4 + 0x1c),0x144,0x55);
    func_0x0c597288(*(undefined4 *)(*piVar1 + 0x1c),0);
    func_0x0c5966a0(*(undefined4 *)(*piVar1 + 0x1c),0xffffff,0);
    func_0x0c597290(*(undefined4 *)(*piVar1 + 0x1c),2,0,0xb4);
    func_0x0c909364(*(undefined4 *)(*piVar1 + 0x1c),_DAT_0c63fb50,0xff,0);
    iVar2 = *(int *)(*piVar1 + 0xc);
    uStack_2c = CONCAT13(uStack_2c._3_1_,0x1f1f1f);
    func_0x0c87552c(iVar2,uStack_2c);
    iVar4 = func_0x0c875448(iVar2);
    if (iVar4 != 0) {
      func_0x0c596708(iVar4,0xff,0);
    }
    uVar3 = 2;
  }
  else {
    uVar3 = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0c596cf0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596cf4)(iVar2,uVar3);
  return;
}


