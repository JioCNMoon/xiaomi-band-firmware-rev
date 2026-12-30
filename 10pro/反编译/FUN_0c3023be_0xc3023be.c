// FUN_0c3023be @ 0xc3023be  (thumb)

undefined4 FUN_0c3023be(void)

{
  char cVar1;
  undefined1 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  uStack_1c = (undefined2)in_r3;
  uStack_2c = in_r3;
  uStack_28 = in_r3;
  uStack_24 = in_r3;
  uStack_20 = in_r3;
  FUN_0c129b1c(0x2010477c);
  uVar2 = uRam20104778;
  cVar1 = cRam20104771;
  if (cRam20104770 == '\0') {
    FUN_0c144f08(0x2010477c);
    iVar3 = FUN_0c3042a4(6);
    if (iVar3 != 0) {
      FUN_0c130d20(6,0x2cb57010);
      return 0;
    }
  }
  else {
    FUN_0c2e8f68(0x20104772,&uStack_2c);
    FUN_0c144f08(0x2010477c);
    iVar3 = FUN_0c3042a4(6);
    if (iVar3 == 0) {
      iVar3 = FUN_0c3042a4(6);
    }
    else {
      FUN_0c130d20(6,0x2cb57038);
      iVar3 = FUN_0c3042a4(6);
    }
    if (iVar3 != 0) {
      uVar4 = 0x2cb57000;
      if (cVar1 == '\x01') {
        uVar4 = 0x2cb56ff4;
      }
      FUN_0c130d20(6,0x2cb57058,uVar4);
    }
    iVar3 = FUN_0c3042a4(6);
    if (iVar3 != 0) {
      FUN_0c130d20(6,0x2cb57074,uVar2,&uStack_2c);
      return 0;
    }
  }
  return 0;
}


