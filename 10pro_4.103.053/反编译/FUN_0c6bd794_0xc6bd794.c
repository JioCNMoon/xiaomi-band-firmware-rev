// FUN_0c6bd794 @ 0xc6bd794  (thumb)

undefined4 FUN_0c6bd794(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c6bbc4c();
  if ((iVar1 != 0) && (*(code **)(iVar1 + 0x60) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6bd7ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(iVar1 + 0x60))(param_1);
    return uVar2;
  }
  return 0;
}


