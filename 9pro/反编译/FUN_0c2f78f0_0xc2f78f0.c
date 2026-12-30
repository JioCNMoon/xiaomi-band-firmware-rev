// FUN_0c2f78f0 @ 0xc2f78f0  (thumb)

int FUN_0c2f78f0(uint param_1)

{
  int *piVar1;
  
  if (param_1 - 1 < 0x20) {
    FUN_0c46a920();
    piVar1 = piRam200b39d8;
    if ((int)((uRam200b3998 >> (param_1 - 1 & 0xff)) << 0x1f) < 0) {
      for (; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
        if (param_1 == *(byte *)((int)piVar1 + 0x1a)) {
          FUN_0c2f76e4();
          return (int)piVar1;
        }
      }
    }
    FUN_0c2f76e4();
  }
  return 0;
}


