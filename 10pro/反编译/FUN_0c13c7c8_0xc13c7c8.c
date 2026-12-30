// FUN_0c13c7c8 @ 0xc13c7c8  (thumb)

int FUN_0c13c7c8(uint param_1)

{
  int *piVar1;
  
  if (param_1 - 1 < 0x20) {
    FUN_0c141b40();
    piVar1 = piRam200f4dcc;
    if ((int)((uRam200f4dc8 >> (param_1 - 1 & 0xff)) << 0x1f) < 0) {
      for (; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
        if (*(byte *)((int)piVar1 + 0x1a) == param_1) {
          truncated();
          return (int)piVar1;
        }
      }
    }
    truncated();
  }
  return 0;
}


