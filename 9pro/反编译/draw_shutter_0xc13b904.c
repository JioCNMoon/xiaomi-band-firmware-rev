// draw_shutter @ 0xc13b904  (thumb)

undefined4 draw_shutter(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(*(int *)(param_1 + 8) + 0x1b2) != '\0') {
    *(undefined1 *)(*(int *)(param_1 + 8) + 0x1b2) = 0;
    func_0x0c45cb84(*(undefined4 *)(param_1 + 0xc));
  }
  uVar1 = 0x10000001;
  if (*(char *)(param_1 + 0x44) != '\0') {
    uVar1 = 0;
  }
  return uVar1;
}


