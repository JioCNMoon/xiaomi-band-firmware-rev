// FUN_0c1dd7cc @ 0xc1dd7cc  (thumb)

undefined4 FUN_0c1dd7cc(uint param_1,undefined2 *param_2)

{
  int *piVar1;
  int *piVar2;
  
  piVar2 = piRam200cec68;
  if (piRam200cec68 != (int *)0x200cec68) {
    do {
      for (piVar1 = (int *)piVar2[0x1d]; piVar2 + 0x1d != piVar1; piVar1 = (int *)*piVar1) {
        if (*(ushort *)(piVar1 + 4) == param_1) {
          if (param_2 != (undefined2 *)0x0) {
            *param_2 = *(undefined2 *)((int)piVar1 + 0x12);
            return 1;
          }
          return 0;
        }
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x200cec68);
  }
  return 0;
}


