// FUN_0c3daf74 @ 0xc3daf74  (thumb)

void FUN_0c3daf74(int param_1)

{
  char cVar1;
  
  cVar1 = *(char *)(*(int *)(param_1 + 0x58) + 0x1c);
  if (cVar1 == '\0') {
    vibrate_custom_timer_cb(*(undefined4 *)(param_1 + 0x28));
  }
  else if (cVar1 == '\x01') {
    FUN_0c3beef8(*(undefined4 *)(param_1 + 0x28));
  }
  return;
}


