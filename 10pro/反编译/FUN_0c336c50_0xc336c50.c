// FUN_0c336c50 @ 0xc336c50  (thumb)

undefined4 FUN_0c336c50(int param_1)

{
  int iVar1;
  short *psVar2;
  int iVar3;
  int iVar4;
  undefined2 auStack_2c [4];
  
  iVar4 = 0;
  do {
    FUN_0c130d20(1,0x2cb64524,iVar4);
    FUN_0c336a84(0xb);
    iVar3 = 10;
    do {
      while( true ) {
        auStack_2c[0] = 3;
        iVar1 = FUN_0c3358bc(uRam201068a4,auStack_2c,2);
        if (iVar1 == 0) break;
        FUN_0c130d20(3,0x2cb63d88);
        FUN_0c135d0c(1000);
        iVar3 = iVar3 + -1;
        if (iVar3 == 0) goto LAB_0c336ca8;
      }
      FUN_0c135d0c(1000);
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
LAB_0c336ca8:
    iVar3 = 2;
    while( true ) {
      auStack_2c[0] = 0x200;
      iVar1 = FUN_0c3358bc(uRam201068a4,auStack_2c,2);
      if (iVar1 == 0) break;
      FUN_0c130d20(3,0x2cb63d88);
      FUN_0c135d0c(1000);
      if (iVar3 == 1) goto LAB_0c336cd8;
      iVar3 = 1;
    }
    FUN_0c135d0c(200);
    iVar3 = FUN_0c335950(uRam201068a4,param_1,0x60);
    if (iVar3 == 0) {
      FUN_0c135d0c(10);
    }
LAB_0c336cd8:
    auStack_2c[0] = 3;
    iVar3 = FUN_0c3358bc(uRam201068a4,auStack_2c,2);
    if (iVar3 != 0) {
      FUN_0c130d20(3,0x2cb63d88);
    }
    FUN_0c336a84(0);
    FUN_0c3367bc();
    psVar2 = (short *)(param_1 + -2);
    while (psVar2 = psVar2 + 1, *psVar2 != 0) {
      if ((short *)(param_1 + 0x5e) == psVar2) {
        return 1;
      }
    }
    iVar4 = iVar4 + 1;
    FUN_0c335b1c();
    if (iVar4 == 3) {
      return 1;
    }
  } while( true );
}


