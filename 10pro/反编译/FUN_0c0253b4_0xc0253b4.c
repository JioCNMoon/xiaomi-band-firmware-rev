// FUN_0c0253b4 @ 0xc0253b4  (thumb)

undefined4 FUN_0c0253b4(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar1 = uRam40000060;
  uVar3 = 13000000;
  if (param_1 < 0xc65d41) {
    uVar2 = 3;
  }
  else {
    uVar3 = 26000000;
    if (param_1 < 0x18cba81) {
      uVar2 = 4;
    }
    else {
      uVar3 = 52000000;
      if (param_1 < 0x3197501) {
        uVar2 = 6;
      }
      else {
        uVar2 = 7;
      }
    }
  }
  if (7 < uVar2) {
    return 1;
  }
  if (uVar2 < 4) {
    uVar4 = 0xe000000;
    uVar2 = 0;
  }
  else if (uVar2 == 4) {
    uVar4 = 0xa000000;
    uVar2 = 0x4000000;
  }
  else if (uVar2 == 7) {
    uVar4 = 0x1000000;
    uVar2 = 0x18000000;
  }
  else {
    uVar4 = 0x8000000;
    uVar2 = 0x2000000;
  }
  uVar5 = uRam40000014 & 0x4000000;
  if (uVar5 != 0) {
    uRam40000014 = 0x4000000;
    uRam40000144 = 1;
  }
  if ((uVar2 & 0x8000000) == 0) {
    uRam40000064 = 0x1000000;
    uRam40000060 = uVar2;
    if (uVar5 == 0) goto LAB_0c022d5c;
  }
  else {
    if ((uRam40000060 & 0x8000000) == 0) {
      func_0x0c0293f4(0,8,uVar2,0x40000000,uVar3);
    }
    uRam40000060 = 0x18000000;
    uRam40000064 = uVar4;
    if (uVar5 == 0) {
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


