// FUN_0c372c0c @ 0xc372c0c  (thumb)

void FUN_0c372c0c(uint param_1,undefined4 param_2,int param_3,uint param_4)

{
  int unaff_r4;
  int unaff_r5;
  
  if ((((uint)(param_3 * -0x1010000) >> 0x12 | param_3 * -0x404000 & 0xffffU) <= param_1) ||
     (((uint)(unaff_r5 * -0x11110000) >> 0x12 | unaff_r5 * -0x4444000 & 0xffffU) <= param_1)) {
    FUN_0c130d20(6,0x2cb72400,0x2cb723c4);
    FUN_0c372a5c();
    param_4 = (uint)*(ushort *)(unaff_r4 + 10);
  }
  if (((param_4 * 0x4fa50000 >> 0x15 | param_4 * 0x27d2800 & 0xffff) < 0x2e) ||
     (((uint)(unaff_r5 * 0x4fa50000) >> 0x15 | unaff_r5 * 0x27d2800 & 0xffffU) < 0x2e)) {
    *(undefined2 *)(unaff_r4 + 10) = 0;
    FUN_0c372774();
  }
  return;
}


