//  @ 0xc245398  (thumb)

void FUN_0c245398(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  uVar1 = uRam200cc078;
  if ((*(byte *)(param_1 + 8) & 0x7f) == 7) {
    iVar2 = func_0x0c3bba44(uRam200cc078);
    if (iVar2 != 0) {
      func_0x0c3bba44(uVar1);
      uRam200cc1f8 = func_0x0c065b16();
    }
    uVar1 = uRam200cc120;
    iVar2 = func_0x0c3bba44(uRam200cc120);
    if (iVar2 != 0) {
      func_0x0c3bba44(uVar1);
      uRam200cc1f4 = func_0x0c065b16();
    }
    func_0x0c433440();
    func_0x0c3b466c(0x16000d,0,1);
    func_0x0c3b466c(0x16000b,0,1);
    func_0x0c1bbaba(uRam200cbf0c,1);
    if ((*(uint *)(iRam200cbf18 + 0x1c) & 1) == 0) {
      func_0x0c1c2784();
      iRam200cbf18 = func_0x0c3be6a0(uRam200cc190);
      uRam200cbf08 = 0;
      uRam200cc078 = 0;
      uRam200cc120 = 0;
    }
    func_0x0c1bba44(iRam200cbf18,1);
  }
  return;
}


