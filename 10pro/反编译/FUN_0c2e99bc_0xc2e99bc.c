// FUN_0c2e99bc @ 0xc2e99bc  (thumb)

void FUN_0c2e99bc(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 in_r3;
  int unaff_r8;
  int unaff_r9;
  
  *(undefined1 *)(unaff_r8 + 0x24d) = in_r3;
  iVar1 = FUN_0c220838();
  if (iVar1 == 0) {
    if (*(code **)(unaff_r9 + 0x30) != (code *)0x0) {
      (**(code **)(unaff_r9 + 0x30))();
    }
    *(undefined4 *)(unaff_r8 + 0x250) = 0;
    aod_alarm_cb();
  }
  else {
    iVar2 = FUN_0c3042a4(3);
    if (iVar2 != 0) {
      uVar3 = FUN_0c21e1b4(iVar1);
      FUN_0c130d20(3,0x2cb529b4,0x2ccfe6c8,uVar3);
    }
  }
  return;
}


