// FUN_0c16687c @ 0xc16687c  (thumb)

undefined4 FUN_0c16687c(uint param_1)

{
  undefined4 uVar1;
  
  if ((cRam200fe294 == '\0') || (5 < bRam200c798f)) {
    func_0x0c4c83c0(0x42,0x2cccd9ff,cRam200fe294,bRam200c798f);
    func_0x0c4c83c0(0x42,0x2cccda3e,param_1 >> 4,param_1 & 0xf);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = func_0x0c4c8818();
    if (bRam200c798f == 0) {
      bRam200c798f = 1;
      uRam200c7985 = (char)param_1;
      FUN_0c173f2c(0);
    }
    else {
      *(char *)(bRam200c798f + 0x200c798f) = (char)param_1;
      bRam200c798f = bRam200c798f + 1;
    }
    func_0x0c4c8bb0(uVar1);
    uVar1 = 0;
  }
  return uVar1;
}


