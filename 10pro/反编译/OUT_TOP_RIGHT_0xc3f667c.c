// OUT_TOP_RIGHT @ 0xc3f667c  (thumb)

void OUT_TOP_RIGHT(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = (undefined4 *)async_complete_screen_state_change(1,0x818);
  if (puVar1 != (undefined4 *)0x0) {
    uVar2 = param_1[1];
    puVar1[1] = *param_1;
    puVar1[2] = uVar2;
    *puVar1 = param_2;
  }
  return;
}


