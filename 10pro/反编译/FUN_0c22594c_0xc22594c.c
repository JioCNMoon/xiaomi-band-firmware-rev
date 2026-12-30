// FUN_0c22594c @ 0xc22594c  (thumb)

int FUN_0c22594c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 unaff_r5;
  int unaff_r7;
  
  iVar1 = FUN_0c194b38();
  if (iVar1 == 0) {
    FUN_0c194c0c();
    FUN_0c130d20(6,0x2cb3ee88,0x347);
    uVar2 = FUN_0c194c0c();
    iVar1 = FUN_0c197150(unaff_r7 + 8,uVar2);
    if (iVar1 != 0) {
      FUN_0c130d20(3,0x2cb3eeb0,0x34d,-iVar1);
    }
  }
  else {
    aod_alarm_cb();
    unaff_r5 = 0;
    iVar1 = -0x16;
    FUN_0c130d20(3,0x2cb3ee08,0x343);
  }
  aod_alarm_cb(unaff_r5);
  FUN_0c19705c(unaff_r7 + 8);
  return iVar1;
}


