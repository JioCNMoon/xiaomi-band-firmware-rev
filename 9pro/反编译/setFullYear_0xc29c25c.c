// setFullYear @ 0xc29c25c  (thumb)

int setFullYear(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uStack_70;
  undefined1 auStack_68 [8];
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  undefined1 auStack_3c [8];
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  int iStack_28;
  
  uStack_70 = func_0x0c06b470(0);
  func_0x0c0712d4(&uStack_70,auStack_3c);
  iVar1 = FUN_0c29bf80(auStack_68);
  if (iVar1 == 0) {
    uVar2 = 3;
    uVar3 = 0x2c6cc63b;
  }
  else {
    if (((iStack_28 == iStack_54) && (iStack_2c == iStack_58)) && (iStack_30 == iStack_5c)) {
      if (4 < iStack_34 - iStack_60) {
LAB_0c29c2d2:
        func_0x0c06b0e8(6,0x2c6cc70e,0x2c6cd062,0x2c6cf0d6);
        return 0;
      }
      uVar3 = 0x2c6cc6c7;
    }
    else {
      if (4 < (iStack_34 + 0x18) - iStack_60) goto LAB_0c29c2d2;
      uVar3 = 0x2c6cc6e4;
    }
    uVar2 = 6;
  }
  func_0x0c06b0e8(uVar2,uVar3,0x2c6cd062,0x2c6cf0d6);
  return iVar1;
}


