// FUN_0ca909dc @ 0xca909dc  (thumb)

void FUN_0ca909dc(int param_1,uint param_2)

{
  if (*(code **)(param_1 + 0x58) != (code *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0ca909f0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(param_1 + 0x58))(*(undefined4 *)(param_1 + 0x54),param_2 >> 2,param_2);
    return;
  }
  return;
}


