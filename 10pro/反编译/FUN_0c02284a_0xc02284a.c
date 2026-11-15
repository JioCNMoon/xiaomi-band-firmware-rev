// FUN_0c02284a @ 0xc02284a  (FUN_0c3a2658)

undefined4 FUN_0c02284a(undefined4 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  bool in_ZR;
  bool in_CY;
  
  if (in_CY && !in_ZR) {
    uVar1 = 1;
  }
  else {
    switch(param_1) {
    case 0:
      uVar4 = 0x1de0;
      uVar2 = 0x200;
      break;
    case 1:
    case 2:
    case 3:
      uVar4 = 0x1c60;
      uVar2 = 0x300;
      break;
    case 4:
      uVar4 = 0x1820;
      uVar2 = 0x700;
      break;
    case 5:
    case 6:
      uVar4 = 0x1a20;
      uVar2 = 0x500;
      break;
    default:
      uVar4 = 0x20;
      uVar2 = 0x1b00;
    }
    uVar3 = (uint)bRam200b2797;
    if (uVar3 != 0) {
      if (uVar3 == 1) {
        uVar2 = uVar2 & 0xffffefdf | 0x1000;
        uVar4 = uVar4 & 0xffffefdf | 0x20;
      }
      else {
        uVar4 = uVar4 & 0xffffefdf | 0x1000;
        func_0x0c028ce8();
        uRam400000a8 = uRam400000a8 & 0xfffffffc | uVar3 - 2 & 3;
        uVar2 = uVar2 & 0xffffefdf | 0x20;
        func_0x0c028cf6();
      }
    }
    uRam40000064 = uVar4;
    if ((uVar2 & 0x800) == 0) {
      uRam40000064 = 0x20;
    }
    uVar1 = 0;
    uRam40000060 = uVar2;
  }
  return uVar1;
}


