//  @ 0xc29c19e  (thumb)

int FUN_0c29c19e(undefined1 param_1)

{
  int iVar1;
  undefined8 uStack_70;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  uRam200cef5c = param_1;
  uStack_70 = func_0x0c06b470();
  func_0x0c0712d4(&uStack_70,&uStack_3c);
  iVar1 = FUN_0c29bf80(&uStack_68);
  if (iVar1 == 0) {
    func_0x0c06b0e8(3,0x2c6cc63b,0x2c6cd062,0x2c6cf19d);
  }
  else if (((iStack_28 != iStack_54) || (iStack_2c != iStack_58)) || (iStack_30 != iStack_5c)) {
    if (iStack_34 < 1) {
      func_0x0c06b0e8(6,0x2c6cc661,0x2c6cd062,0x2c6cf19d);
      uRam200cef5c = 1;
    }
    else {
      iVar1 = 0;
      func_0x0c06b0e8(3,0x2c6cc684,0x2c6cd062,0x2c6cf19d,iStack_28,iStack_2c,iStack_30,iStack_34,
                      uStack_38,uStack_3c,iStack_54,iStack_58,iStack_5c,uStack_60,uStack_64,
                      uStack_68);
    }
  }
  return iVar1;
}


