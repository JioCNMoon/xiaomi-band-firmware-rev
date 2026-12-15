// FUN_0c1daefc @ 0xc1daefc  (thumb)

undefined2 FUN_0c1daefc(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  iVar1 = (int)cRam200fe04d;
  if (iVar1 != 0) {
    iVar1 = 1;
  }
  piVar3 = piRam200cec68;
  if (piRam200cec68 != (int *)0x200cec68) {
    do {
      for (piVar2 = (int *)piVar3[0x1d]; piVar3 + 0x1d != piVar2; piVar2 = (int *)*piVar2) {
        if (iVar1 == piVar2[6]) {
          return *(undefined2 *)(piVar2 + 4);
        }
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x200cec68);
  }
  return 0xffff;
}


