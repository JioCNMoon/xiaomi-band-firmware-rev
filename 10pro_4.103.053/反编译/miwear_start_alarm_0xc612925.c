// miwear_start_alarm @ 0xc612925  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_start_alarm(void)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  undefined4 uStack_30;
  
  func_0x0c5976f0();
  iVar2 = func_0x0c5f7a38();
  if (iVar2 != 0) {
    iVar3 = func_0x0c596728(iVar2,1);
    piVar1 = _DAT_0c61298c;
    if (iVar3 != 0) {
      func_0x0c595f40(iVar2,1);
                    /* WARNING: Could not recover jumptable at 0x0c596a48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c596a4c)(iVar2,0x21,0);
      return;
    }
    if (((int *)*_DAT_0c61298c != (int *)0x0) && (iVar2 = *(int *)*_DAT_0c61298c, iVar2 != 0)) {
      (**(code **)(iVar2 + 0x44))(iVar2,4);
      func_0x0c596e18(auStack_3c,0,0x2c);
      uStack_30 = *(undefined4 *)(*piVar1 + 0x7c);
      uStack_38 = _DAT_0c612990;
      (**(code **)(_DAT_0c612994 + 4))(auStack_3c);
    }
  }
  return;
}


