// FUN_0c752d5c @ 0xc752d5c  (thumb)

void FUN_0c752d5c(void)

{
  uint uVar1;
  uint uVar2;
  
  if (iRam2010d36c == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda8b4,0x2cc885c0,0x2cc52434);
  }
  else {
    uVar1 = (uint)*(byte *)(iRam2010d36c + 0x34);
    if (uVar1 != 0) {
      uVar2 = 0;
      if (4 < uVar1) {
        do {
          func_0x0c596ac8(*(undefined4 *)(iRam2010d36c + uVar2 * 4 + 0xc),
                          *(undefined4 *)(iRam2010d36c + 4),1,
                          *(undefined4 *)((uVar2 + (uVar1 - 5) * 6) * 4 + 0x2cdda844),0x28);
          uVar2 = uVar2 + 1;
          uVar1 = (uint)*(byte *)(iRam2010d36c + 0x34);
        } while ((uVar2 & 0xff) < uVar1);
        return;
      }
      do {
        func_0x0c596ac8(*(undefined4 *)(iRam2010d36c + uVar2 * 4 + 0xc),
                        *(undefined4 *)(iRam2010d36c + 4),1,
                        *(undefined4 *)((uVar2 + (uVar1 - 1) * 4) * 4 + 0x2cdda874),0x28);
        uVar2 = uVar2 + 1;
        uVar1 = (uint)*(byte *)(iRam2010d36c + 0x34);
      } while ((uVar2 & 0xff) < uVar1);
    }
  }
  return;
}


