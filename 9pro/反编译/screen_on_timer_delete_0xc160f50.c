// screen_on_timer_delete @ 0xc160f50  (thumb)

void screen_on_timer_delete(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c14da68(param_1,0xc,param_3,param_4,param_4);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[1] = param_3;
    puVar1[2] = param_4;
    *puVar1 = *(undefined4 *)(param_2 + 0x10);
    *(undefined4 **)(param_2 + 0x10) = puVar1;
  }
  return;
}


