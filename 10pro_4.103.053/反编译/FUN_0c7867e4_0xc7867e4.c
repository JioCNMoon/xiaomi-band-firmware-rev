// FUN_0c7867e4 @ 0xc7867e4  (thumb)

void FUN_0c7867e4(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c785454();
  if (param_2 != (undefined4 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c786802. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(iVar1 + 0x18))(*param_2,param_2[4],*(undefined1 *)((int)param_2 + 0xd));
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc93f40,0x2cc93848,0x2cddf364);
  return;
}


