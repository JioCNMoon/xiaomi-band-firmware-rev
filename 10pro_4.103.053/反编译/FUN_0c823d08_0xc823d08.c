// FUN_0c823d08 @ 0xc823d08  (thumb)

void FUN_0c823d08(void)

{
  int iVar1;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined2 uStack_68;
  undefined2 uStack_66;
  undefined4 uStack_64;
  undefined1 uStack_60;
  undefined1 uStack_5f;
  undefined2 uStack_5e;
  undefined2 uStack_5c;
  undefined2 uStack_5a;
  char acStack_58 [68];
  
  FUN_0ca4ef40(6,0,0x2ccb14d8,0x2ccb1358,0x2cdecb68,0x201155d0);
  iVar1 = FUN_0c8d2b94(0x201155d0);
  func_0x0c596e18(acStack_58,0,0x40);
  FUN_0ca4ecfc(acStack_58,0x201155d0,0x40);
  uStack_70 = 0;
  uStack_6c = 0;
  if (iVar1 == 0) {
    FUN_0c280a18(0x20115570);
    func_0x0c596e18(0x201155d0,0,0x40);
    FUN_0ca4ef40(6,0,0x2ccb14b4,0x2ccb1358,0x2cdecb5c);
    ActivateHandle(1);
    return;
  }
  uStack_70._0_1_ = 0xb;
  uStack_70._1_3_ = 0;
  FUN_0c8f7474(0x20001,&uStack_70,1);
  uStack_70._0_1_ = 6;
  uStack_6c = 0x201155d0;
  FUN_0c8f7474(0x20001,&uStack_70,1);
  FUN_0c8d2cac(0x201155d0);
  FUN_0c8d34a8(0x201155d0);
  FUN_0c280a18(0x20115570);
  func_0x0c596e18(0x201155d0,0,0x40);
  FUN_0ca4ef40(6,0,0x2ccb14b4,0x2ccb1358,0x2cdecb5c);
  FUN_0c823bbc();
  FUN_0c8249f0(0);
  uStack_70 = CONCAT31(uStack_70._1_3_,7);
  uStack_6c = 0;
  FUN_0c8f7474(0x20001,&uStack_70,1);
  if (acStack_58[0] != '\0') {
    uStack_64 = acStack_58;
    uStack_5f = 0;
    uStack_66 = 0;
    uStack_5e = 0;
    uStack_5c = 0;
    uStack_5a = 0;
    uStack_68 = 1;
    uStack_60 = 1;
    iVar1 = FUN_0c8d2b40();
    if (iVar1 != 0) {
      iVar1 = iVar1 + 8;
    }
    uStack_5c = (undefined2)iVar1;
    uStack_5a = (undefined2)((uint)iVar1 >> 0x10);
    iVar1 = FUN_0c81fb60();
    if ((iVar1 != 0) && (*(code **)(iVar1 + 8) != (code *)0x0)) {
      (**(code **)(iVar1 + 8))(&uStack_68);
      ActivateHandle(1);
      return;
    }
  }
  ActivateHandle(1);
  return;
}


