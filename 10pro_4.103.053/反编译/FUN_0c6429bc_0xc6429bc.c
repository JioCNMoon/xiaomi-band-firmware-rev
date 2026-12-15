// FUN_0c6429bc @ 0xc6429bc  (thumb)

void FUN_0c6429bc(int param_1,int param_2)

{
  int iVar1;
  
  if ((param_2 == 0) && (iVar1 = FUN_0c642f2c(*(undefined4 *)(param_1 + 0x74)), iVar1 != 0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0c6429d2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(int *)(param_1 + 0x6c) + 8))(*(int *)(param_1 + 0x6c),param_2);
  return;
}


