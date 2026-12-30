// FUN_0c498f08 @ 0xc498f08  (thumb)

bool FUN_0c498f08(undefined2 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c49d0e4(*(undefined1 *)param_1,*(undefined1 *)(param_1 + 1),param_3,param_4,param_1,
                       param_2,param_3);
  if (iVar1 == 0) {
    FUN_0c06b0e8(1,0x2c7a1632,0x2c7a16e4,0xff,*param_1,param_1[1]);
  }
  else {
    FUN_0c06b0e8(1,0x2c7a16c7,0x2c7a16e4,0xfc);
  }
  return iVar1 != 0;
}


