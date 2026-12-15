// FUN_0c1ea240 @ 0xc1ea240  (thumb)

undefined1 FUN_0c1ea240(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = piRam200cef20;
  if (piRam200cef20 != (int *)0x200cef20) {
    do {
      iVar1 = FUN_0c347bf4(piVar2[0xc],param_1);
      if (iVar1 == 0) {
        return *(undefined1 *)((int)piVar2 + 9);
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x200cef20);
  }
  return 0;
}


