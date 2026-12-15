// FUN_0c1e3c4c @ 0xc1e3c4c  (thumb)

int * FUN_0c1e3c4c(void)

{
  int *piVar1;
  
  piVar1 = piRam200cec50;
  if (piRam200cec50 != (int *)0x200cec50) {
    do {
      if ((char)piVar1[2] == '\x13') {
        return piVar1;
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x200cec50);
  }
  piVar1 = (int *)FUN_0ca57fd4(0x10);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cbccf9c,0x2cbcb8a4,0x2cbccee0,0x2cd78584,0x13);
    return (int *)0x0;
  }
  *(undefined1 *)(piVar1 + 2) = 0x13;
  *piVar1 = 0x200cec50;
  piVar1[1] = (int)piRam200cec54;
  piVar1[3] = 0xc1e3901;
  *piRam200cec54 = (int)piVar1;
  piRam200cec54 = piVar1;
  return piVar1;
}


