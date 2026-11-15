//  @ 0xc216758  (thumb)

void FUN_0c216758(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 extraout_r1;
  uint uVar3;
  uint uStack_40;
  undefined4 uStack_3c;
  uint uStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  
  if (cRam200b9718 == '\x01') {
    *(byte *)(iRam200cabf8 + 0x14) = *(byte *)(iRam200cabf8 + 0x14) & 0xfe;
    func_0x0c1d86bc();
  }
  else {
    *(byte *)(iRam200cabf8 + 0x14) = *(byte *)(iRam200cabf8 + 0x14) | 1;
  }
  if (*(int *)(param_1 + 0xc) == 0) {
    if (iRam200cabf8 != 0) {
      func_0x0c1d8698();
      iRam200cabf8 = 0;
    }
  }
  else {
    uVar1 = func_0x0c1c073c(*(int *)(param_1 + 0xc),2);
    func_0x0c4349c0(&uStack_40,0,0x10);
    if (cRam200b9718 == '\x01') {
      iVar2 = func_0x0c0e10b8();
      uVar3 = iVar2 - iRam200b971c;
      uStack_40 = uVar3 / 1000;
      uStack_38 = uVar3 % 1000;
      uStack_3c = 0;
    }
    else if (cRam200b9718 == '\x02') {
      func_0x0c1ba740(&uStack_40,0x200ba070,0x10);
      uVar3 = uStack_40 * 1000 + uStack_38;
    }
    else {
      uVar3 = 0;
    }
    uStack_30 = uStack_40;
    uStack_2c = uStack_3c;
    uStack_28 = uStack_38;
    uStack_24 = uStack_34;
    func_0x0c1ba740(0x200ba070,&uStack_30,0x10);
    func_0x0c473f98(uVar1,extraout_r1,uStack_40,uStack_3c,uStack_38);
    if (0x5265bf5 < uVar3) {
      uRam200ba080 = 1;
      func_0x0c1e4450(uVar1,0x2c698dc1,0x17,0x3b,0x3b,99);
      if (iRam200cabf8 != 0) {
        *(byte *)(iRam200cabf8 + 0x14) = *(byte *)(iRam200cabf8 + 0x14) | 1;
      }
      cRam200b9718 = '\x02';
    }
  }
  return;
}


