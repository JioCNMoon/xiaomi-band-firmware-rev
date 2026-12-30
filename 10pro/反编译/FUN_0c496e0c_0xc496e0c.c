// FUN_0c496e0c @ 0xc496e0c  (thumb)

void FUN_0c496e0c(uint param_1)

{
  int iVar1;
  
  if ((param_1 & 0xfffffffd) == 0) {
    iVar1 = func_0x0c4c81c0(*(undefined4 *)(iRam201123e8 + 0x14),1);
    if (iVar1 == 0) {
      func_0x0c4c8960(*(undefined4 *)(iRam201123e8 + 0x14),1);
      func_0x0c4c8960(*(undefined4 *)(iRam201123e8 + 0x18),1);
      func_0x0c4c80e8(uRam201124b4,0x78);
      func_0x0c4c8090(uRam201124b4);
      return;
    }
  }
  else if ((param_1 == 1) &&
          (iVar1 = func_0x0c4c81c0(*(undefined4 *)(iRam201123e8 + 0x14),1), iVar1 != 0)) {
    func_0x0c4c91b0(*(undefined4 *)(iRam201123e8 + 0x14),1);
    func_0x0c4c91b0(*(undefined4 *)(iRam201123e8 + 0x18),1);
    func_0x0c4c80e8(uRam201124b4,0x168);
    func_0x0c4c8090(uRam201124b4);
    return;
  }
  return;
}


