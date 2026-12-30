// FUN_0c5c4d94 @ 0xc5c4d94  (thumb)

void FUN_0c5c4d94(void)

{
  int iVar1;
  undefined1 auStack_38 [36];
  
  if (iRam20120430 != 0) {
    FUN_0c9e5108();
    iRam20120430 = 0;
  }
  LOG10E(0x14);
  FUN_0c130d20(7,0x2cbf12d8);
  iVar1 = FUN_0c5c66a4();
  (**(code **)(iVar1 + 4))();
  if (iRam20120408 != 0) {
    FUN_0c9b39e0(0x2cbf12d0);
    FUN_0c9b2acc(iRam20120408);
    iRam20120408 = 0;
  }
  uRam200dd050 = 1;
  uRam20120438 = 0;
  uRam20121554 = 0;
  uRam20120434 = 0;
  uRam2012043c = 0;
  func_0x0c4c8980(auStack_38,0,0x20);
  FUN_0c12bd34(0,auStack_38,10);
  FUN_0c31b160(0x2cb95c6c,auStack_38,0x20);
  return;
}


