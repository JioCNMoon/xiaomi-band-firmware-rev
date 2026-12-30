// FUN_0c4cddb0 @ 0xc4cddb0  (thumb)

undefined4
FUN_0c4cddb0(undefined4 param_1,byte param_2,int param_3,undefined4 param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  ushort uVar3;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  uint uStack_2c;
  undefined *puStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_3c = 0;
  uStack_38 = 0;
  if (param_3 == 0) {
    uVar3 = 5;
    uStack_40 = (uint)param_2;
    uStack_44 = 0x1000100;
  }
  else {
    uVar3 = 6;
    uStack_44 = 0x2000100;
    uStack_40 = (uint)CONCAT11(1,param_2);
  }
  iVar1 = FUN_0c4cd4ac(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0c4ca1c8(0x2c7b2b80);
    if (iVar1 != 0) {
      draw_alipay_select_list(0x2c7b2b8c,0x2c7b2be0,param_1);
      return 0xffffffff;
    }
  }
  else {
    iVar2 = FUN_0c4c9e0c();
    if (iVar2 == 0) {
      iVar1 = FUN_0c4ca1c8(0x2c7b2b80);
      if (iVar1 != 0) {
        draw_alipay_select_list(0x2c7b2bb4);
      }
    }
    else {
      puStack_24 = (undefined4 *)hula_hoop(8);
      if (puStack_24 != (undefined4 *)0x0) {
        puStack_24[1] = param_5;
        *puStack_24 = param_4;
        puStack_28 = &UNK_0c54dd61;
        puStack_30 = &uStack_44;
        uStack_20 = 0;
        uStack_1c = 0;
        uStack_34 = 0x203;
        uStack_2c = (uint)uVar3;
        FUN_0c4cc844(iVar1,&uStack_34);
        return 0;
      }
    }
  }
  return 0xffffffff;
}


