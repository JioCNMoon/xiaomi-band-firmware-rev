// get_charger_state @ 0xc827cbd  (thumb)

/* WARNING: Possible PIC construction at 0x0c870c94: Changing call to branch */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void get_charger_state(void)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  
  piVar1 = (int *)*_LAB_0c827cdc;
  if (piVar1 == (int *)0x0) {
    return;
  }
  *_LAB_0c827cdc = 0;
  if (piVar1 == (int *)0x0) {
    return;
  }
  if (piVar1[1] != 0) {
    iVar2 = 0;
    uVar3 = 0;
    do {
      uVar3 = uVar3 + 1;
      func_0x0c597680(*piVar1 + iVar2);
      iVar2 = iVar2 + 0x78;
    } while (uVar3 < (uint)piVar1[1]);
  }
  func_0x0c597770();
  iVar2 = func_0x0c596b18();
  func_0x0c595bd0(0);
  if (iVar2 == 1) {
    func_0x0c597770();
    func_0x0c5974e0();
  }
  if ((int *)*piVar1 == (int *)0x0) {
    piVar1[1] = 0;
  }
  else {
    piVar1 = (int *)*piVar1;
  }
                    /* WARNING: Could not recover jumptable at 0x0c596b38. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c596b3c)(piVar1);
  return;
}


