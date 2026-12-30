// FUN_0c3367bc @ 0xc3367bc  (thumb)

bool FUN_0c3367bc(void)

{
  int iVar1;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  (**(code **)(*(int *)(iRam201068a4 + 0x1c) + 0x18))(*(int *)(iRam201068a4 + 0x1c),0);
  if (cRam201069b4 == '\0') {
    uStack_24 = CONCAT22(uStack_24._2_2_,0xff8);
    iVar1 = FUN_0c3358bc(iRam201068a4,&uStack_24,2);
    if (iVar1 != 0) goto LAB_0c3368da;
    FUN_0c135d0c(50000);
  }
  cRam201069b4 = '\0';
  (**(code **)(*(int *)(iRam201068a4 + 0x1c) + 0x18))(*(int *)(iRam201068a4 + 0x1c),1);
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_24._0_2_ = 0xc000;
  uStack_24._2_2_ = 1;
  iVar1 = FUN_0c3358bc(iRam201068a4,&uStack_24,4);
  if (iVar1 != 0) {
    FUN_0c130d20(3,0x2cb63dac);
    return false;
  }
  FUN_0c135d0c(10000);
  iVar1 = iRam201068a4;
  uStack_24 = CONCAT22(uStack_24._2_2_,0xcc00);
  FUN_0c3358bc(iRam201068a4,&uStack_24,2);
  iVar1 = FUN_0c335950(iVar1,0x20106cd0,2);
  if (iVar1 == 0) {
    uStack_24 = CONCAT22(uStack_24._2_2_,0xc004);
    iVar1 = FUN_0c3358bc(iRam201068a4,&uStack_24,2);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb63d88);
    }
    FUN_0c135d0c(1000);
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_24 = 0x1c002;
    iVar1 = FUN_0c3358bc(iRam201068a4,&uStack_24,4);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb63dac);
    }
    FUN_0c135d0c(1000);
    uStack_20 = 0;
    uStack_1c = 0;
    uStack_24 = 0x1c001;
    iVar1 = FUN_0c3358bc(iRam201068a4,&uStack_24,4);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb63dac);
    }
    FUN_0c135d0c(50000);
    FUN_0c130d20(5,0x2cb6419c);
    uRam201068a0 = 0;
    return iVar1 == 0;
  }
LAB_0c3368da:
  FUN_0c130d20(3,0x2cb63d88);
  return false;
}


