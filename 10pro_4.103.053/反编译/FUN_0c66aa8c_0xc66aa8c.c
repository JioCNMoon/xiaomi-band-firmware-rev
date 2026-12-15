// FUN_0c66aa8c @ 0xc66aa8c  (thumb)

void FUN_0c66aa8c(void)

{
  undefined4 uVar1;
  int *piVar2;
  
  FUN_0ca4ef40(6,0,0x2cc5aa80,0x2cc57734,0x2cdcc438);
  if (piRam2010702c != (int *)0x0) {
    *(undefined1 *)(piRam2010702c + 0xe) = 0;
    FUN_0c65e884(0);
    FUN_0c8a9ea4(0x2cc57734);
    func_0x0c5976a0(0xc66a909,0);
    func_0x0c5976a0(&UNK_0c66ade1,0);
    uVar1 = FUN_0ca41974(0x2cc5a458);
    func_0x0c5976a0(0xc66aa65,uVar1);
    piVar2 = piRam2010702c;
    if (piRam2010702c[0xb] != 0) {
      func_0x0c596ec8();
      piVar2 = piRam2010702c;
      piRam2010702c[0xb] = 0;
    }
    if (piVar2[0xc] != 0) {
      func_0x0c596ec8();
      piVar2 = piRam2010702c;
      piRam2010702c[0xc] = 0;
    }
    func_0x0c5972e8(*(undefined4 *)*piVar2);
    if (*piRam2010702c != 0) {
      func_0x0c596b38();
    }
    piVar2 = piRam2010702c + 0xd;
    *piRam2010702c = 0;
    FUN_0c666f00(*piVar2);
    if (piRam2010702c != (int *)0x0) {
      func_0x0c596b38();
    }
    piRam2010702c = (int *)0x0;
  }
  return;
}


