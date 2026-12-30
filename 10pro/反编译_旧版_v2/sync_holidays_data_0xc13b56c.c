// sync_holidays_data @ 0xc13b56c  (FUN_0c3a2658)

int sync_holidays_data(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 4);
  if (param_2 < 0x30b) {
    switch(param_2) {
    case 0x303:
      vE(param_3,0x100,0x2cb2adbc,iVar2 + 0x70);
      return 0;
    default:
      return -0x19;
    case 0x306:
      if (*(int *)(iVar2 + 0x40) != 0) {
        iVar2 = func_0x0c10ff88(iVar2 + 0x30,0x306,param_3);
        return iVar2;
      }
      break;
    case 0x307:
    case 0x308:
      if (*(int *)(iVar2 + 0x60) != 0) {
        iVar2 = func_0x0c10ff88(iVar2 + 0x50,param_2,param_3);
        return iVar2;
      }
      break;
    case 0x30a:
      iVar1 = *(int *)(iVar2 + 0x40);
      if (((iVar1 == 0) || (iVar1 = func_0x0c10ff88(iVar2 + 0x30,0x30a,param_3), -1 < iVar1)) &&
         (*(int *)(iVar2 + 0x60) != 0)) {
        iVar2 = func_0x0c10ff88(iVar2 + 0x50,0x30a,param_3);
        return iVar2;
      }
      return iVar1;
    }
  }
  else if (param_2 == 0x1802) {
    if (*(int *)(iVar2 + 0x40) != 0) {
      iVar2 = func_0x0c10ff88(iVar2 + 0x30);
      return iVar2;
    }
  }
  else {
    if (param_2 != 0x1803) {
      if (param_2 == 0x50d) {
        return -0x16;
      }
      return -0x19;
    }
    if (*(int *)(iVar2 + 0x60) != 0) {
      iVar2 = func_0x0c10ff88(iVar2 + 0x50);
      return iVar2;
    }
  }
  return -0x6b;
}


