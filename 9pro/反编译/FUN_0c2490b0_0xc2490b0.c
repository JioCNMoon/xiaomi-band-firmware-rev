//  @ 0xc2490b0  (thumb)

void FUN_0c2490b0(int param_1)

{
  undefined4 uVar1;
  char cVar2;
  
  if (*(short *)(param_1 + 8) == 0x1c2) {
    cVar2 = '\x03';
  }
  else {
    cVar2 = (*(short *)(param_1 + 8) == 0x1c3) * '\x02';
  }
  if ((cRam200ccafc == cVar2) && (cRam200cc830 == '\0')) {
    uRam200a4f50 = 10;
    if (iRam200cc854 == 0) {
      func_0x0c3b466c(0x2201,3,1);
      uVar1 = func_0x0c0645e0(0x2c6ac4d5);
      func_0x0c2eef10(&UNK_0c2c97a5,3000,0,uVar1);
      cRam200cc830 = '\x01';
    }
    else if (iRam200cc854 == 1) {
      func_0x0c3b466c(0x2201,3,1);
      uVar1 = func_0x0c0645e0(0x2c6ac4ed);
      func_0x0c2eef10(&UNK_0c2c97a5,3000,0,uVar1);
      cRam200cc830 = '\x01';
    }
    iRam200cc854 = iRam200cc854 + 1;
    if (iRam200cc780 != 0) {
      func_0x0c1d8698();
      iRam200cc780 = 0;
    }
    iRam200cc780 = func_0x0c1da288(&UNK_0c2c8f99,1000,uRam200cc90c);
  }
  return;
}


