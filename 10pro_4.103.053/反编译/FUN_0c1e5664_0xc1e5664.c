// FUN_0c1e5664 @ 0xc1e5664  (thumb)

undefined4 * FUN_0c1e5664(void)

{
  undefined4 *puVar1;
  int *piVar2;
  
  FUN_0c1dccb8(0xc1e4c39);
  FUN_0c1dcd28(6,0xc1e4b71);
  FUN_0c1dcd28(0xc,0xc1e4b61);
  FUN_0c1dcd28(0xe,0xc1e50e5);
  FUN_0c1dcd28(9,0xc1e4879);
  FUN_0c1dcd28(0x1c,0xc1e4e85);
  FUN_0c1dcd28(0x1d,0xc1e4781);
  FUN_0c1dcd28(0x1e,0xc1e4e39);
  FUN_0c1dcd28(0x1f,0xc1e5159);
  for (piVar2 = (int *)iRam200cec50; piVar2 != (int *)0x200cec50; piVar2 = (int *)*piVar2) {
    if (*(char *)(piVar2 + 2) == '\n') {
      return piVar2;
    }
  }
  puVar1 = (undefined4 *)FUN_0ca57fd4(0x10);
  if (puVar1 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cbccf9c,0x2cbcb8a4,0x2cbccee0,0x2cd78584,10);
    return (undefined4 *)0x0;
  }
  *(undefined1 *)(puVar1 + 2) = 10;
  *puVar1 = 0x200cec50;
  puVar1[1] = puRam200cec54;
  puVar1[3] = 0xc1e47f9;
  *puRam200cec54 = puVar1;
  puRam200cec54 = puVar1;
  return puVar1;
}


