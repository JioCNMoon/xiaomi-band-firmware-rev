// FUN_0c2fb1a8 @ 0xc2fb1a8  (thumb)

void FUN_0c2fb1a8(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  uint extraout_r1;
  
  if (param_1 != 0) {
    FUN_0c2fa9bc();
    return;
  }
  uVar1 = FUN_0c124180(0x2cb55248,0x15a,0);
  *(undefined2 *)(extraout_r1 * 2) = uVar1;
  if ((extraout_r1 & 0xc) != 0) {
    iVar2 = FUN_0c3042a4(7);
    if (iVar2 != 0) {
      FUN_0c130d20(7,0x2cb550f8,0x2ccff674);
    }
    FUN_0c2f285c(uRam2010462c);
    uRam2010462c = 0;
  }
  if (-1 < (int)(extraout_r1 << 0x1f)) {
    return;
  }
  FUN_0c2fa8f4();
  return;
}


