// FUN_0c7868a8 @ 0xc7868a8  (thumb)

undefined4 FUN_0c7868a8(undefined4 param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c785454();
  if (param_2 != (undefined4 *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c7868c4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(iVar1 + 8))
                      (*param_2,*(undefined1 *)(param_2 + 2),*(undefined1 *)(param_2 + 1));
    return uVar2;
  }
  FUN_0ca4ef40(3,0,0x2cc93f40,0x2cc93848,0x2cddf2ec);
  return 0;
}


