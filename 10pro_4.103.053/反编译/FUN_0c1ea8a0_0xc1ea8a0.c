// FUN_0c1ea8a0 @ 0xc1ea8a0  (thumb)

undefined1 FUN_0c1ea8a0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = piRam200cef20;
  if (piRam200cef20 != (int *)0x200cef20) {
    do {
      iVar1 = FUN_0c347bf4(piVar2[0xc],param_1);
      if (iVar1 == 0) {
        return *(undefined1 *)((int)piVar2 + 0xd);
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x200cef20);
  }
  return 0;
}


