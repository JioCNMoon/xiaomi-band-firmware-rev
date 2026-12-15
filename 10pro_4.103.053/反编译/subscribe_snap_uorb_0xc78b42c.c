// subscribe_snap_uorb @ 0xc78b42c  (thumb)

void subscribe_snap_uorb(undefined4 param_1,int param_2,undefined4 param_3)

{
  char cVar1;
  int iVar2;
  
  cVar1 = *(char *)(param_2 + 0x1c);
  uRam200e42fc = param_3;
  if (cVar1 == '\x16') {
    iVar2 = 0x2cde01bc;
  }
  else if (cVar1 == '\x17') {
    iVar2 = 0x2cde01cc;
  }
  else if (cVar1 == '\b') {
    iVar2 = 0x2cde01dc;
  }
  else if (cVar1 == '\x03') {
    iVar2 = 0x2cde01ec;
  }
  else if (cVar1 == '\a') {
    iVar2 = 0x2cde01fc;
  }
  else if (cVar1 == '\t') {
    iVar2 = 0x2cde020c;
  }
  else if (cVar1 == '\n') {
    iVar2 = 0x2cde021c;
  }
  else if (cVar1 == '\x10') {
    iVar2 = 0x2cde022c;
  }
  else if (cVar1 == '\v') {
    iVar2 = 0x2cde023c;
  }
  else if (cVar1 == '\r') {
    iVar2 = 0x2cde024c;
  }
  else if (cVar1 == '\x0e') {
    iVar2 = 0x2cde025c;
  }
  else if (cVar1 == '\x11') {
    iVar2 = 0x2cde026c;
  }
  else if (cVar1 == '\x15') {
    iVar2 = 0x2cde027c;
  }
  else {
    if (cVar1 != '\x1a') {
      FUN_0ca4ef40(4,0,0x2cc94718,0x2cc946f0,0x2cde01a8,cVar1);
      return;
    }
    iVar2 = 0x2cde028c;
  }
  (**(code **)(iVar2 + 0xc))(param_1,param_2 + 0x280);
  uRam200e42fc = 0xffffffff;
  return;
}


