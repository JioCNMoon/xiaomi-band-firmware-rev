//  @ 0xc383844  (thumb)

undefined4 FUN_0c383844(int *param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  code *pcVar2;
  undefined1 auStack_b4 [12];
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 auStack_9c [8];
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 auStack_68 [18];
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
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uStack_6c = 0x18;
  func_0x0c07b19c(&uStack_a0,param_3);
  pcVar2 = *(code **)(*param_1 + 0x70);
  func_0x0c07752a(auStack_b4,auStack_9c);
  uVar1 = (*pcVar2)(param_1,param_2);
  func_0x0c0761d8(auStack_b4);
  func_0x0c07b534(&uStack_a8);
  return uVar1;
}


