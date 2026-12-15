// FUN_0c78686c @ 0xc78686c  (thumb)

undefined4 FUN_0c78686c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c785454();
  if (param_2 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c786884. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(iVar1 + 0x10))(*(undefined1 *)(param_2 + 8));
    return uVar2;
  }
  FUN_0ca4ef40(3,0,0x2cc93f40,0x2cc93848,0x2cddf304);
  return 0;
}


