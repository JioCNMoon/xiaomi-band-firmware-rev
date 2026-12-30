// FUN_0c160bb8 @ 0xc160bb8  (thumb)

int FUN_0c160bb8(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 != 0) {
    if (param_1 == 1) {
      iVar1 = FUN_0c160fa8();
      if (iVar1 == 0) {
        return 0;
      }
      goto LAB_0c160bde;
    }
    FUN_0c130d20(1,0x2cccbb75,0x2ccd3c72,0xd5,param_1,param_2);
  }
  iVar1 = 1;
LAB_0c160bde:
  FUN_0c130d20(1,0x2cccbba7,0x2ccd3c72,0xd9,iVar1,param_2);
  return iVar1;
}


