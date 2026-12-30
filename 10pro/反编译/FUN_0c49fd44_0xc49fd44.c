// FUN_0c49fd44 @ 0xc49fd44  (thumb)

void FUN_0c49fd44(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  undefined1 unaff_r4;
  
  *(undefined1 *)(param_2 + 0x13) = unaff_r4;
  if (iRam200d3234 != 0) {
    iRam200d3234 = iRam200d3234 + -1;
    return;
  }
  iRam200d3234 = 10;
  pad_hor(0x11);
  uVar1 = FUN_0c125c38(0x2cba8c00);
  FUN_0c48c044(uVar1,3000);
  iRam200d3234 = iRam200d3234 + -1;
  return;
}


