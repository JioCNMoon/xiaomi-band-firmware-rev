// loadKeyValue @ 0xc26847c  (thumb)

void loadKeyValue(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  
  uVar1 = func_0x0c2606ac(5);
  func_0x0c2606ac(0xc);
  iVar2 = func_0x0c27b3cc();
  lVar7 = func_0x0c2606ac(0x11);
  iVar3 = func_0x0c260728();
  if ((iVar3 == 0) || (((iVar2 != 0 && (lVar7 == 0)) || (cRam200cd957 != '\0')))) {
    iVar3 = func_0x0c260728();
    if ((iVar3 == 0) || ((iVar2 == 0 && (cRam200cd957 == '\0')))) {
      if (((((uVar1 & 0xfffd) == 0x80) || (iVar2 != 0)) && (lVar7 == 0)) || (cRam200cd957 != '\0'))
      {
        uVar6 = 0x36;
        uVar5 = 0xfffffffc;
        uVar4 = 3;
        goto LAB_0c2684ba;
      }
      uVar6 = 0xf8;
    }
    else {
      uVar6 = 0x36;
    }
    uVar5 = 0;
    uVar4 = 2;
  }
  else {
    uVar6 = 0xe;
    uVar4 = 9;
    uVar5 = 0;
  }
LAB_0c2684ba:
  func_0x0c1bafe2(param_1,uVar4,uVar5,uVar6);
  return;
}


