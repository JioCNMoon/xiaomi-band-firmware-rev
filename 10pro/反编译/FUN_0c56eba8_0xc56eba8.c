// FUN_0c56eba8 @ 0xc56eba8  (thumb)

void FUN_0c56eba8(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  
  FUN_0c3ff898(*(undefined4 *)(unaff_r6 + 0xfc),0x2010ce5c,0xff);
  func_0x0c4c8830(*(undefined4 *)(*unaff_r5 + 0xfc),2,0);
  uVar2 = *(undefined4 *)(*unaff_r5 + 0xfc);
  uVar1 = FUN_0c125c38(0x2cbdb2a0);
  func_0x0c4c9490(uVar2,uVar1);
  func_0x0c4c8ef0(*(undefined4 *)(*unaff_r5 + 0xfc),*(undefined4 *)(*unaff_r5 + 0x20),0xe,0);
  if (*(int *)(unaff_r7 + 0x1c) != 0) {
    aod_alarm_cb();
    return;
  }
  return;
}


