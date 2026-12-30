// FUN_0c39da84 @ 0xc39da84  (thumb)

void FUN_0c39da84(int param_1,int *param_2)

{
  if ((int)((uint)*(byte *)(param_1 + 0x280) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0x288);
  }
  else {
    param_1 = param_1 + 0x281;
  }
  *param_2 = param_1;
  return;
}


