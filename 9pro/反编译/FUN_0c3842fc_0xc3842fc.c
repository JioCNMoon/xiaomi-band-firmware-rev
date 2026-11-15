//  @ 0xc3842fc  (thumb)

void FUN_0c3842fc(int param_1,undefined4 *param_2)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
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
  
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  sVar1 = func_0x0c1c427c(uVar3,0,0x6e);
  sVar2 = func_0x0c1c427c(uVar3,0,0x6f);
  uStack_b0 = 0x2c5e766c;
  auStack_70[0] = 0x2c5e7680;
  uStack_ac = 0;
  func_0x0c077008(auStack_70,auStack_a4);
  uStack_24 = 0xffffffff;
  uStack_b0 = 0x2c5e7b10;
  auStack_70[0] = 0x2c5e7b38;
  uStack_28 = 0;
  uStack_a8 = 0x2c5e7b24;
  func_0x0c076bb8(auStack_a4);
  auStack_a4[0] = 0x2c5e7acc;
  uStack_74 = 0x18;
  uStack_84 = 0;
  uStack_80 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  uVar3 = func_0x0c46913a(*(undefined4 *)(param_1 + 4),(int)sVar1);
  func_0x0c07b19c(&uStack_a8,uVar3);
  func_0x0c07b3c8(&uStack_a8,0x2c743385);
  uVar3 = func_0x0c46913a(*(undefined4 *)(param_1 + 4),(int)sVar2);
  func_0x0c07b19c(&uStack_a8,uVar3);
  func_0x0c07b3c8(&uStack_a8,0x2c7462db);
  func_0x0c07752a(auStack_bc,auStack_a4);
  uVar3 = FUN_0c37e620(param_1,auStack_bc);
  *param_2 = uVar3;
  func_0x0c0761d8(auStack_bc);
  func_0x0c07b534(&uStack_b0);
  return;
}


