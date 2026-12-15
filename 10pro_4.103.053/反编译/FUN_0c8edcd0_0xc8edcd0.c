// FUN_0c8edcd0 @ 0xc8edcd0  (thumb)

undefined4 FUN_0c8edcd0(uint param_1)

{
  int *piVar1;
  
  piVar1 = piRam201181f0;
  if (piRam201181f0 != (int *)0x201181f0) {
    do {
      if (*(ushort *)(piVar1 + 2) == param_1) {
        return 1;
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x201181f0);
  }
  return 0;
}


