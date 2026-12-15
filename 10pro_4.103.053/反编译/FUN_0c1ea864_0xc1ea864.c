// FUN_0c1ea864 @ 0xc1ea864  (thumb)

undefined4 FUN_0c1ea864(undefined4 param_1,undefined1 param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = piRam200cef20;
  if (piRam200cef20 != (int *)0x200cef20) {
    do {
      iVar1 = FUN_0c347bf4(piVar2[0xc],param_1);
      if (iVar1 == 0) {
        if (*(char *)((int)piVar2 + 0xd) != '\0') {
          return 0xffffffff;
        }
        *(undefined1 *)((int)piVar2 + 0xd) = param_2;
        return 0;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x200cef20);
  }
  return 0xffffffff;
}


