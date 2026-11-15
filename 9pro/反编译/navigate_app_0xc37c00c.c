// navigate_app @ 0xc37c00c  (thumb)

void navigate_app(int param_1,int *param_2)

{
  if ((int)((uint)*(byte *)(param_1 + 0x248) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0x250);
  }
  else {
    param_1 = param_1 + 0x249;
  }
  *param_2 = param_1;
  return;
}


