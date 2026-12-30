// FUN_0c4cdcc0 @ 0xc4cdcc0  (thumb)

undefined4
FUN_0c4cdcc0(undefined4 param_1,undefined4 param_2,ushort param_3,undefined4 param_4,
            undefined4 param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_34;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined *puStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  iVar1 = FUN_0c4cd4ac();
  if (iVar1 == 0) {
    iVar1 = FUN_0c4ca1c8(0x2c7b2b80);
    if (iVar1 != 0) {
      draw_alipay_select_list(0x2c7b2b8c,0x2c7b2be0,param_1);
    }
  }
  else {
    iVar2 = FUN_0c4c9e0c();
    if (iVar2 == 0) {
      iVar1 = FUN_0c4ca1c8(0x2c7b2b80);
      if (iVar1 != 0) {
        draw_alipay_select_list(0x2c7b2bb4);
        return 0xffffffff;
      }
    }
    else {
      puStack_24 = (undefined4 *)hula_hoop(8);
      if (puStack_24 != (undefined4 *)0x0) {
        *puStack_24 = param_4;
        puStack_24[1] = param_5;
        puStack_28 = &UNK_0c54dd61;
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_34 = 0x203;
        uStack_2c = (uint)param_3;
        uStack_30 = param_2;
        FUN_0c4cc844(iVar1,&uStack_34);
        return 0;
      }
    }
  }
  return 0xffffffff;
}


