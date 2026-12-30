// FUN_0c337414 @ 0xc337414  (thumb)

undefined4 FUN_0c337414(void)

{
  int iVar1;
  undefined4 uStack_2c;
  int iStack_28;
  undefined2 uStack_24;
  
  iStack_28 = 0;
  uStack_24 = 0;
  uStack_2c._0_2_ = 0xc000;
  uStack_2c._2_2_ = 1;
  iVar1 = FUN_0c3358bc(uRam201068a4,&uStack_2c);
  if (iVar1 == 0) {
    FUN_0c135d0c(13000);
    uStack_2c._0_2_ = 0xc004;
    iVar1 = FUN_0c3358bc(uRam201068a4,&uStack_2c,2);
    if (iVar1 == 0) {
      FUN_0c135d0c(10000);
      uStack_2c = CONCAT22(uStack_2c._2_2_,0x1d5);
      iVar1 = FUN_0c3358bc(uRam201068a4,&uStack_2c,2);
      if (iVar1 != 0) {
        FUN_0c130d20(3,0x2cb63d88);
        FUN_0c130d20(3,0x2cb6495c);
        return 0xffffffff;
      }
      FUN_0c135d0c(26000);
      uStack_24 = 0;
      uStack_2c._0_2_ = 0xc000;
      uStack_2c._2_2_ = 1;
      iStack_28 = iVar1;
      iVar1 = FUN_0c3358bc(uRam201068a4,&uStack_2c);
      if (iVar1 != 0) goto LAB_0c337604;
      FUN_0c135d0c(13000);
      uStack_2c._0_2_ = 0xc004;
      iVar1 = FUN_0c3358bc(uRam201068a4,&uStack_2c,2);
      if (iVar1 == 0) {
        FUN_0c135d0c(10000);
        uStack_24 = 0;
        uStack_2c = 0x1c002;
        iStack_28 = iVar1;
        iVar1 = FUN_0c3358bc(uRam201068a4,&uStack_2c);
        if (iVar1 != 0) {
          FUN_0c130d20(3,0x2cb63dac);
          FUN_0c130d20(3,0x2cb64974,0x2cd05f90);
          return 0xffffffff;
        }
        FUN_0c135d0c(28000);
        uStack_24 = 0;
        uStack_2c = 0x1d0;
        iStack_28 = iVar1;
        iVar1 = FUN_0c3358bc(uRam201068a4,&uStack_2c);
        if (iVar1 == 0) {
          FUN_0c135d0c(10000);
          uStack_24 = 0;
          uStack_2c = 0x1c002;
          iStack_28 = iVar1;
          iVar1 = FUN_0c3358bc(uRam201068a4,&uStack_2c);
          if (iVar1 != 0) {
            FUN_0c130d20(3,0x2cb63dac);
            FUN_0c130d20(3,0x2cb649ac,0x2cd05f90);
            return 0xffffffff;
          }
          FUN_0c135d0c(10000);
          uStack_24 = 0;
          uStack_2c = 0x1c003;
          iStack_28 = iVar1;
          iVar1 = FUN_0c3358bc(uRam201068a4,&uStack_2c);
          if (iVar1 != 0) {
            FUN_0c130d20(3,0x2cb63dac);
            FUN_0c130d20(3,0x2cb649c8,0x2cd05f90);
            return 0xffffffff;
          }
          FUN_0c135d0c(15000);
          uStack_2c = CONCAT22(uStack_2c._2_2_,0x1df);
          iVar1 = FUN_0c3358bc(uRam201068a4,&uStack_2c,2);
          if (iVar1 != 0) {
            FUN_0c130d20(3,0x2cb63d88);
            FUN_0c130d20(3,0x2cb649e4);
            return 0xffffffff;
          }
          FUN_0c135d0c(110000);
          uStack_2c = 0x201d0;
          iStack_28 = 0;
          uStack_24 = 0;
          iVar1 = FUN_0c3358bc(uRam201068a4,&uStack_2c);
          if (iVar1 == 0) {
            FUN_0c135d0c(15000);
            uStack_24 = 0;
            uStack_2c = 0x101de;
            iStack_28 = iVar1;
            iVar1 = FUN_0c3358bc(uRam201068a4,&uStack_2c);
            if (iVar1 != 0) {
              FUN_0c130d20(3,0x2cb63dac);
              FUN_0c130d20(3,0x2cb649fc,0x2cd05f90);
              return 0xffffffff;
            }
            FUN_0c135d0c(15000);
            uStack_24 = 0;
            uStack_2c = 0x101d4;
            iStack_28 = iVar1;
            iVar1 = FUN_0c3358bc(uRam201068a4,&uStack_2c);
            if (iVar1 == 0) {
              FUN_0c135d0c(15000);
              uStack_24 = 0;
              uStack_2c = 0x1001d3;
              iStack_28 = iVar1;
              iVar1 = FUN_0c3358bc(uRam201068a4,&uStack_2c);
              if (iVar1 != 0) {
                FUN_0c130d20(3,0x2cb63dac);
                FUN_0c130d20(3,0x2cb64a34,0x2cd05f90);
                return 0xffffffff;
              }
              FUN_0c130d20(3,0x2cb64a50);
              FUN_0c135d0c(25000);
              return 0;
            }
            FUN_0c130d20(3,0x2cb63dac);
            FUN_0c130d20(3,0x2cb64a18,0x2cd05f90);
            return 0xffffffff;
          }
        }
        FUN_0c130d20(3,0x2cb63dac);
        FUN_0c130d20(3,0x2cb64990,0x2cd05f90);
        return 0xffffffff;
      }
    }
    FUN_0c130d20(3,0x2cb63d88);
    FUN_0c130d20(3,0x2cb64944);
  }
  else {
LAB_0c337604:
    FUN_0c130d20(3,0x2cb63dac);
    FUN_0c130d20(3,0x2cb64928,0x2cd05f90);
  }
  return 0xffffffff;
}


