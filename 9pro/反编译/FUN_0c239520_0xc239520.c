//  @ 0xc239520  (thumb)

void FUN_0c239520(int param_1)

{
  byte bVar1;
  short asStack_14 [4];
  
  if (iRam200cbd78 == 0) {
    return;
  }
  bVar1 = *(byte *)(param_1 + 8) & 0x7f;
  if (bVar1 == 7) {
LAB_0c23954e:
    iRam200a4944 = -1;
    func_0x0c06b0e8(6,0x2c6a58b6,0x2c6a5183,0x2c6a87a9,bVar1);
code_r0x0c239564:
    if (iRam200cbbd4 == 0) {
      func_0x0c3e39a8(0x280000);
    }
    else {
      func_0x0c1da340();
    }
  }
  else {
    switch(bVar1) {
    case 1:
      func_0x0c1b9f2c(uRam200bf388,asStack_14);
      iRam200a4944 = (int)asStack_14[0];
      func_0x0c06b0e8(6,0x2c6a58e0,0x2c6a5183,0x2c6a87a9,iRam200a4944);
      break;
    case 2:
      func_0x0c1b9f2c(uRam200bf388,asStack_14);
      if (asStack_14[0] - iRam200a4944 < 0x33) {
        return;
      }
      if (iRam200a4944 == -1) {
        return;
      }
      func_0x0c06b0e8(6,0x2c6a58fc,0x2c6a5183,0x2c6a87a9);
      iRam200a4944 = -1;
      goto code_r0x0c239564;
    case 3:
    case 0xc:
      goto LAB_0c23954e;
    case 8:
      iRam200a4944 = -1;
    }
  }
  return;
}


