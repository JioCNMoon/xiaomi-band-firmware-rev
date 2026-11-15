// FUN_0c7a7040 @ 0xc7a7040  (FUN_0c3a2658)

undefined4 FUN_0c7a7040(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = func_0x0c1b8068();
  if ((iRam2013ce38 == 0) || (iVar2 = func_0x0c1b8114(), iVar2 == 0)) {
    func_0x0c21cda8(0x200e7e8c);
    if ((iRam2013ce38 == 0) || (iVar2 = func_0x0c1b8114(uVar1,iRam2013ce38), iVar2 == 0)) {
      func_0x0c7a6588(1,0x2cc895e8,0x2cc895d8,0x334,iRam2013ce38);
      iRam2013ce38 = func_0x0c1b80f4(0x2013ce38);
      if (iRam2013ce38 == 0) {
        func_0x0c7a64a4(3,0x2cc89610,0x2cc895d8,0x338);
        func_0x0c21cdc4(0x200e7e8c);
        return 0;
      }
      func_0x0c7a6588(1,0x2cc89640,0x2cc895d8,0x33d,iRam2013ce38);
      func_0x0c1b8140(uVar1,iRam2013ce38,0x200e7ea8);
      func_0x0c21cdc4(0x200e7e8c);
    }
    else {
      func_0x0c21cdc4(0x200e7e8c);
    }
  }
  return 1;
}


