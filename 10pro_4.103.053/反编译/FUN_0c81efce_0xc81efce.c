// FUN_0c81efce @ 0xc81efce  (thumb)

void FUN_0c81efce(undefined4 param_1,undefined4 param_2,undefined1 param_3,undefined1 *param_4)

{
  undefined4 *puVar1;
  
  *param_4 = param_3;
  FUN_0c8d2b30(0xc81eba9);
  puVar1 = (undefined4 *)ps_record_2(1,0x18);
  if (puVar1 != (undefined4 *)0x0) {
    puVar1[2] = 0xc81ed25;
    *puVar1 = 0x20117cac;
    puVar1[1] = puRam20117cb0;
    *puRam20117cb0 = puVar1;
    puRam20117cb0 = puVar1;
  }
  return;
}


