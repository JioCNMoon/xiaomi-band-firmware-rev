// uv_timer_close_cb @ 0xc1c1130  (thumb)

void uv_timer_close_cb(int param_1)

{
  int *piVar1;
  
  for (piVar1 = piRam200bf4ac; piVar1 != (int *)0x0; piVar1 = (int *)piVar1[5]) {
    if ((piVar1[1] == param_1) || (*piVar1 == param_1)) {
      *(byte *)(piVar1 + 6) = *(byte *)(piVar1 + 6) | 1;
    }
  }
  return;
}


