// FUN_0c41aaf8 @ 0xc41aaf8  (thumb)

void FUN_0c41aaf8(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = iRam200dd094;
  city_list_create(4,0x2c76a06c,0x2c76a2cd,0x45,0x2c76a06c,iRam200dd094,param_3);
  if (iRam200dd094 == 0) {
    city_list_create(4,0x2c76a06c,0x2c76a2f5,0x45,0x2c76a06c,iVar1,param_3);
  }
  else {
    FUN_0c17fdac();
    iRam200dd094 = 0;
  }
  return;
}


