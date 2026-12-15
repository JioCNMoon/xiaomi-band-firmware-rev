// FUN_0c9cd2c8 @ 0xc9cd2c8  (thumb)

void FUN_0c9cd2c8(int param_1,char param_2)

{
  int iVar1;
  int iVar2;
  char acStack_19 [5];
  undefined1 uStack_14;
  byte bStack_13;
  
  acStack_19[0] = param_2;
  func_0x0cbbaea0();
  func_0x0cbbb220(param_1,acStack_19,1);
  iVar2 = param_1 * 0x18 + 0x20120602;
  iVar1 = FUN_0ca4ed90(iVar2,0x2ce1d474,3);
  if (iVar1 == 0) {
    if (acStack_19[0] == '\0') {
      bStack_13 = 0x40;
    }
    else {
      bStack_13 = (byte)((int)acStack_19[0] << 6) | (byte)((int)acStack_19[0] << 7);
    }
    uStack_14 = 0xd0;
    FUN_0c9cd298(param_1,&uStack_14);
  }
  else {
    iVar1 = FUN_0ca4ed90(iVar2,0x2ce1d49c,3);
    if (iVar1 != 0) {
      func_0x0cbbb3c0(param_1,0xc2,1);
    }
  }
  func_0x0cbbb428(param_1);
  return;
}


