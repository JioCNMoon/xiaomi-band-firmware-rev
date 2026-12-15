// FUN_0c83bb5c @ 0xc83bb5c  (thumb)

int FUN_0c83bb5c(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if ((iRam20115d50 == 0) || (*(int *)(iRam20115d50 + 0x60) == 0)) {
    FUN_0ca4ef40(3,0,0x2cc647f0,0x2ccbb310,0x2cdeedd0);
  }
  else {
    iVar1 = (**(code **)(*(int *)(iRam20115d50 + 0x60) + 0x34))();
    if (iVar1 != 0) {
      iVar6 = iVar1 + 0x3e0;
      do {
        if (*(int *)(iVar1 + 4) != iVar6) {
          iVar2 = FUN_0c83d544(iVar6 + 0xa4,0x2ccef414);
          if (iVar2 == 0) {
            FUN_0ca4ef40(4,0,0x2ccb3334,0x2ccbb310,0x2cdeedb8);
            return iVar6;
          }
          if ((iRam20115d50 == 0) || (*(int *)(iRam20115d50 + 0x60) == 0)) {
            FUN_0ca4ef40(3,0,0x2cc647f0,0x2ccbb310,0x2cdeedb8);
            return iVar6;
          }
          iVar2 = (**(code **)(*(int *)(iRam20115d50 + 0x60) + 0x34))();
          if (iVar2 == 0) {
            return iVar6;
          }
          if (*(short *)(iVar2 + 10) == 0) {
            return iVar6;
          }
          iVar4 = 0;
          iVar5 = iVar2 + 0xc;
          while( true ) {
            iVar3 = FUN_0c83d544(iVar5,iVar6 + 0xa4);
            iVar4 = iVar4 + 1;
            iVar5 = iVar5 + 0x62;
            if (iVar3 == 0) break;
            if ((int)(uint)*(ushort *)(iVar2 + 10) <= iVar4) {
              return iVar6;
            }
            if (iVar4 == 10) {
              return iVar6;
            }
          }
        }
        iVar6 = iVar6 + 0x2210;
      } while (iVar6 != iVar1 + 0x15880);
    }
  }
  return 0;
}


