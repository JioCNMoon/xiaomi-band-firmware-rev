//  @ 0xc38d0c8  (thumb)

void FUN_0c38d0c8(int param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  short sVar1;
  undefined4 uVar2;
  byte bStack_f8;
  undefined1 auStack_f7 [7];
  undefined1 *puStack_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 *puStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined1 uStack_b4;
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
  
  uStack_b8 = 0x144;
  uStack_ec = 0;
  uStack_e8 = 0;
  uStack_e4 = 0;
  uStack_e0 = 0;
  uStack_d0 = 0;
  uStack_cc = 0;
  uStack_c8 = 0;
  uStack_c4 = 0;
  uStack_c0 = 0;
  uStack_dc = 0;
  uStack_b4 = 0;
  uStack_d8 = param_4;
  puStack_d4 = &uStack_ec;
  uStack_bc = param_4;
  func_0x0c35d892(&puStack_d4);
  func_0x0c46939a(&puStack_d4,0x2c743a42);
  func_0x0c4183fc(param_1,2,&puStack_d4);
  func_0x0c46939a(&puStack_d4,0x2c743a48);
  func_0x0c4183fc(param_1,0,&puStack_d4);
  func_0x0c46939a(&puStack_d4,0x2c743a4e);
  func_0x0c35d892(&puStack_d4);
  func_0x0c46939a(&puStack_d4,0x2c743a55);
  uVar2 = *(undefined4 *)(param_1 + 0x240);
  func_0x0c35d892(&puStack_d4);
  func_0x0c46939a(&puStack_d4,0x2c6d368b);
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
  sVar1 = func_0x0c1c427c(uVar2,0x50000,0x49);
  uVar2 = func_0x0c46913a(*(undefined4 *)(param_1 + 4),(int)sVar1);
  uVar2 = func_0x0c07b19c(&uStack_a8,uVar2);
  func_0x0c07b3c8(uVar2,0x2c7462db);
  func_0x0c07752a(&bStack_f8,auStack_a4);
  if (-1 < (int)((uint)bStack_f8 << 0x1f)) {
    puStack_f0 = auStack_f7;
  }
  func_0x0c46939a(&puStack_d4,puStack_f0);
  func_0x0c0761d8(&bStack_f8);
  func_0x0c46939a(&puStack_d4,0x2c67cf2a);
  func_0x0c35d878(&puStack_d4,0);
  func_0x0c426f68(&puStack_d4);
  func_0x0c07b534(&uStack_b0);
  func_0x0c426f68(&puStack_d4);
  func_0x0c426f68(&puStack_d4);
  uVar2 = func_0x0c35d254(&uStack_ec);
  func_0x0c0783be(param_1 + 0xd8,uVar2);
  func_0x0c34d6fa(&uStack_d0);
  func_0x0c34d6fa(&uStack_ec);
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xe0);
  }
  else {
    param_1 = param_1 + 0xd9;
  }
  *param_2 = param_1;
  return;
}


