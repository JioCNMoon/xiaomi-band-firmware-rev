// FUN_0c207244 @ 0xc207244  (thumb)

undefined4 FUN_0c207244(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  
  iVar2 = param_1;
  if (param_1 < 0) {
    iVar2 = param_1 + 3;
  }
  iVar2 = param_1 + (iVar2 >> 2) + param_1 / -100 + param_1 / 400;
  if (param_2 == 5) {
    if (unaff_r4 == 0xe - (iVar2 + -0xf5) % 7) {
      uVar1 = 7;
    }
    else {
      uVar1 = 0;
    }
  }
  else if (param_2 == 6) {
    if (unaff_r4 == 1) {
      uVar1 = 8;
    }
    else if (unaff_r4 == 0x15 - (iVar2 + -0xd6) % 7) {
      uVar1 = 9;
    }
    else {
      uVar1 = 0;
    }
  }
  else if (param_2 == 0xb) {
    iVar2 = FUN_0c2070ac();
    if (unaff_r4 == iVar2) {
      uVar1 = 10;
    }
    else {
      uVar1 = 0;
    }
  }
  else if (param_2 == 0xc) {
    if (unaff_r4 == 0x19) {
      uVar1 = 0xb;
    }
    else {
      uVar1 = 0;
    }
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


