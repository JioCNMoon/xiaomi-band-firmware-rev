// FUN_0c2e99b0 @ 0xc2e99b0  (thumb)

void FUN_0c2e99b0(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int unaff_r8;
  int unaff_r9;
  
  if (param_1 == 0) {
    *(byte *)(unaff_r8 + 0x24d) = *(byte *)(unaff_r8 + 0x24d) | 1;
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
  }
  else {
    iVar1 = FUN_0c3042a4(3);
    if (iVar1 != 0) {
      uVar3 = FUN_0c21e1b4();
      FUN_0c130d20(3,0x2cb5298c,0x2ccfe6c8,uVar3);
    }
  }
  return;
}


