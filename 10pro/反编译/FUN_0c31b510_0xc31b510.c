// FUN_0c31b510 @ 0xc31b510  (thumb)

int FUN_0c31b510(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_30 = 0;
  FUN_0c2dc2d8(*param_1,&uStack_30);
  uStack_20 = 0;
  uStack_24 = uStack_30;
  uStack_1c = 0;
  uStack_2c = param_2;
  uStack_28 = param_3;
  FUN_0c2dc3c4();
  while ((iVar1 = FUN_0c2dc3dc(uStack_30), iVar1 != 0 &&
         (iVar1 = FUN_0c2dc40c(uStack_30,&UNK_0c3db4a1,&uStack_2c), -1 < iVar1))) {
    FUN_0c2dc3f4(uStack_30);
  }
  FUN_0c2dc344(*param_1,uStack_30);
  return iVar1;
}


