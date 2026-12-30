// FUN_0c0249c4 @ 0xc0249c4  (FUN_0c3a2658)

int FUN_0c0249c4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  bool bVar1;
  byte bVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  int iVar5;
  int extraout_r1;
  
  if (*(char *)(param_1 + 9) != '\0') {
    func_0x0c028c48(0x10,0x2009e67b);
    func_0x0c02933c(0x200b0538,0x78c,0x2009e646);
    param_1 = extraout_r1;
  }
  iVar5 = fRBzc(param_1,0x200b24e0,0x200b24e0,param_4);
  uVar3 = uRam200b05ba;
  if (iVar5 == 0) {
    if (cRam200b27c7 == '\0') {
      cRam200b27c7 = '\x01';
      uRam200b27d0 = 0xff;
      uRam200b27cc = 0xff;
      uRam200b27d1 = 0xff;
      uRam200b27cd = 0xff;
      uRam200b27d2 = 0xff;
      uRam200b27ce = 0xff;
      uRam200b27d3 = 0xff;
      uRam200b27cf = 0xff;
    }
    bVar2 = (byte)(1 << *(sbyte *)(param_1 + 6)) | bRam200b27fb;
    bVar1 = bRam200b27fb == 0;
    bRam200b27fb = bVar2;
    if (bVar1) {
      func_0x0c0224ec(uRam200b05ba);
      uVar4 = uRam200b05bb;
      func_0x0c0224ec(uRam200b05bb);
      func_0x0c022720(uVar3);
      func_0x0c022720(uVar4);
    }
    eJC(3,0x200b24e0,0);
  }
  return iVar5;
}


