// FUN_0c335da8 @ 0xc335da8  (thumb)

undefined4 FUN_0c335da8(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_30;
  uint uStack_2c;
  undefined2 uStack_28;
  uint uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  uStack_20 = 0;
  uStack_1c = uStack_1c & 0xffff0000;
  uStack_24 = 0x1c000;
  iVar2 = FUN_0c3358bc(uRam201068a4,&uStack_24,4);
  if (iVar2 != 0) {
    FUN_0c130d20(3,0x2cb63dac);
  }
  FUN_0c135d0c(10000);
  uVar1 = uRam201068a4;
  uStack_24._0_2_ = 0xcc00;
  FUN_0c3358bc(uRam201068a4,&uStack_24,2);
  uVar3 = FUN_0c335950(uVar1,0x20106cd0,2);
  if (uVar3 == 0) {
    uStack_30 = 0x909d3;
    uStack_28 = 0;
    uStack_2c = uVar3;
    uStack_24 = uVar3;
    uStack_20 = uVar3;
    uStack_1c = uVar3;
    iVar2 = FUN_0c3358bc(uRam201068a4,&uStack_30,4);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cb63dac);
    }
    uVar1 = uRam201068a4;
    uStack_30 = CONCAT22(uStack_30._2_2_,0x9d2);
    FUN_0c3358bc(uRam201068a4,&uStack_30,2);
    iVar2 = FUN_0c335950(uVar1,&uStack_24);
    if (iVar2 != 0) {
      FUN_0c130d20(3,0x2cb63d88);
    }
    uVar1 = uRam201068a4;
    uRam20106cd2 = (undefined2)uStack_1c;
    uStack_24._0_2_ = 0x14;
    FUN_0c3358bc(uRam201068a4,&uStack_24,2);
    iVar2 = FUN_0c335950(uVar1,0x20106cd4,2);
    uVar1 = uRam201068a4;
    if (iVar2 == 0) {
      uStack_24._0_2_ = 0x12;
      FUN_0c3358bc(uRam201068a4,&uStack_24,2);
      iVar2 = FUN_0c335950(uVar1,0x20106cd6,2);
      uVar1 = uRam201068a4;
      if (iVar2 == 0) {
        uStack_24._0_2_ = 0x121;
        FUN_0c3358bc(uRam201068a4,&uStack_24,2);
        iVar2 = FUN_0c335950(uVar1,0x20106cd8,2);
        uVar1 = uRam201068a4;
        if (iVar2 == 0) {
          uStack_24._0_2_ = 0x13;
          FUN_0c3358bc(uRam201068a4,&uStack_24,2);
          iVar2 = FUN_0c335950(uVar1,0x20106cda,2);
          if (iVar2 == 0) {
            FUN_0c130d20(1,0x2cb63e9c,uRam20106cd0,uRam20106cd2,uRam20106cd6,uRam20106cd8,
                         uRam20106cda);
            return 1;
          }
        }
      }
    }
  }
  FUN_0c130d20(3,0x2cb63d88);
  return 0;
}


