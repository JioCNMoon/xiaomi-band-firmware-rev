// FUN_0c4af150 @ 0xc4af150  (thumb)

void FUN_0c4af150(void)

{
  int iVar1;
  undefined4 in_r3;
  
  iVar1 = FUN_0c9e0c68();
  if (iVar1 == 0) {
    isArray(*(undefined4 *)(iRam20113448 + 0xc),1);
    func_0x0c4c8e30(*(undefined4 *)(iRam20113448 + 0x10),0xff,0,iRam20113448,in_r3);
    func_0x0c4c8960(*(undefined4 *)(iRam20113448 + 0x10),2);
    iVar1 = FUN_0c9e0bc4();
  }
  else {
    isArray(*(undefined4 *)(iRam20113448 + 0xc),0);
    func_0x0c4c8e30(*(undefined4 *)(iRam20113448 + 0x10),0x99,0,iRam20113448,in_r3);
    func_0x0c4c91b0(*(undefined4 *)(iRam20113448 + 0x10),2);
    iVar1 = FUN_0c9e0bc4();
  }
  if (iVar1 == 1) {
    FUN_0c408b40(*(undefined4 *)(iRam20113448 + 0x10),uRam2011345c);
  }
  else {
    iVar1 = FUN_0c9e0bc4();
    if (iVar1 == 2) {
      FUN_0c408b40(*(undefined4 *)(iRam20113448 + 0x10),uRam20113458);
    }
    else {
      FUN_0c408b40(*(undefined4 *)(iRam20113448 + 0x10),0x2cc124d0);
    }
  }
  iVar1 = FUN_0c3fb834();
  if ((iVar1 != 0) && (iVar1 = FUN_0c408b30(*(undefined4 *)(iRam20113448 + 0x10)), iVar1 != 0)) {
    FUN_0c48c058(*(undefined4 *)(iRam20113448 + 0x10),0x11c,0x2010cf28,uRam20113468);
    FUN_0c48c194(*(undefined4 *)(iRam20113448 + 0x10),0x11c,uRam20113468,0x2cc124d0);
    func_0x0c4c8830(iVar1,3,0);
    func_0x0c4c80e8(iVar1,0x38);
    return;
  }
  return;
}


