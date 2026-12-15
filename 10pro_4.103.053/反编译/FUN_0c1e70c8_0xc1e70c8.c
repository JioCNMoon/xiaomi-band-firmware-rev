// FUN_0c1e70c8 @ 0xc1e70c8  (thumb)

undefined4 * FUN_0c1e70c8(void)

{
  undefined4 *puVar1;
  int *piVar2;
  
  FUN_0cabb4cc(0xc1e6f3d);
  for (piVar2 = (int *)iRam200cec50; piVar2 != (int *)0x200cec50; piVar2 = (int *)*piVar2) {
    if (*(char *)(piVar2 + 2) == '\x11') {
      return piVar2;
    }
  }
  puVar1 = (undefined4 *)FUN_0ca57fd4(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cbccf9c,0x2cbcb8a4,0x2cbccee0,0x2cd78584,0x11);
    return (undefined4 *)0x0;
  }
  *(undefined1 *)(puVar1 + 2) = 0x11;
  *puVar1 = 0x200cec50;
  puVar1[1] = puRam200cec54;
  puVar1[3] = 0xc1e7069;
  *puRam200cec54 = puVar1;
  puRam200cec54 = puVar1;
  return puVar1;
}


