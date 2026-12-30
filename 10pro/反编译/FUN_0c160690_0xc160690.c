// FUN_0c160690 @ 0xc160690  (thumb)

bool FUN_0c160690(undefined2 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  
  iVar1 = FUN_0c163b00(*(undefined1 *)param_1,*(undefined1 *)(param_1 + 1),param_3,param_4,param_1,
                       param_2,param_3);
  if (iVar1 == 0) {
    FUN_0c130d20(1,0x2cccb897,0x2ccd38f4,0xf5,*param_1,param_1[1]);
  }
  else {
    FUN_0c130d20(1,0x2cccb93b,0x2ccd38f4,0xf2);
  }
  return iVar1 != 0;
}


