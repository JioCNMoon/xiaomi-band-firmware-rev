/* shadow_top @ 0xc33d2b8 */

void shadow_top(uint param_1)

{
  int unaff_r4;
  byte unaff_r9;
  uint in_lr;
  bool bVar1;
  
  bVar1 = param_1 >> 0x1c == 0;
  while (!bVar1) {
    if (in_lr == 1) {
      func_0x0c33d41c();
    }
    else if (in_lr == 2) {
      func_0x0c33d4c0();
    }
    else if (in_lr == 0) {
      func_0x0c33d370();
    }
    else {
      func_0x0c130d74(3);
    }
    unaff_r9 = unaff_r9 + 1;
    in_lr = (uint)*(byte *)(unaff_r4 + (uint)unaff_r9 * 4 + 3);
    bVar1 = in_lr == 3;
  }
  return;
}

