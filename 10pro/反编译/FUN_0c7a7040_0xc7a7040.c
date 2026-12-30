// FUN_0c7a7040 @ 0xc7a7040  (thumb)

undefined4 FUN_0c7a7040(void)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = FUN_0c1b8068();
  if ((iRam2013ce38 == 0) || (iVar2 = FUN_0c1b8114(), iVar2 == 0)) {
    fusion_center_page_control_next(0x200e7e8c);
    if ((iRam2013ce38 == 0) || (iVar2 = FUN_0c1b8114(uVar1,iRam2013ce38), iVar2 == 0)) {
      FUN_0c7a6588(1,0x2cc895e8,0x2cc895d8,0x334,iRam2013ce38);
      iRam2013ce38 = FUN_0c1b80f4(0x2013ce38);
      if (iRam2013ce38 == 0) {
        FUN_0c7a64a4(3,0x2cc89610,0x2cc895d8,0x338);
        FUN_0c21cdc4(0x200e7e8c);
        return 0;
      }
      FUN_0c7a6588(1,0x2cc89640,0x2cc895d8,0x33d,iRam2013ce38);
      FUN_0c1b8140(uVar1,iRam2013ce38,0x200e7ea8);
      FUN_0c21cdc4(0x200e7e8c);
    }
    else {
      FUN_0c21cdc4(0x200e7e8c);
    }
  }
  return 1;
}


