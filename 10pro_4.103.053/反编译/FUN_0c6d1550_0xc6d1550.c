// FUN_0c6d1550 @ 0xc6d1550  (thumb)

undefined4 FUN_0c6d1550(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (*(char *)(param_1 + 0x9c) == '\x02') {
    return 0;
  }
  iVar1 = FUN_0c861974();
  if (iVar1 != 0) {
    iVar1 = *(int *)(param_1 + 0x94);
    if (iVar1 == 0) {
      return 0;
    }
                    /* WARNING: Could not recover jumptable at 0x0c6d1596. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(iVar1 + 0x10))(iVar1,8);
    return uVar2;
  }
  iVar1 = *(int *)(param_1 + 0x94);
  if (*(char *)(param_1 + 0x9f) == '\x01') {
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = 4;
  }
  else {
    if (iVar1 == 0) {
      return 0;
    }
    uVar2 = 1;
  }
                    /* WARNING: Could not recover jumptable at 0x0c6d157c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar2 = (**(code **)(iVar1 + 0x10))(iVar1,uVar2);
  return uVar2;
}


