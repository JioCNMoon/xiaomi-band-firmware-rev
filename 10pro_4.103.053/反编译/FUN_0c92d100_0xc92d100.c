// FUN_0c92d100 @ 0xc92d100  (thumb)

uint FUN_0c92d100(int param_1)

{
  uint uVar1;
  
  if (param_1 == 0) {
    uVar1 = 0xffffffea;
  }
  else {
    uVar1 = *(uint *)(param_1 + -0xc);
    if (uVar1 != 0) {
      uVar1 = (uint)*(byte *)(param_1 + 0x30);
      if ((uVar1 != 0) && (uVar1 = FUN_0c9550cc(param_1 + -0xc), (int)uVar1 < 0)) {
        FUN_0ca4ef40(0x1403,0,0x2ccdfd5c,0x2ce0bb7c,0x2ccdfd84,uVar1);
      }
      *(undefined1 *)(param_1 + 0x30) = 0;
      *(undefined4 *)(param_1 + -0xc) = 0;
      *(undefined4 *)(param_1 + -8) = 0;
      *(undefined1 *)(param_1 + -4) = 0;
    }
  }
  return uVar1;
}


