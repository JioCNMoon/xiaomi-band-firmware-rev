// FUN_0c2d9158 @ 0xc2d9158  (thumb)

undefined4
FUN_0c2d9158(undefined4 param_1,undefined4 *param_2,int param_3,undefined4 param_4,char param_5)

{
  int iVar1;
  undefined8 uStack_20;
  
  uStack_20 = 0;
  if ((param_2[2] != 0) &&
     (iVar1 = FUN_0c29ec84(*(undefined4 *)(param_3 + 0x10),param_2[2],&uStack_20), iVar1 == 0)) {
    if (param_5 != '\0') {
      FUN_0c2b221c(param_1,0x2cbf4214,*param_2);
    }
    FUN_0c2b221c(param_1,0x2cbe9dcc,(undefined4)uStack_20,uStack_20._4_4_);
    return 1;
  }
  if (param_5 == '\0') {
    return 1;
  }
  FUN_0c2b221c(param_1,0x2cbf4228,*param_2);
  return 1;
}


