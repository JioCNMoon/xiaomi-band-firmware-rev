// draw_prepare_image @ 0xc1a864c  (thumb)

void draw_prepare_image(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                       int param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uStack_30;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_30 = func_0x0c19a4f4();
  uStack_28 = func_0x0c4866c8(param_1,param_2);
  uStack_24 = func_0x0c4866c8(param_3,param_4);
  func_0x0c187aaa(0x2c674cb0,*(undefined4 *)(param_5 + 0x1d0),&uStack_30);
  uVar1 = func_0x0c486028(uStack_24);
  uVar2 = func_0x0c486028(uStack_28);
  func_0x0c06b0e8(7,0x2c678b8e,0x2c676d30,param_8,uVar2,uVar1);
  return;
}


