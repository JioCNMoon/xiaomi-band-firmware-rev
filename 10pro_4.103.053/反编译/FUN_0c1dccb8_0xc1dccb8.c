// FUN_0c1dccb8 @ 0xc1dccb8  (thumb)

int * FUN_0c1dccb8(int param_1)

{
  int *piVar1;
  
  piVar1 = piRam200cec58;
  if (piRam200cec58 != (int *)0x200cec58) {
    do {
      if (piVar1[2] == param_1) {
        return piVar1;
      }
      piVar1 = (int *)*piVar1;
    } while (piVar1 != (int *)0x200cec58);
  }
  piVar1 = (int *)FUN_0ca57fd4(0xc);
  if (piVar1 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2cbccf58,0x2cbcb8a4,0x2cbccee0,0x2cd78598);
    return (int *)0x0;
  }
  *piVar1 = 0x200cec58;
  piVar1[1] = (int)piRam200cec5c;
  piVar1[2] = param_1;
  *piRam200cec5c = (int)piVar1;
  piRam200cec5c = piVar1;
  return piVar1;
}


