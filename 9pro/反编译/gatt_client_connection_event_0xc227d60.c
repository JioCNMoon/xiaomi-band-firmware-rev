// gatt_client_connection_event @ 0xc227d60  (thumb)

void gatt_client_connection_event(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  
  iVar6 = iRam200cb8d4;
  iVar2 = iRam200cb7ec;
  iVar1 = iRam200cb6c4;
  iVar3 = iRam200cb6c0;
  if ((((iRam200cb8cc == 0) || (iRam200cb8d4 == 0)) || (iRam200cb6c0 == 0)) ||
     ((iRam200cb6c4 == 0 || (iRam200cb7ec == 0)))) {
    if (iRam200cb7e0 == 0) {
      return;
    }
    iVar3 = func_0x0c3dcf20();
    if (iVar3 == 0) {
      return;
    }
    uVar4 = 3;
    uVar7 = 0x2c69f096;
  }
  else {
    iVar5 = func_0x0c1ba6d8();
    if (iVar5 == 0) {
      return;
    }
    iVar6 = func_0x0c1ba6d8(iVar6);
    if (iVar6 == 0) {
      return;
    }
    iVar3 = func_0x0c1ba6d8(iVar3);
    if (iVar3 == 0) {
      return;
    }
    iVar3 = func_0x0c1ba6d8(iVar1);
    if (iVar3 == 0) {
      return;
    }
    iVar3 = func_0x0c1ba6d8(iVar2);
    if (iVar3 == 0) {
      return;
    }
    FUN_0c227bcc();
    uVar4 = 6;
    uVar7 = 0x2c69f0bc;
  }
  func_0x0c06b0e8(uVar4,uVar7,0x2c69f009,0x2c6a0c6e);
  return;
}


