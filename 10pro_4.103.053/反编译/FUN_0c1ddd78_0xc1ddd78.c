// FUN_0c1ddd78 @ 0xc1ddd78  (thumb)

undefined4 FUN_0c1ddd78(uint param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = piRam200cec68;
  if (piRam200cec68 != (int *)0x200cec68) {
    do {
      for (piVar1 = (int *)piVar2[0x1d]; piVar2 + 0x1d != piVar1; piVar1 = (int *)*piVar1) {
        if (*(ushort *)(piVar1 + 4) == param_1) {
          piVar1[6] = param_2;
          FUN_0c1dce68();
          return 1;
        }
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x200cec68);
  }
  return 0;
}


