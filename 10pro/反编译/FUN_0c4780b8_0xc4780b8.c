// FUN_0c4780b8 @ 0xc4780b8  (thumb)

undefined4 FUN_0c4780b8(undefined4 param_1,int param_2,undefined4 param_3)

{
  undefined1 auStack_84 [4];
  undefined4 uStack_80;
  undefined1 auStack_7c [44];
  undefined4 uStack_50;
  undefined2 uStack_44;
  undefined1 uStack_42;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined1 uStack_24;
  undefined1 uStack_22;
  byte bStack_20;
  
  func_0x0c4c9098(auStack_7c);
  uStack_24 = 0;
  bStack_20 = bStack_20 & 0xf8;
  uStack_44 = 0;
  uStack_42 = 0;
  if (param_2 == 0) {
    uStack_50 = Keyboard(0x2010ce5c);
  }
  else {
    uStack_50 = Keyboard(0x2010cf28);
  }
  uStack_22 = 1;
  func_0x0c4c8030(auStack_84,param_1,uStack_50,uStack_34,uStack_38,param_3,0);
  return uStack_80;
}


