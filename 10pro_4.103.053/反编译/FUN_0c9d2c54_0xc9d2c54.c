// FUN_0c9d2c54 @ 0xc9d2c54  (thumb)

undefined4 FUN_0c9d2c54(uint param_1)

{
  undefined4 uVar1;
  
  if ((cRam201271fc == '\0') || (5 < bRam200ce0af)) {
    func_0x0cbbadf0(0x42,0x2ce1681d,cRam201271fc,bRam200ce0af);
    func_0x0cbbadf0(0x42,0x2ce1685c,param_1 >> 4,param_1 & 0xf);
    uVar1 = 0xffffffff;
  }
  else {
    uVar1 = func_0x0cbbb2f8();
    if (bRam200ce0af == 0) {
      bRam200ce0af = 1;
      uRam200ce0a5 = (char)param_1;
      FUN_0c9e0820(0);
    }
    else {
      *(char *)(bRam200ce0af + 0x200ce0af) = (char)param_1;
      bRam200ce0af = bRam200ce0af + 1;
    }
    func_0x0cbbae18(uVar1);
    uVar1 = 0;
  }
  return uVar1;
}


