// FUN_0c6dadc0 @ 0xc6dadc0  (thumb)

void FUN_0c6dadc0(int param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  byte bStack_24;
  char cStack_23;
  byte bStack_22;
  byte bStack_21;
  
  FUN_0c6dab18(&bStack_24);
  uVar3 = (uint)bStack_24;
  uVar1 = (uint)bStack_22;
  uVar2 = (uint)bStack_21;
  uVar4 = uVar3;
  uVar5 = uVar1;
  uVar6 = uVar2;
  FUN_0ca4ef40(6,0,0x2cc6fcd8,0x2cc6f468,0x2cdd2e2c,cStack_23,uVar3,uVar1,uVar2);
  if ((((cStack_23 == cRam2010940d) || (cRam2010940d == '\0')) &&
      ((uVar1 == bRam2010940e || (bRam2010940e == 0)))) &&
     ((uVar3 == bRam2010940c || (bRam2010940c == 0)))) {
    uVar1 = (uint)bRam2010940f;
    if (uVar2 == uVar1) {
      uVar1 = 0;
    }
    else if (uVar1 != 0) {
      uVar1 = 1;
    }
  }
  else {
    uVar1 = 1;
  }
  *(char *)(param_1 + 0xc) = (char)uVar1;
  FUN_0ca4ef40(6,0,0x2cc6fd08,0x2cc6f468,0x2cdd2e2c,uVar1,uVar4,uVar5,uVar6);
  return;
}


