// CMD_VERIFY_SIGNATURE @ 0xc022d02  (thumb)

undefined4
CMD_VERIFY_SIGNATURE(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  bool in_ZR;
  bool in_CY;
  
  uVar1 = uRam40000060;
  if (in_CY && !in_ZR) {
    return 1;
  }
  if (param_1 < 4) {
    uVar3 = 0xe000000;
    uVar2 = 0;
  }
  else if (param_1 == 4) {
    uVar3 = 0xa000000;
    uVar2 = 0x4000000;
  }
  else if (param_1 == 7) {
    uVar3 = 0x1000000;
    uVar2 = 0x18000000;
  }
  else {
    uVar3 = 0x8000000;
    uVar2 = 0x2000000;
  }
  uVar4 = uRam40000014 & 0x4000000;
  if (uVar4 != 0) {
    uRam40000014 = 0x4000000;
    uRam40000144 = 1;
  }
  if ((uVar2 & 0x8000000) == 0) {
    uRam40000064 = 0x1000000;
    uRam40000060 = uVar2;
    if (uVar4 == 0) goto LAB_0c022d5c;
  }
  else {
    if ((uRam40000060 & 0x8000000) == 0) {
      func_0x0c0293f4(0,8,uVar2,0x40000000,param_4);
    }
    uRam40000060 = 0x18000000;
    uRam40000064 = uVar3;
    if (uVar4 == 0) {
      uRam40000060 = 0x18000000;
      return 0;
    }
  }
  uRam40000140 = 1;
  uRam40000010 = 0x4000000;
  if ((uVar2 & 0x8000000) != 0) {
    uRam40000010 = 0x4000000;
    uRam40000140 = 1;
    return 0;
  }
LAB_0c022d5c:
  if ((int)(uVar1 << 4) < 0) {
    func_0x0c029554(0,8);
  }
  return 0;
}


