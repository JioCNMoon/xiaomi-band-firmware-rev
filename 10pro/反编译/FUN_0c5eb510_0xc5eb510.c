// FUN_0c5eb510 @ 0xc5eb510  (thumb)

void FUN_0c5eb510(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)async_complete_screen_state_change(1,0xc,param_3,param_4,param_4);
  puRam20124540 = puVar1;
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_1;
    puVar1[2] = param_2;
    uVar2 = FUN_0c9e5158(2,0x12,&UNK_0c6ab449,0);
    *puVar1 = uVar2;
    return;
  }
  FUN_0c130d20(3,0x2cbfa2bc,0x2cbfa23c,0x2cd43a50);
  return;
}


