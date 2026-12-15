// FUN_0c1e1e20 @ 0xc1e1e20  (thumb)

undefined4 * FUN_0c1e1e20(void)

{
  undefined4 *puVar1;
  int *piVar2;
  
  FUN_0c1dcd28(4,0xc1e17c9);
  for (piVar2 = (int *)iRam200cec50; piVar2 != (int *)0x200cec50; piVar2 = (int *)*piVar2) {
    if (*(char *)(piVar2 + 2) == '\x17') {
      return piVar2;
    }
  }
  puVar1 = (undefined4 *)FUN_0ca57fd4(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cbccf9c,0x2cbcb8a4,0x2cbccee0,0x2cd78584,0x17);
    return (undefined4 *)0x0;
  }
  *(undefined1 *)(puVar1 + 2) = 0x17;
  *puVar1 = 0x200cec50;
  puVar1[1] = puRam200cec54;
  puVar1[3] = 0xc1e17b5;
  *puRam200cec54 = puVar1;
  puRam200cec54 = puVar1;
  return puVar1;
}


