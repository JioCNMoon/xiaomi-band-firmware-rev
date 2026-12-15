// FUN_0c1ddac4 @ 0xc1ddac4  (thumb)

undefined4 FUN_0c1ddac4(uint param_1)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = piRam200cec68;
  if (piRam200cec68 != (int *)0x200cec68) {
    do {
      for (piVar1 = (int *)piVar2[0x1d]; piVar2 + 0x1d != piVar1; piVar1 = (int *)*piVar1) {
        if (*(ushort *)(piVar1 + 4) == param_1) {
          *(undefined1 *)(piVar1 + 5) = 1;
          if (piVar1[8] != 0) {
            *(undefined1 *)(piVar1[8] + 0x72) = 1;
          }
          return 1;
        }
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x200cec68);
  }
  return 0;
}


