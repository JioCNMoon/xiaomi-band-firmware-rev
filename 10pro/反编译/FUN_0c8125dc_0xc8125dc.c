// FUN_0c8125dc @ 0xc8125dc  (thumb)

void FUN_0c8125dc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r10;
  
  *(undefined4 *)(unaff_r7 + 0x3c) = param_4;
  *(undefined4 *)(unaff_r4 + 0x34) = param_3;
  aod_alarm_cb(*(undefined4 *)(unaff_r4 + 0x20));
  uVar1 = *(undefined4 *)(unaff_r7 + 0x38);
  *(undefined4 *)(unaff_r4 + 0x20) = 0;
  *(undefined4 *)(unaff_r4 + 0x24) = 0;
  *(undefined4 *)(unaff_r4 + 0x28) = 0;
  aod_alarm_cb(uVar1);
  if (*(int *)(unaff_r7 + 0x34) != 0) {
    FUN_0c688864(*(int *)(unaff_r7 + 0x34),1);
  }
  *unaff_r8 = unaff_r4;
  unaff_r8[1] = unaff_r10;
  if (unaff_r5 != (int *)0x0) {
    iVar2 = *unaff_r5;
    while (iVar2 != 0) {
      if (iVar2 == unaff_r5[2]) {
        *(undefined4 *)(iVar2 + 4) = 0;
        iVar2 = unaff_r5[4];
        goto joined_r0x0c81263c;
      }
      iVar2 = *(int *)(iVar2 + 8);
      aod_alarm_cb();
      *unaff_r5 = iVar2;
    }
    iVar2 = unaff_r5[4];
joined_r0x0c81263c:
    if (iVar2 != 0) {
      FUN_0c688864(iVar2,1);
    }
    FUN_0c688864();
  }
  if (*(int *)(unaff_r7 + 0x18) != 0) {
    FUN_0c688868();
  }
  return;
}


