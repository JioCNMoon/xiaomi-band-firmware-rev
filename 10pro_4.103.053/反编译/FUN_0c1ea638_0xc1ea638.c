// FUN_0c1ea638 @ 0xc1ea638  (thumb)

void FUN_0c1ea638(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = piRam200cef20;
  if (piRam200cef20 != (int *)0x200cef20) {
    do {
      iVar1 = FUN_0c347bf4(piVar2[0xc],param_1);
      if (iVar1 == 0) {
        FUN_0c280bc0(piVar2[0xb],0xc1e91d5,0x5dc,0,0);
        return;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x200cef20);
  }
  return;
}


