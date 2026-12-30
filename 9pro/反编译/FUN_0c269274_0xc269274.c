// FUN_0c269274 @ 0xc269274  (thumb)

void FUN_0c269274(undefined4 param_1,undefined4 param_2)

{
  int *piVar1;
  
  piVar1 = (int *)FUN_0c268ff0();
  if (piVar1 != (int *)0x0) {
    if (*piVar1 == 0x2c6834b0) {
      vibrate_custom_timer_cb(piVar1,param_2);
      FUN_0c26901c(param_1);
    }
  }
  return;
}


