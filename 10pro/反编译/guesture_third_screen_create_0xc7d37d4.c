// guesture_third_screen_create @ 0xc7d37d4  (thumb)

void guesture_third_screen_create
               (undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
               undefined4 param_5,undefined4 param_6)

{
  undefined8 uVar1;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined *puStack_1c;
  
  uStack_30 = 0x2cca9ed0;
  uStack_24 = 0x2cda5098;
  uStack_2c = param_5;
  uStack_20 = 0x2cda5088;
  uStack_28 = param_6;
  puStack_1c = &UNK_0c893825;
  uStack_38 = param_3;
  uStack_34 = param_4;
  uVar1 = integral(param_1,&uStack_38);
  if ((int)uVar1 == 0) {
    Rsmall(param_1,(int)((ulonglong)uVar1 >> 0x20),param_3,param_4);
  }
  return;
}


