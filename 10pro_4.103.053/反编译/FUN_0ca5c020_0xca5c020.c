// FUN_0ca5c020 @ 0xca5c020  (thumb)

int FUN_0ca5c020(uint param_1)

{
  int *piVar1;
  
  if (param_1 - 1 < 0x20) {
    FUN_0ca5b9a8();
    piVar1 = piRam2013416c;
    if ((int)((uRam20134168 >> (param_1 - 1 & 0xff)) << 0x1f) < 0) {
      for (; piVar1 != (int *)0x0; piVar1 = (int *)*piVar1) {
        if (*(byte *)((int)piVar1 + 0x2f) == param_1) {
          FUN_0ca5b9bc();
          return (int)piVar1;
        }
      }
    }
    FUN_0ca5b9bc();
  }
  return 0;
}


