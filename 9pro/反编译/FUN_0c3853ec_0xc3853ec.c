//  @ 0xc3853ec  (thumb)

undefined4 FUN_0c3853ec(undefined4 param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  undefined4 uVar1;
  undefined4 extraout_r1;
  code *pcVar2;
  undefined1 auStack_bc [12];
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 auStack_a4 [8];
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 auStack_70 [18];
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_b0 = 0x2c5e766c;
  auStack_70[0] = 0x2c5e7680;
  uStack_ac = 0;
  func_0x0c077008(auStack_70,auStack_a4);
  uStack_24 = 0xffffffff;
  uStack_b0 = 0x2c5e7b10;
  uStack_28 = 0;
  auStack_70[0] = 0x2c5e7b38;
  uStack_a8 = 0x2c5e7b24;
  func_0x0c076bb8(auStack_a4);
  auStack_a4[0] = 0x2c5e7acc;
  uStack_74 = 0x18;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  func_0x0c459bb0(&uStack_a8,extraout_r1,param_1,param_2);
  pcVar2 = *(code **)(*param_3 + 0x4c);
  func_0x0c07752a(auStack_bc,auStack_a4);
  uVar1 = (*pcVar2)(param_3,param_4);
  func_0x0c0761d8(auStack_bc);
  func_0x0c07b534(&uStack_b0);
  return uVar1;
}


