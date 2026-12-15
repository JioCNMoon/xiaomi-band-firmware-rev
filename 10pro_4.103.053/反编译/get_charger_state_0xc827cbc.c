// get_charger_state @ 0xc827cbc  (thumb)

/* WARNING: Possible PIC construction at 0x0c870c94: Changing call to branch */

void get_charger_state(void)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  
  piVar1 = piRam20115718;
  if (piRam20115718 == (int *)0x0) {
    return;
  }
  piRam20115718 = (int *)0x0;
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (piVar1[1] != 0) {
    iVar3 = 0;
    uVar4 = 0;
    do {
      uVar4 = uVar4 + 1;
      func_0x0c597680(*piVar1 + iVar3);
      iVar3 = iVar3 + 0x78;
    } while (uVar4 < (uint)piVar1[1]);
  }
  func_0x0c597770();
  iVar3 = func_0x0c596b18();
  func_0x0c595bd0(0);
  if (iVar3 == 1) {
    func_0x0c597770();
    func_0x0c5974e0();
  }
  piVar2 = (int *)*piVar1;
  if (piVar2 == (int *)0x0) {
    piVar1[1] = 0;
    piVar2 = piVar1;
  }
  (*(code *)0x1c066089)(piVar2);
  return;
}


