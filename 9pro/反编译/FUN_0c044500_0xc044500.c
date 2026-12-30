// FUN_0c044500 @ 0xc044500  (thumb)

void FUN_0c044500(void)

{
  bool bVar1;
  int iVar2;
  byte bVar3;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uVar4;
  
  iStack_18 = 0;
  uStack_14 = 0;
  if (*(code **)(*piRam200b0e70 + 0x1c) == (code *)0x0) {
    view_outdoor_run_walk_read_datafile(piRam200b0e70,&iStack_18);
  }
  else {
    (**(code **)(*piRam200b0e70 + 0x1c))();
  }
  iVar2 = iRam200b1258;
  bVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getBasePriority();
    bVar3 = (byte)uVar4;
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  iRam200b1258 = iStack_18;
  uRam200b125c = uStack_14;
  FUN_0c03ad08(iStack_18 - iVar2,0);
  FUN_0c03bea8();
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority((uint)bVar3);
  }
  return;
}


