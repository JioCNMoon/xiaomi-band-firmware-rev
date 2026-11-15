//  @ 0xc2d8b10  (thumb)

void FUN_0c2d8b10(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int unaff_r4;
  
  iVar1 = unaff_r4 << 0x17;
  func_0x0c06b0e8(6,0x2c6e2e92,0x2c6e4987,0x2c6e4a73,param_4);
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c695c9a,0x2c6e4987,0x2c6e4a73,param_4);
  }
  else {
    iRam200d0650 = iVar1;
    FUN_0c2d86c4(iVar1,param_3,0);
    func_0x0c3c8980(&UNK_0c35630d);
    func_0x0c3b4944(iVar1,0x3c0001,&UNK_0c355891,0xd);
    FUN_0c2d5648(1);
    if (iRam200d031c != 0) {
      func_0x0c1d8698();
      iRam200d031c = 0;
    }
    iRam200d031c = func_0x0c1da288(&UNK_0c355611,0x514,0);
  }
  return;
}


