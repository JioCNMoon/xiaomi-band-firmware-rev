// FUN_0c58a8dc @ 0xc58a8dc  (thumb)

void FUN_0c58a8dc(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if (param_2 == 0x12) {
    if (iRam2011e6a8 == 0) {
      FUN_0c130d20(3,0x2cbe11c0,0x2cbe1664,0x2cd3bbe8);
    }
    else if (iRam2011e6a0 == 0) {
      FUN_0c130d20(3,0x2cbe11e8,0x2cbe1664,0x2cd3bbe8);
    }
    else {
      func_0x0c4c8a30();
      iRam2011e6a0 = 0;
      uRam2011e69c = 0;
      if (iRam2011e6a4 != 0) {
        func_0x0c4c7aa8();
        iRam2011e6a4 = 0;
      }
      iRam2011e6a0 = FUN_0c9a7244(iRam2011e6a8);
      iVar2 = iRam2011e6a8;
      uVar3 = FUN_0c125c38(0x2cbe118c);
      FUN_0c9a7260(iVar2,uVar3,1,0,0);
      func_0x0c4c93c0(iRam2011e6a0,4,0);
      iRam2011e6a4 = func_0x0c4c7a40(0x30);
      if (iRam2011e6a4 == 0) {
        FUN_0c130d20(3,0x2cbe11a0,0x2cbdac74,0x2cd3bbe8);
      }
      else {
        func_0x0c4c9520(iRam2011e6a4,0,0x30);
        iVar2 = FUN_0c5fa47c(0x2011e69c);
        if (2 < iVar2) {
          FUN_0c589b24(iRam2011e6a0,0,iVar2);
          FUN_0c589b24(iRam2011e6a0,1,iVar2);
          FUN_0c58a32c();
          return;
        }
        if (0 < iVar2) {
          FUN_0c589b24(iRam2011e6a0,0,iVar2);
          iVar1 = iRam2011e6a4;
          if (iVar2 == 2) {
            FUN_0c589b24(iRam2011e6a0,1,2);
            iVar2 = iRam2011e6a4;
            uVar3 = func_0x0c4c8d58(iRam2011e6a0,0);
            *(undefined4 *)(iVar2 + 0x2c) = uVar3;
            func_0x0c4c7fa0(*(undefined4 *)(iRam2011e6a4 + 0x2c),0x2cbd9210);
            func_0x0c4c8960(*(undefined4 *)(iRam2011e6a4 + 0x2c),2);
            func_0x0c4c83f0(*(undefined4 *)(iRam2011e6a4 + 0x2c),&UNK_0c649955,7,5);
            func_0x0c4c8ef0(*(undefined4 *)(iRam2011e6a4 + 0x2c),*(undefined4 *)(iRam2011e6a4 + 0xc)
                            ,0xe,0,0x5d);
          }
          else {
            uVar3 = func_0x0c4c8d58(iRam2011e6a0,0);
            iVar2 = iRam2011e6a4;
            *(undefined4 *)(iVar1 + 0x2c) = uVar3;
            func_0x0c4c7fa0(*(undefined4 *)(iVar2 + 0x2c),0x2cbd9210);
            func_0x0c4c8960(*(undefined4 *)(iRam2011e6a4 + 0x2c),2);
            func_0x0c4c83f0(*(undefined4 *)(iRam2011e6a4 + 0x2c),&UNK_0c649955,7,5);
            func_0x0c4c9188(*(undefined4 *)(iRam2011e6a4 + 0x2c),5,0,4);
          }
        }
      }
    }
  }
  else if (param_2 == 0x15) {
    iVar2 = FUN_0c5fa47c(0x2011e69c);
    if ((cRam2011e698 == '\0') && (2 < iVar2)) {
      FUN_0c7a0608(&UNK_0c64aac1);
    }
  }
  return;
}


