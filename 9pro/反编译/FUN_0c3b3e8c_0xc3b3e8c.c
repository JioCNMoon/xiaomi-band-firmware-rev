//  @ 0xc3b3e8c  (thumb)

undefined4 FUN_0c3b3e8c(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 auStack_9c [8];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 auStack_68 [2];
  int iStack_60;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_a8 = 0x2c5e766c;
  auStack_68[0] = 0x2c5e7680;
  uStack_a4 = 0;
  func_0x0c077008(auStack_68,auStack_9c);
  uStack_1c = 0xffffffff;
  uStack_a8 = 0x2c5e7b10;
  auStack_68[0] = 0x2c5e7b38;
  uStack_20 = 0;
  uStack_a0 = 0x2c5e7b24;
  func_0x0c076bb8(auStack_9c);
  auStack_9c[0] = 0x2c5e7acc;
  uStack_6c = 0x18;
  if (0 < param_3) {
    iStack_60 = param_3;
  }
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  func_0x0c07b254(param_1,&uStack_a0);
  func_0x0c07752a(param_2,auStack_9c);
  func_0x0c07b534(&uStack_a8);
  return param_2;
}


