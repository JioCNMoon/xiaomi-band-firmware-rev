// condition_manager_register @ 0xc025432  (FUN_0c3a2658)

void condition_manager_register(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  uRam40160004 = param_3;
  func_0x0c0251d0();
  if (cRam200b25bd == '\0') {
    iRam401600a4 = (uRam200b05f0 / 1000000) * 10000;
    uRam40168040 = uRam40168040 & 0xfffffff7;
    uRam40160024 = uRam40160024 & 0xff0000ff | 0x200a0a02;
    return;
  }
  return;
}


