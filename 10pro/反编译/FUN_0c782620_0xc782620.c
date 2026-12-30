// FUN_0c782620 @ 0xc782620  (thumb)

undefined4 FUN_0c782620(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  
  if (iRam2013c494 == 0) {
    iVar1 = FUN_0c782070();
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cc84914,0x2cda0c54,0x33,in_r3);
    }
    else {
      (**(code **)(iVar1 + 0xac))(iVar1,0);
      **(int **)(iVar1 + 0xa8) = iVar1;
      iVar2 = tileview_event_cb();
      if (iVar2 != 0) {
        *(int *)(*(int *)(iVar1 + 0xa8) + 0x18) = iVar2;
        iVar2 = *(int *)(*(int *)(iVar1 + 0xa8) + 0x18);
        iRam2013c494 = iVar1;
        (**(code **)(iVar2 + 0xa8))(iVar2,0);
        return 0;
      }
      FUN_0c130d20(3,0x2cc84944,0x2cda0c54,0x83,in_r3);
      FUN_0c7820bc(iVar1);
    }
    iRam2013c494 = 0;
    FUN_0c130d20(3,0x2cc84978,0x2cda0c68,0xdc,in_r3);
  }
  else {
    FUN_0c130d20(3,0x2cc848e8,0x2cda0c68,0xd6,in_r3);
  }
  return 0xffffffff;
}


