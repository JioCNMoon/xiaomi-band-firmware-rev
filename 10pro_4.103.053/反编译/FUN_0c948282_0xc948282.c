// FUN_0c948282 @ 0xc948282  (thumb)

int FUN_0c948282(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined4 uStack_24;
  
  iVar3 = 13000;
  uStack_24 = param_4;
  do {
    iVar1 = *(int *)(param_1 + 0xb0);
    (**(code **)(iVar1 + 0x1c))(iVar1,0);
    FUN_0ca545cc(10000);
    (**(code **)(iVar1 + 0x1c))(iVar1,1);
    FUN_0c9fdf8c(iVar3);
    cVar2 = '\x05';
    do {
      while( true ) {
        uStack_24 = CONCAT13(uStack_24._3_1_,0xaa01a0);
        iVar1 = FUN_0c94811c(param_1,&uStack_24);
        if (iVar1 == 0) break;
LAB_0c948302:
        cVar2 = cVar2 + -1;
        FUN_0c9fdf8c(1000);
        if (cVar2 == '\0') goto LAB_0c948312;
      }
      FUN_0c9fdf8c(2000);
      uStack_24 = CONCAT22(uStack_24._2_2_,0x2a0);
      iVar1 = FUN_0c947cb0(param_1,&uStack_24,&uStack_24,2);
      if (iVar1 != 0) goto LAB_0c948302;
      if (((char)uStack_24 == 'U') && (uStack_24._1_1_ == -0x50)) goto LAB_0c948346;
      cVar2 = cVar2 + -1;
    } while (cVar2 != '\0');
LAB_0c948312:
    if (((char)uStack_24 == 'U') && (uStack_24._1_1_ == -0x50)) {
      if (iVar1 != 0) {
        FUN_0ca4ef40(0x1103,0,0x2cce5234,0x2ce0cb4c);
      }
LAB_0c948346:
      uStack_24 = CONCAT13(uStack_24._3_1_,0x1a0);
      iVar3 = FUN_0c94811c(param_1,&uStack_24);
      if (iVar3 == 0) {
        return 0;
      }
      FUN_0ca4ef40(0x1103,0,0x2cce525c,0x2ce0cb4c);
      return iVar3;
    }
    iVar3 = iVar3 + 1000;
    if (iVar3 == 26000) {
      FUN_0ca4ef40(0x1103,0,0x2cce5204,0x2ce0cb4c);
      return -1;
    }
  } while( true );
}


