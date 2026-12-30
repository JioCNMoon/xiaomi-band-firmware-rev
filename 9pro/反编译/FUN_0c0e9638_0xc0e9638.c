// FUN_0c0e9638 @ 0xc0e9638  (thumb)

undefined4
FUN_0c0e9638(byte param_1,undefined1 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined1 param_8,
            undefined4 param_9)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auStack_44 [4];
  byte bStack_40;
  undefined1 uStack_3f;
  undefined1 auStack_3e [18];
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined1 uStack_20;
  undefined4 uStack_1c;
  
  func_0x0c4349c0(auStack_44,0,0x28);
  uStack_1c = param_9;
  uStack_28 = param_6;
  uStack_24 = param_7;
  uStack_2c = param_5;
  uStack_20 = param_8;
  bStack_40 = param_1;
  uStack_3f = param_2;
  func_0x0c4349f0(auStack_3e,param_3,param_4);
  uVar1 = uStack_2c;
  uVar2 = uStack_28;
  FUN_0c06b0e8(6,0x2c641b0b,0x2c7439c5,0x2c646875,uStack_3f,uStack_2c,uStack_28);
  if (bStack_40 < 2) {
    FUN_0c0e73a4(auStack_44);
  }
  else {
    FUN_0c06b0e8(6,0x2c641b68,0x2c7439c5,0x2c646875,bStack_40,uVar1,uVar2);
  }
  return 0;
}


