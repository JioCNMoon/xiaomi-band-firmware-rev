// FUN_0c6735dc @ 0xc6735dc  (thumb)

int FUN_0c6735dc(void)

{
  int iVar1;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  iVar1 = FUN_0c672480();
  if (iVar1 == 0) {
    FUN_0ca4ef40(4,0,0x2cc45bc8,0x2cc5eb3c,0x2cdccc5c);
    iVar1 = 0;
  }
  else {
    uStack_1c = uRam2cdccce8;
    uStack_18 = uRam2cdcccec;
    uStack_14 = uRam2cdcccf0;
    iVar1 = FUN_0c5f58e4(&uStack_1c,0);
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0xc) = 0xc672d4d;
      *(undefined4 *)(iVar1 + 0x10) = 0xc672d3d;
      *(undefined4 *)(iVar1 + 0x14) = 0xc672d2d;
    }
  }
  return iVar1;
}


