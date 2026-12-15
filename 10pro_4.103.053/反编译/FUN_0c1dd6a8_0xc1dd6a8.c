// FUN_0c1dd6a8 @ 0xc1dd6a8  (thumb)

undefined4 FUN_0c1dd6a8(uint param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = piRam200cec68;
  if (piRam200cec68 != (int *)0x200cec68) {
    do {
      for (piVar1 = (int *)piVar2[0x1d]; piVar2 + 0x1d != piVar1; piVar1 = (int *)*piVar1) {
        if (*(ushort *)(piVar1 + 4) == param_1) {
          return piVar1[7];
        }
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x200cec68);
  }
  return 0;
}


