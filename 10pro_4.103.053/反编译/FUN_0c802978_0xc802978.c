// FUN_0c802978 @ 0xc802978  (thumb)

undefined4 FUN_0c802978(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_1c;
  
  if (iRam2011411c == 0) {
    FUN_0ca4ef40(3,0,0x2cc6ecc0,0x2cc85440,0x2cdea648);
  }
  else {
    if (((*(int *)(iRam2011411c + 4) != 0) &&
        (iVar1 = func_0x0c596490(*(int *)(iRam2011411c + 4),1), iVar1 == 0)) &&
       (iVar1 = func_0x0c596490(*(undefined4 *)(iRam2011411c + 0xc),1), iVar1 == 0)) {
      uVar3 = *(undefined4 *)(iRam2011411c + 0x28);
      uVar4 = *(undefined4 *)(iRam2011411c + 0xc);
      uVar2 = FUN_0ca41974(uVar3);
      func_0x0c595c20(uVar4,uVar2);
      uStack_1c = 0xaaaaaa;
      iVar1 = func_0x0c597140(uVar3,uRam2cdc3d74);
      if (iVar1 == 0) {
        uStack_1c = 0xf22424;
      }
      func_0x0c5966a0(*(undefined4 *)(iRam2011411c + 0xc),uStack_1c,0);
    }
    if ((*(int *)(iRam2011411c + 0x34) != 0) &&
       (iVar1 = func_0x0c596490(*(int *)(iRam2011411c + 0x34),1), iVar1 == 0)) {
      FUN_0c8019e0();
      iVar1 = (**(code **)(*(int *)(iRam2011411c + 0xb8) + 0x50))();
      if (iVar1 < 1) {
        FUN_0c8f7474(0x24,iRam2011411c + 0xfa,0);
      }
    }
    if ((*(int *)(iRam2011411c + 0x3c) != 0) &&
       (iVar1 = func_0x0c596490(*(int *)(iRam2011411c + 0x3c),1), iVar1 == 0)) {
      FUN_0c8015a0();
    }
    if ((*(int *)(iRam2011411c + 0x44) != 0) &&
       (iVar1 = func_0x0c596490(*(int *)(iRam2011411c + 0x44),1), iVar1 == 0)) {
      FUN_0c800dfc();
    }
    if ((*(int *)(iRam2011411c + 0x48) != 0) &&
       (iVar1 = func_0x0c596490(*(int *)(iRam2011411c + 0x48),1), iVar1 == 0)) {
      FUN_0c801254();
    }
    if ((*(int *)(iRam2011411c + 0xb0) != 0) &&
       (iVar1 = func_0x0c596490(*(int *)(iRam2011411c + 0xb0),1), iVar1 == 0)) {
      FUN_0c801814();
      return 1;
    }
  }
  return 1;
}


