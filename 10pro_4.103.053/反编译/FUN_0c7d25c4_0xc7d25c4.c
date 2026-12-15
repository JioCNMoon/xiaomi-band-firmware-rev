// FUN_0c7d25c4 @ 0xc7d25c4  (thumb)

void FUN_0c7d25c4(void)

{
  int iVar1;
  int iVar2;
  undefined4 auStack_48 [2];
  undefined1 auStack_40 [40];
  undefined1 uStack_18;
  
  iVar1 = func_0x0c596998();
  iVar2 = FUN_0c76b72c();
  if (iVar2 == 0) {
    auStack_48[0] = 1;
    func_0x0c596e18(auStack_40,0,0x28);
    uStack_18 = 0;
    FUN_0c77dfa4(3,auStack_48);
  }
  else if (iVar1 == 7) {
    if (piRam20112104 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc59358,0x2cc91f4c,0x2cde6958);
    }
    else {
      iVar1 = *piRam20112104;
      if (iVar1 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c7d25f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(iVar1 + 0xc))(iVar1,8);
        return;
      }
      FUN_0ca4ef40(3,0,0x2cc4f010,0x2cc91f4c,0x2cde6958);
    }
  }
  return;
}


