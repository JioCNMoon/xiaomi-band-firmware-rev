// lv_event_cb_icon_clicked @ 0xc4154a8  (FUN_0c3a2658)

void lv_event_cb_icon_clicked(void)

{
  uint uVar1;
  int iVar2;
  undefined4 uStack_34;
  undefined2 uStack_30;
  uint uStack_2c;
  uint uStack_28;
  uint uStack_24;
  uint uStack_20;
  undefined2 uStack_1c;
  
  uVar1 = uRam2010df74;
  if (uRam2010df74 != 0) {
    return;
  }
  uRam2010df74 = func_0x0c9e5258(7,&UNK_0c4d5755,0);
  uStack_28 = uVar1;
  uStack_24 = uVar1;
  uStack_2c = uVar1;
  uStack_34 = uVar1;
  uStack_20 = uVar1;
  uStack_1c = 0;
  uStack_30 = 0;
  iVar2 = func_0x0c3ff2fc();
  func_0x0c12ab90(iVar2 + 0x20,0x2cb8e8f8,&uStack_34,(int)&uStack_34 + 1,(int)&uStack_34 + 2,
                  (int)&uStack_34 + 3,&uStack_30,(int)&uStack_30 + 1);
  func_0x0c12a8bc(&uStack_2c,0x12,0x2cb8e91c,uStack_30._1_1_,(undefined1)uStack_30,uStack_34 >> 0x18
                  ,uStack_34 >> 0x10 & 0xff,uStack_34 >> 8 & 0xff,uStack_34 & 0xff);
  func_0x0c130d20(4,0x2cb8e93c,0x2cb8e884,0x2cd1c2e0,&uStack_2c);
  return;
}


