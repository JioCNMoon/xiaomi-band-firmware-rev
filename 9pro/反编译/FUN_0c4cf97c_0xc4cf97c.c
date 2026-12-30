// FUN_0c4cf97c @ 0xc4cf97c  (thumb)

undefined4
FUN_0c4cf97c(undefined4 param_1,undefined4 param_2,ushort param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c4cd4ac();
  if (iVar1 == 0) {
    iVar1 = FUN_0c4ca1c8(0x2c7b855c);
    if (iVar1 == 0) {
      uVar2 = 0xffffffff;
    }
    else {
      draw_alipay_select_list(0x2c7b34e8,0x2c7b3504,param_1);
      uVar2 = 0xffffffff;
    }
  }
  else {
    uStack_24 = param_5;
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_34 = 0x107;
    uStack_2c = (uint)param_3;
    uStack_30 = param_2;
    uStack_28 = param_4;
    uVar2 = FUN_0c4cc844(iVar1,&uStack_34);
  }
  return uVar2;
}


