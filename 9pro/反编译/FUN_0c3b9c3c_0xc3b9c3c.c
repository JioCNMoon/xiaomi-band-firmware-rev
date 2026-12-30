// FUN_0c3b9c3c @ 0xc3b9c3c  (thumb)

int FUN_0c3b9c3c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined1 auStack_58 [68];
  
  if (param_1 == 0) {
    param_1 = FUN_0c064b8a(0x2c74b4bb,0x17c,0);
  }
  FUN_0c068350(auStack_58,0x40,0x2c74be01,
               *(undefined4 *)((uint)**(byte **)(param_1 + 0x10) * 4 + 0x2c74ca58));
  iVar1 = FUN_0c3b9b68(auStack_58,param_2,param_4,param_3,param_5,param_6,param_7);
  if (iVar1 != 0) {
    FUN_0c06b0e8(3,0x2c74be0e,0x2c64a7b2,0x2c74c331);
    iVar1 = -1;
  }
  return iVar1;
}


