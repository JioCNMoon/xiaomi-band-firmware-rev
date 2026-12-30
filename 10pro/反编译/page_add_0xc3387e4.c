// page_add @ 0xc3387e4  (thumb)

int page_add(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  FUN_0c0de140(0x1004c);
  FUN_0c0de140(0x1404e);
  FUN_0c0de140(0x14034);
  FUN_0c0de16c(0x1404e,0);
  FUN_0c0de16c(0x14034,1);
  FUN_0c135d0c(10000);
  FUN_0c0de16c(0x1404e,1);
  FUN_0c135d0c(10000);
  FUN_0c0de16c(0x1404e,0);
  FUN_0c135d0c(20000);
  FUN_0c0de16c(0x1404e,1);
  FUN_0c135d0c(50000);
  FUN_0c130d20(4,0x2cb65230);
  iVar1 = pm_notify(5);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb651a0,5);
    iVar1 = -0x13;
  }
  else {
    iVar2 = FUN_0c33bb38(iVar1,0x2cd060a0,param_1);
    if (iVar2 < 0) {
      FUN_0c130d20(4,0x2cb6524c,0x2cd06088,iVar2);
      min_label(iVar1);
      return iVar2;
    }
    FUN_0c0e80c8(1,0x200cb440);
    iVar1 = 0;
  }
  return iVar1;
}


