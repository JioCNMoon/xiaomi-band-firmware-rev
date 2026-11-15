// FUN_0c0dd702 @ 0xc0dd702  (FUN_0c3a2658)

void FUN_0c0dd702(void)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 unaff_r4;
  undefined1 auStack_d8 [16];
  undefined1 auStack_c8 [44];
  undefined1 auStack_9c [21];
  undefined1 auStack_87 [32];
  undefined1 auStack_67 [21];
  undefined1 auStack_52 [51];
  undefined1 auStack_1f [23];
  
  func_0x0c640128();
  func_0x0c130d20(0,0x2cb23670);
  func_0x0c130d20(0,0x2cb23680);
  func_0x0c1496e0();
  func_0x0c129f90();
  func_0x0c1267d0(auStack_9c);
  func_0x0c130d20(0,0x2cb2b904,auStack_9c,auStack_87,auStack_67,auStack_52,auStack_1f);
  func_0x0c141fe0(0,auStack_d8);
  func_0x0c134a70(auStack_d8,auStack_c8);
  func_0x0c15f648(auStack_c8);
  uVar2 = func_0x0c1316e4(auStack_c8);
  func_0x0c130d20(0,0x2cb236a0,uVar2);
  switch(unaff_r4) {
  case 0:
    func_0x0c174af0();
    break;
  default:
    pay_nfc(0x2210000);
    func_0x0c4c8b20();
    break;
  case 3:
    func_0x0c174b44();
    break;
  case 4:
    func_0x0c174b8c();
    break;
  case 5:
    func_0x0c174bb8();
    break;
  case 6:
    func_0x0c174b28();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  func_0x0c145eb4();
  do {
    WaitForInterrupt();
  } while( true );
}


