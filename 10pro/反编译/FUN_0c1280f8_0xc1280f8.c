// FUN_0c1280f8 @ 0xc1280f8  (thumb)

undefined4 FUN_0c1280f8(int *param_1)

{
  int *piVar1;
  
  if (piRam200f0dec == (int *)0x0) {
    return 0xfffffffe;
  }
  piVar1 = piRam200f0dec;
  if (piRam200f0dec != param_1) {
    do {
      piVar1 = (int *)*piVar1;
      if (piVar1 == (int *)0x0) {
        return 0xfffffffe;
      }
    } while (param_1 != piVar1);
  }
  return 0;
}


