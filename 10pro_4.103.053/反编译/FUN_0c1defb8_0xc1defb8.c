// FUN_0c1defb8 @ 0xc1defb8  (thumb)

undefined4 FUN_0c1defb8(undefined4 param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  
  if (iRam200cec78 == -1) {
    FUN_0ca4ef40(3,0,0x2cbcd558,0x2cbcb8a4,0x2cbc8e0c,0x2cd787d4);
  }
  else if (param_2 == 0x58) {
    uVar2 = (uint)uRam2ce06880;
    uVar1 = FUN_0c287554(iRam200cec78,param_1,uVar2);
    if (uVar2 == uVar1) {
      return 0;
    }
    return 0xffffffff;
  }
  return 0xffffffff;
}


