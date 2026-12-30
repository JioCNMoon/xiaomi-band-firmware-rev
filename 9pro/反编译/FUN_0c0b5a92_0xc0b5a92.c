// FUN_0c0b5a92 @ 0xc0b5a92  (thumb)

undefined4 FUN_0c0b5a92(int param_1,int param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  undefined1 auStack_24 [4];
  int iStack_20;
  int iStack_1c;
  int iStack_18;
  int iStack_14;
  
  iStack_20 = param_3;
  if ((param_2 != 0) && (iStack_20 = param_2, param_3 == 0)) {
    param_3 = param_2;
  }
  iStack_18 = param_5;
  if ((param_4 != 0) && (iStack_18 = param_4, param_5 == 0)) {
    param_5 = param_4;
  }
  if (iStack_20 < 0x40) {
    iStack_20 = 0x40;
  }
  if (param_3 < 0x40) {
    param_3 = 0x40;
  }
  if (iStack_18 == 0) {
    param_5 = 0x48;
    iStack_18 = 0x48;
  }
  auStack_24[0] = 0;
  if (param_1 == 0) {
    uVar1 = 0x23;
  }
  else {
    iStack_1c = param_3;
    iStack_14 = param_5;
    uVar1 = FUN_0c44f936(param_1,auStack_24);
  }
  return uVar1;
}


