//  @ 0xc2b20fc  (thumb)

undefined4 FUN_0c2b20fc(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_d0 [32];
  undefined1 auStack_b0 [32];
  undefined1 auStack_90 [128];
  
  uVar1 = func_0x0c1debbc();
  uVar2 = func_0x0c2f3b20(0x200c90b0);
  func_0x0c1c305a(uVar1,uVar2,0);
  uVar2 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar1,uVar2,0);
  if (param_2 < 0xe10) {
    uVar4 = param_2 / 0x3c;
    uVar3 = 0x2c6d4519;
    uVar2 = 0x2c6d4527;
  }
  else {
    uVar4 = param_2 / 0xe10;
    if (0x3b < param_2 % 0xe10) {
      uVar5 = (param_2 % 0xe10) / 0x3c;
      uVar2 = func_0x0c0645fa(0x2c6d450b,0x2c6d44fc,uVar4);
      func_0x0c068350(auStack_b0,0x20,uVar2,uVar4);
      uVar2 = func_0x0c0645fa(0x2c6d4527,0x2c6d4519,uVar5);
      func_0x0c068350(auStack_d0,0x20,uVar2,uVar5);
      uVar2 = func_0x0c0645e0(0x2c6d4534);
      func_0x0c068350(auStack_90,0x80,uVar2,auStack_b0,auStack_d0);
      goto LAB_0c2b21ae;
    }
    uVar3 = 0x2c6d44fc;
    uVar2 = 0x2c6d450b;
  }
  uVar2 = func_0x0c0645fa(uVar2,uVar3,uVar4);
  func_0x0c068350(auStack_90,0x80,uVar2,uVar4);
LAB_0c2b21ae:
  func_0x0c1e3e08(uVar1,auStack_90);
  return uVar1;
}


