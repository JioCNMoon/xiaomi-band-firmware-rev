// FUN_0c41ab40 @ 0xc41ab40  (thumb)

void FUN_0c41ab40(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  
  iVar1 = iRam200dd098;
  city_list_create(4,0x2c76a06c,0x2c76a2cd,0x45,0x2c76a06c,iRam200dd098,param_3);
  if (iRam200dd098 == 0) {
    city_list_create(4,0x2c76a06c,0x2c76a31b,0x45,0x2c76a06c,iVar1,param_3);
  }
  else {
    FUN_0c17fdac();
    iRam200dd098 = 0;
  }
  return;
}


