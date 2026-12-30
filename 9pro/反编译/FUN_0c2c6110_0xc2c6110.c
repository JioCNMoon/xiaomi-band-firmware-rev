// FUN_0c2c6110 @ 0xc2c6110  (thumb)

void FUN_0c2c6110(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *unaff_r4;
  int unaff_r5;
  int iVar3;
  int unaff_r6;
  int unaff_r7;
  undefined4 *unaff_r9;
  undefined4 *unaff_r10;
  
  while( true ) {
    FUN_0c1c305a(param_1,param_2,param_3);
    FUN_0c1c303a(*(undefined4 *)(*unaff_r4 + unaff_r6 * 4),0xffffffff,0);
    FUN_0c1b913a(*(undefined4 *)(*unaff_r4 + unaff_r6 * 4),0x132);
    vibrate_custom_timer_cb(*(undefined4 *)(*unaff_r4 + unaff_r6 * 4),*unaff_r9);
    if (unaff_r5 == 5) break;
    *(int *)(unaff_r7 + 4) = *unaff_r4;
    uVar1 = FUN_0c1debbc();
    iVar3 = unaff_r5 * 4;
    *(undefined4 *)(*(int *)(unaff_r7 + 4) + unaff_r5 * 4 + 4) = uVar1;
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(*unaff_r4 + unaff_r5 * 4 + 4);
    uVar1 = FUN_0c2f3b20();
    FUN_0c1c305a(*(undefined4 *)(unaff_r7 + 4),uVar1,0);
    FUN_0c1c303a(*(undefined4 *)(*unaff_r4 + iVar3 + 4),0xff999999,0);
    FUN_0c1b913a(*(undefined4 *)(*unaff_r4 + iVar3 + 4),0x130);
    vibrate_custom_timer_cb(*(undefined4 *)(*unaff_r4 + iVar3 + 4),*unaff_r10);
    *(int *)(unaff_r7 + 4) = *unaff_r4;
    uVar1 = FUN_0c1debbc();
    unaff_r6 = unaff_r5 + 6;
    *(undefined4 *)(*(int *)(unaff_r7 + 4) + unaff_r6 * 4) = uVar1;
    unaff_r5 = unaff_r5 + 1;
    *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(*unaff_r4 + unaff_r6 * 4);
    param_2 = FUN_0c2f3b20(0x200c90b8);
    param_1 = *(undefined4 *)(unaff_r7 + 4);
    param_3 = 0;
    unaff_r9 = unaff_r9 + 1;
    unaff_r10 = unaff_r10 + 1;
  }
  FUN_0c1bafe2(*(undefined4 *)(*unaff_r4 + 4),2,0,0xc);
  watch_sport_swim_outdoor(*(undefined4 *)(*unaff_r4 + 0x18),*(undefined4 *)(*unaff_r4 + 4),0xe,0);
  iVar3 = 1;
  do {
    watch_sport_swim_outdoor
              (*(undefined4 *)(*unaff_r4 + iVar3 * 4 + 4),
               *(undefined4 *)(*unaff_r4 + (iVar3 + 5) * 4),0xe,0);
    iVar2 = *unaff_r4 + iVar3 * 4;
    iVar3 = iVar3 + 1;
    watch_sport_swim_outdoor(*(undefined4 *)(iVar2 + 0x18),*(undefined4 *)(iVar2 + 4),0xe,0);
  } while (iVar3 != 5);
  return;
}


