/* EOVERFLOW @ 0xc18c824 */

void EOVERFLOW(int param_1,undefined4 param_2,uint param_3,uint param_4)

{
  uint unaff_r4;
  uint unaff_r5;
  uint uVar1;
  int unaff_r7;
  uint in_lr;
  
  uVar1 = unaff_r7 >> 0x20;
  while( true ) {
    *(uint *)(*(int *)(unaff_r7 + 4) + in_lr * 8) = unaff_r4 | uVar1 | unaff_r5 & 2;
    in_lr = in_lr + 1;
    if (in_lr == 0x10) break;
    if (((int)in_lr < 2) || ((int)((0x8100U >> (in_lr & 0xff)) << 0x1f) < 0)) {
      param_3 = (param_3 & 0x7ffffff) << 1 | param_3 >> 0x1b;
      param_4 = (param_4 & 0x7ffffff) << 1 | param_4 >> 0x1b;
    }
    else {
      param_3 = (param_3 & 0x3ffffff) << 2 | param_3 >> 0x1a;
      param_4 = (param_4 & 0x3ffffff) << 2 | param_4 >> 0x1a;
    }
    uVar1 = (param_4 & 1) << 2;
    unaff_r5 = param_4 >> 0x15;
    unaff_r4 = (param_4 & 2) << 7 |
               param_3 >> 4 & 0x10000 |
               (param_3 & 0x20) << 0x10 |
               (param_3 & 0x800) << 0x11 | param_3 << 0xf & 0x20000000 | param_4 & 0x200 |
               param_3 << 10 & 0x8000000 | (param_3 & 0x10) << 0x16 | param_3 >> 2 & 0x2000000 |
               (param_3 & 0x800000) << 1 | (param_3 & 0x200) << 0xb | (param_3 & 0x10000) << 3 |
               param_3 >> 6 & 0x40000 | param_3 << 0xf & 0x20000 | param_4 >> 2 & 0x2000 |
               (param_4 & 0x10) << 8 | param_4 >> 0xe & 0x808 | param_4 >> 9 & 0x400 |
               param_4 >> 7 & 0x20 | param_4 >> 3 & 0x11;
    *(uint *)(param_1 + in_lr * 8) =
         (param_3 & 0x8000) << 2 |
         (param_3 & 0x82) << 0x12 |
         (param_3 & 1) << 0x1c | (param_3 & 0x2400000) << 4 | param_4 & 0x100 |
         (param_3 & 0x2000) << 0xe | (param_3 & 0x40000) << 6 | (param_3 & 0x1000) << 9 |
         param_3 >> 1 & 0x100000 | param_3 << 10 & 0x40000 | param_3 >> 10 & 0x10000 |
         param_4 >> 0xd & 0x2000 | param_4 >> 4 & 0x1000 | (param_4 & 0x20) << 6 |
         param_4 >> 1 & 0x400 | param_4 >> 0xe & 0x200 | param_4 >> 5 & 0x20 | param_4 >> 10 & 0x10
         | param_4 >> 3 & 8 | param_4 >> 0x12 & 4 | param_4 >> 0x1a & 2 | (param_4 << 7) >> 0x1f;
  }
  return;
}

