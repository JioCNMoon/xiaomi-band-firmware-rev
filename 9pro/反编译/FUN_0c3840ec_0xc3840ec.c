//  @ 0xc3840ec  (thumb)

void FUN_0c3840ec(int param_1,undefined4 *param_2)

{
  undefined4 uVar1;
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
  uStack_6c = 0x18;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  uStack_70 = 0;
  uVar1 = func_0x0c46913a(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x98));
  func_0x0c07b19c(&uStack_a0,uVar1);
  func_0x0c07b3c8(&uStack_a0,0x2c743385);
  uVar1 = func_0x0c46913a(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x94));
  func_0x0c07b19c(&uStack_a0,uVar1);
  func_0x0c07b3c8(&uStack_a0,0x2c743385);
  uVar1 = func_0x0c46913a(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x9c));
  func_0x0c07b19c(&uStack_a0,uVar1);
  func_0x0c07b3c8(&uStack_a0,0x2c743385);
  uVar1 = func_0x0c46913a(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x90));
  func_0x0c07b19c(&uStack_a0,uVar1);
  func_0x0c07b3c8(&uStack_a0,0x2c7462db);
  func_0x0c07752a(auStack_b4,auStack_9c);
  uVar1 = FUN_0c37e620(param_1,auStack_b4);
  *param_2 = uVar1;
  func_0x0c0761d8(auStack_b4);
  func_0x0c07b534(&uStack_a8);
  return;
}


