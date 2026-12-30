// FUN_0c335b1c @ 0xc335b1c  (thumb)

void FUN_0c335b1c(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined1 auStack_26 [2];
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined2 uStack_1c;
  
  flashligh();
  FUN_0c135d0c(70000);
  screen_state_cb();
  if (cRam20106cca != '\0') {
    uStack_24 = CONCAT22(uStack_24._2_2_,2);
    iVar2 = FUN_0c3358bc(uRam201068a4,&uStack_24);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cb63d88);
    }
  }
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_24 = 0x1c000;
  iVar2 = FUN_0c3358bc(uRam201068a4,&uStack_24,4);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb63dac);
  }
  FUN_0c135d0c(10000);
  uVar1 = uRam201068a4;
  uStack_24 = CONCAT22(uStack_24._2_2_,0xcc00);
  FUN_0c3358bc(uRam201068a4,&uStack_24,2);
  iVar2 = FUN_0c335950(uVar1,auStack_26);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb63d88);
  }
  FUN_0c135d0c(10000);
  uStack_24 = CONCAT22(uStack_24._2_2_,0xc004);
  iVar2 = FUN_0c3358bc(uRam201068a4,&uStack_24,2);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb63d88);
  }
  FUN_0c135d0c(10000);
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_24 = 0x1c002;
  iVar2 = FUN_0c3358bc(uRam201068a4,&uStack_24,4);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb63dac);
  }
  FUN_0c135d0c(2000);
  uStack_20 = 0;
  uStack_1c = 0;
  uStack_24 = 0x1c001;
  iVar2 = FUN_0c3358bc(uRam201068a4,&uStack_24,4);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb63dac);
  }
  FUN_0c135d0c(200000);
  FUN_0c130d20(3,0x2cb63dd0,0x2cd06004,1);
  return;
}


