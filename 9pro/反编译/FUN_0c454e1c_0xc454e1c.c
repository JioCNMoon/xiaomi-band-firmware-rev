// FUN_0c454e1c @ 0xc454e1c  (thumb)

int FUN_0c454e1c(int param_1,int param_2,undefined4 param_3,undefined4 param_4,undefined4 param_5,
                undefined4 param_6)

{
  int iVar1;
  int extraout_r1;
  undefined1 auStack_50 [64];
  
  if (param_1 == 0) {
    FUN_0c064b8a(0x2c74b4bb,0x106,0);
    param_2 = extraout_r1;
  }
  FUN_0c068350(auStack_50,0x40,0x2c74be94,*(undefined4 *)(param_2 * 4 + 0x2c74ca58));
  iVar1 = FUN_0c3b9b68(auStack_50,param_3,param_5,param_4,param_6,0,0);
  if (iVar1 != 0) {
    FUN_0c06b0e8(3,0x2c74be0e,0x2c64a7b2,0x2c77e428);
    iVar1 = -1;
  }
  return iVar1;
}


