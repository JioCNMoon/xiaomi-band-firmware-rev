// gatts_unlock_read_request_callback @ 0xc3137c8  (FUN_0c3a2658)

int gatts_unlock_read_request_callback(void)

{
  int iVar1;
  int *piVar2;
  undefined1 auStack_19c [74];
  undefined1 auStack_152 [74];
  undefined1 auStack_108 [256];
  
  iVar1 = func_0x0c1267d0(auStack_19c);
  if (-1 < iVar1) {
    iVar1 = func_0x0c31adb0(0x2cb5b7f4,auStack_108,0);
    if ((iVar1 < 1) || (iVar1 = func_0x0c4c9518(auStack_152,auStack_108), iVar1 != 0)) {
      func_0x0c130d20(6,0x2cb5b808,0x2cd00b5c,0x196);
      iVar1 = -0x16;
    }
    return iVar1;
  }
  func_0x0c130d20(3,0x2cb5b7cc,0x2cd00b5c,400);
  piVar2 = (int *)func_0x0c1245bc();
  return -*piVar2;
}


