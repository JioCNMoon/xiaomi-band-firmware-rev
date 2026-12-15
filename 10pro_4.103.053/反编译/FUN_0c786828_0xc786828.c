// FUN_0c786828 @ 0xc786828  (thumb)

void FUN_0c786828(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c785454();
  if (param_2 != (undefined4 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c786848. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x14))
              (*param_2,*(undefined1 *)(param_2 + 1),*(undefined1 *)(param_2 + 2),
               *(undefined1 *)((int)param_2 + 0xd));
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc93f40,0x2cc93848,0x2cddf350);
  return;
}


