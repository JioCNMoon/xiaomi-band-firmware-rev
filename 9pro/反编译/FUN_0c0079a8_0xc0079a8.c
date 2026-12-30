// FUN_0c0079a8 @ 0xc0079a8  (thumb)

undefined4 FUN_0c0079a8(uint param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  uVar1 = uRam40000060;
  if (param_1 < 0xc65d41) {
    uVar2 = 3;
  }
  else if (param_1 < 0x18cba81) {
    uVar2 = 4;
  }
  else if (param_1 < 0x3197501) {
    uVar2 = 6;
  }
  else {
    uVar2 = 7;
  }
  if (7 < uVar2) {
    return 1;
  }
  if (uVar2 < 4) {
    uVar3 = 0xe000000;
    uVar2 = 0;
  }
  else if (uVar2 == 4) {
    uVar3 = 0xa000000;
    uVar2 = 0x4000000;
  }
  else if (uVar2 == 7) {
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
  uVar5 = uVar2 & 0x8000000;
  if ((uVar5 != 0) && ((uRam40000060 & 0x8000000) == 0)) {
    func_0x0c00b7bc(0,8);
  }
  if (uVar5 == 0) {
    uRam40000064 = 0x1000000;
    if (uVar4 == 0) goto LAB_0c005370;
  }
  else {
    uRam40000064 = uVar3;
    if (uVar4 == 0) {
      uRam40000060 = uVar2;
      return 0;
    }
  }
  uRam40000140 = 1;
  uRam40000010 = 0x4000000;
  if (uVar5 != 0) {
    uRam40000010 = 0x4000000;
    uRam40000060 = uVar2;
    uRam40000140 = 1;
    return 0;
  }
LAB_0c005370:
  uRam40000060 = uVar2;
  if ((int)(uVar1 << 4) < 0) {
    func_0x0c00b77c(0,8);
  }
  return 0;
}


