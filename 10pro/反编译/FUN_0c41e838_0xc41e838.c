// FUN_0c41e838 @ 0xc41e838  (thumb)

void FUN_0c41e838(void)

{
  int iVar1;
  
  FUN_0c130d20(4,0x2cb8f17c,0x2cb8e884,0x2cd1cf00);
  iVar1 = iRam2010e774;
  if (iRam2010e774 == 0) {
    FUN_0c130d20(3,0x2cb90a10,0x2cb8e884,0x2cd1cf00);
  }
  else {
    switch(uRam2010e768) {
    case 1:
      FUN_0c130d20(4,0x2cb91b90,0x2cb8e884,0x2cd1cf00);
      FUN_0c41c460(iVar1);
      return;
    case 2:
      FUN_0c130d20(4,0x2cb91bb4,0x2cb8e884,0x2cd1cf00);
      FUN_0c41ded4();
      return;
    case 3:
      FUN_0c130d20(4,0x2cb91bdc,0x2cb8e884,0x2cd1cf00);
      FUN_0c41da5c();
      return;
    case 4:
      FUN_0c130d20(4,0x2cb91c08,0x2cb8e884,0x2cd1cf00);
      FUN_0c41e1e0();
      break;
    default:
      FUN_0c130d20(4,0x2cb8ffa4,0x2cb8e884,0x2cd1cf00,uRam2010e768);
    }
  }
  return;
}


