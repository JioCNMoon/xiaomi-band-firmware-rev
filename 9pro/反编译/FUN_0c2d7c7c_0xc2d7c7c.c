// FUN_0c2d7c7c @ 0xc2d7c7c  (thumb)

void FUN_0c2d7c7c(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  
  if (param_2 == 0) {
    FUN_0c06b0e8(3,0x2c6b5917,0x2c68b4ac,0x2c6e4c7f,param_4);
  }
  else {
    FUN_0c2d74c8(0);
    FUN_0c2d7c2c(uRam200d05cc & 0xfffffffc | 1,0);
    uVar1 = notify_set_user_data(param_2);
    if (iRam200d06b4 == 0) {
      iRam200d06b4 = FUN_0c3cce60(0x60000006,0x2c713ccd);
    }
    FUN_0c47c41c(uVar1,0x430004,&UNK_0c355a87,param_2);
    FUN_0c47c41c(uVar1,0x430002,&UNK_0c35755d,0);
  }
  return;
}


