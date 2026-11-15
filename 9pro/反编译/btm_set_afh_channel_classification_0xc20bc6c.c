// btm_set_afh_channel_classification @ 0xc20bc6c  (thumb)

void btm_set_afh_channel_classification(int param_1)

{
  undefined4 uVar1;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 auStack_7c [16];
  short sStack_6c;
  short sStack_68;
  undefined4 uStack_50;
  undefined4 auStack_4c [15];
  
  if (param_1 == 0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c69695d,0x2c658c8f);
  }
  else {
    func_0x0c03b094(0,&uStack_90);
    uStack_50 = uStack_90;
    auStack_4c[0] = uStack_8c;
    func_0x0c0712d4(&uStack_50,auStack_7c);
    uStack_50 = 0;
    func_0x0c4349c0(auStack_4c,0,0x3c);
    uVar1 = func_0x0c0645e0(0x2c6950f4);
    func_0x0c068350(&uStack_50,0x40,uVar1,(int)(short)(sStack_68 + 0x76c),
                    (int)(short)(sStack_6c + 1));
    vibrate_custom_timer_cb(param_1,&uStack_50);
  }
  return;
}


