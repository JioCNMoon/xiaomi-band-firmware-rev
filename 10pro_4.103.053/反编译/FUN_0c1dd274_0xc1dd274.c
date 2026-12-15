// FUN_0c1dd274 @ 0xc1dd274  (thumb)

undefined4 FUN_0c1dd274(uint param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar1 = piRam200cec68;
  if (piRam200cec68 != (int *)0x200cec68) {
    do {
      if (*(ushort *)((int)piVar1 + 0x4e) == param_1) {
        FUN_0c347d28(param_2,piVar1 + 2);
        return 1;
      }
      piVar1 = (int *)*piVar1;
      piVar2 = piRam200cec68;
    } while (piVar1 != (int *)0x200cec68);
    do {
      for (piVar1 = (int *)piVar2[0x1d]; piVar1 != piVar2 + 0x1d; piVar1 = (int *)*piVar1) {
        if (*(ushort *)(piVar1 + 4) == param_1) {
          FUN_0c347d28(param_2,(int)piVar1 + 9);
          return 1;
        }
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x200cec68);
  }
  return 0;
}


