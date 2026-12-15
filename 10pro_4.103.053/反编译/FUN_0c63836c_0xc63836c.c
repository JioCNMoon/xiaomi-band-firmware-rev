// FUN_0c63836c @ 0xc63836c  (thumb)

void FUN_0c63836c(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  int iVar1;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_4;
  
  puStack_24 = param_1;
  uStack_20 = param_2;
  uStack_1c = param_3;
  iVar1 = FUN_0c633804();
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x6c))(iVar1,puStack_24,uStack_20,uStack_1c,param_4,param_5);
    return;
  }
  uStack_4 = 0x2cc4e0d8;
  iVar1 = FUN_0ca4efc4();
  if (iVar1 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(3,0,0x2cc4f010,&puStack_24);
  }
  return;
}


