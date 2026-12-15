// FUN_0c1ea528 @ 0xc1ea528  (thumb)

undefined4 FUN_0c1ea528(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = piRam200cef20;
  if (piRam200cef20 != (int *)0x200cef20) {
    do {
      iVar1 = FUN_0c347bf4(piVar2[0xc],param_1);
      if (iVar1 == 0) {
        *(undefined1 *)(piVar2 + 2) = 0;
        if (*(code **)(piVar2[0xc] + 0x74) != (code *)0x0) {
          (**(code **)(piVar2[0xc] + 0x74))(param_1,3);
        }
        if (*(char *)((int)piVar2 + 10) == '\0') {
          FUN_0c1e93c0(piVar2 + 4,1);
          return 0;
        }
        FUN_0c1e93c0(piVar2 + 4,3);
        return 0;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x200cef20);
  }
  return 0xffffffff;
}


