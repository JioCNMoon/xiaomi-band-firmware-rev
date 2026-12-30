// FUN_0c5781cc @ 0xc5781cc  (thumb)

void FUN_0c5781cc(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 in_r3;
  int iVar4;
  int iVar5;
  
  uRam2011d54c = 0x13501f4;
  iRam2011d550 = 2;
  if (iRam2011d554 == 0) {
    iVar2 = 0x950;
  }
  else {
    aod_alarm_cb();
    iRam2011d554 = 0;
    FUN_0c130d20(3,0x2cbdcba0,0x2cbde740,0x2cd38774);
    iVar2 = iRam2011d550 * 0x4a8;
  }
  iVar2 = report_screen_on_count_power_event(iVar2);
  iVar5 = 0x69232170;
  iVar4 = 0;
  *(undefined4 *)(iVar2 + 0x4b4) = 0x69239880;
  *(undefined4 *)(iVar2 + 0x4b8) = 0x20644e4e;
  *(undefined1 *)(iVar2 + 0x4bd) = 0x62;
  *(undefined2 *)(iVar2 + 0x4be) = 0x238;
  *(undefined4 *)(iVar2 + 0x4c0) = 0x69231360;
  *(undefined4 *)(iVar2 + 0x4c4) = 0x78003a;
  *(undefined4 *)(iVar2 + 0x4c8) = 0x1e0024;
  *(undefined4 *)(iVar2 + 0x4cc) = 0x58002b;
  iRam2011d554 = iVar2;
  *(undefined4 *)(iVar2 + 0x4ac) = 0x7710;
  *(undefined4 *)(iVar2 + 0x4b0) = 0x69232170;
  do {
    iVar3 = iVar4 + 4;
    iVar2 = iVar2 + iVar3 * 8;
    *(int *)(iVar2 + 0x4b4) = iVar5;
    uVar1 = func_0x0c4c9128(0,0xad,iVar3,iVar2,in_r3);
    iVar2 = iRam2011d554;
    iVar4 = iVar4 + 1;
    *(undefined2 *)(iRam2011d554 + iVar3 * 8 + 0x4b0) = uVar1;
    iVar5 = iVar5 + 600;
  } while (iVar4 < (int)(uint)*(ushort *)(iVar2 + 0x4ca));
  *(undefined1 *)(iVar2 + 6) = 0;
  *(undefined1 *)(iVar2 + 4) = 8;
  *(undefined1 *)(iVar2 + 5) = 7;
  *(undefined1 *)(iVar2 + 7) = 0;
  iVar2 = iRam2011d554;
  *(undefined1 *)(iRam2011d554 + 8) = 0x14;
  *(undefined1 *)(iVar2 + 9) = 0xe6;
  *(undefined1 *)(iVar2 + 10) = 0x23;
  *(undefined1 *)(iVar2 + 0xb) = 0x69;
  iVar2 = iRam2011d554;
  *(undefined1 *)(iRam2011d554 + 0xc) = 0xa4;
  *(undefined1 *)(iVar2 + 0xd) = 0xec;
  *(undefined1 *)(iVar2 + 0xe) = 0x23;
  *(undefined1 *)(iVar2 + 0xf) = 0x69;
  *(undefined1 *)(iVar2 + 0x13) = 0x20;
  return;
}


