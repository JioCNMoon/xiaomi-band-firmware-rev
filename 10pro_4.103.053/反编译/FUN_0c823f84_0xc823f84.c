// FUN_0c823f84 @ 0xc823f84  (thumb)

void FUN_0c823f84(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  undefined1 uStack_28;
  undefined1 uStack_27;
  undefined2 uStack_26;
  undefined2 uStack_24;
  undefined2 uStack_22;
  
  FUN_0c280a18(0x20115570);
  uStack_38 = 0;
  uStack_34 = 0;
  if (cRam201155d0 == '\0') {
    iVar1 = FUN_0c8d2b40();
    if (iVar1 != 0) {
      FUN_0ca4ee20(0x20115610,iVar1 + 8,0x40);
    }
  }
  else {
    iVar1 = FUN_0ca4eea8(0x201155d0,param_1,0x40);
    if (iVar1 != 0) {
      uStack_38._0_1_ = 0xb;
      FUN_0c8f7474(0x20001,&uStack_38,1);
      uStack_38 = CONCAT31(uStack_38._1_3_,6);
      uStack_34 = 0x201155d0;
      FUN_0c8f7474(0x20001,&uStack_38,1);
      FUN_0c8d2cac(0x201155d0);
      if (cRam201155d0 != '\0') {
        uStack_27 = 0;
        uStack_2e = 0;
        uStack_26 = 0;
        uStack_24 = 0;
        uStack_2c = 0x55d0;
        uStack_2a = 0x2011;
        uStack_22 = 0;
        uStack_30 = 1;
        uStack_28 = 1;
        iVar1 = FUN_0c8d2b40();
        if (iVar1 != 0) {
          iVar1 = iVar1 + 8;
        }
        uStack_24 = (undefined2)iVar1;
        uStack_22 = (undefined2)((uint)iVar1 >> 0x10);
        iVar1 = FUN_0c81fb60();
        if ((iVar1 != 0) && (*(code **)(iVar1 + 8) != (code *)0x0)) {
          (**(code **)(iVar1 + 8))(&uStack_30);
        }
      }
    }
  }
  uVar2 = 0x20115610;
  iVar1 = param_2;
  FUN_0ca4ef40(6,0,0x2ccb1544,0x2ccb1358,0x2cdecb34,param_2,0x20115610);
  if (param_2 == 0) {
    FUN_0c280a18(0x20115570);
    func_0x0c596e18(0x201155d0,0,0x40);
    FUN_0ca4ef40(6,0,0x2ccb14b4,0x2ccb1358,0x2cdecb5c,iVar1,uVar2);
    return;
  }
  FUN_0ca4ecfc(0x201155d0,param_1,0x40);
  FUN_0c2789f0(uRam200fdf10);
  FUN_0c280bc0(0x20115570,0xc823d09,param_2 * 60000,0,0,0);
  return;
}


