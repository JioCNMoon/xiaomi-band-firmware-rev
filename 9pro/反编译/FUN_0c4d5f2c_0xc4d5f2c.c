// FUN_0c4d5f2c @ 0xc4d5f2c  (thumb)

undefined4 FUN_0c4d5f2c(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uStack_14;
  byte bStack_13;
  
  uVar1 = FUN_0c4cd5a0();
  iVar2 = shuttlecock_kicking(0,&uStack_14);
  if (iVar2 == 0) {
    uVar5 = 0;
  }
  else {
    uVar5 = (uint)bStack_13;
  }
  iVar3 = shuttlecock_kicking(1,&uStack_14);
  if (iVar3 != 0) {
    if (bStack_13 == 0) {
      uVar5 = uVar5 | 2;
    }
    if (iVar2 != 0) {
      uVar4 = FUN_0c4ca1c8(0x2c7b1318);
      uVar5 = uVar5 | 4;
      uStack_14 = (undefined1)uVar5;
      goto joined_r0x0c4d5f64;
    }
  }
  uVar4 = FUN_0c4ca1c8(0x2c7b1318);
  uStack_14 = (char)uVar5;
joined_r0x0c4d5f64:
  if (uVar4 < 4) {
    uVar5 = FUN_0c4ca1c8(0x2c7b1318);
  }
  else {
    draw_alipay_select_list
              (0x2c7b6898,uVar5,uVar5 & 1,(uVar5 << 0x1e) >> 0x1f,(uVar5 << 0x1d) >> 0x1f);
    uStack_14 = (undefined1)uVar5;
    uVar5 = FUN_0c4ca1c8(0x2c7b1318);
  }
  if (uVar5 < 3) {
    uVar5 = FUN_0c4ca1c8(0x2c7b1318);
  }
  else {
    draw_alipay_select_list(0x2c7b68d8,uVar1,uStack_14);
    uVar5 = FUN_0c4ca1c8(0x2c7b1318);
  }
  if (uVar5 < 5) {
    iVar2 = FUN_0c4cd4ac(uVar1);
  }
  else {
    draw_alipay_select_list(0x2c7b67ec,0x2c7b6c00,0x10,1);
    iVar2 = FUN_0c4cd4ac(uVar1);
  }
  if (iVar2 == 0) {
    iVar2 = FUN_0c4ca1c8(0x2c7b1318);
    if (iVar2 == 0) {
      uVar1 = 2;
    }
    else {
      draw_alipay_select_list(0x2c7b6824,0x2c7b6c00,uVar1);
      uVar1 = 2;
    }
  }
  else {
    uVar1 = FUN_0c4cd728(iVar2,0x10,&uStack_14,1);
  }
  return uVar1;
}


