// FUN_0c811fa0 @ 0xc811fa0  (thumb)

void FUN_0c811fa0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  undefined4 *puVar3;
  int unaff_r4;
  undefined4 *unaff_r5;
  undefined4 *unaff_r6;
  
  while( true ) {
    iVar1 = power_event_report_callback(param_1,unaff_r5);
    unaff_r6 = (undefined4 *)((int)unaff_r6 + iVar1);
    *(int *)(unaff_r4 + 0x20) = iVar1;
    *(undefined4 **)(unaff_r4 + 0x24) = unaff_r6;
    *(undefined4 **)(unaff_r4 + 0x28) = (undefined4 *)((int)unaff_r5 + iVar1);
    if (unaff_r6 + 4 <= (undefined4 *)((int)unaff_r5 + iVar1)) break;
    while( true ) {
      FUN_0c124180(0x2cc8eb74,0x81,0);
      param_1 = *(int *)(unaff_r4 + 0x20);
      if (param_1 == 0) {
        if (*(int *)(unaff_r4 + 0x18) == 0) {
          uVar2 = FUN_0c689664(1);
          unaff_r6 = *(undefined4 **)(unaff_r4 + 0x24);
          *(undefined4 *)(unaff_r4 + 0x18) = uVar2;
          *(undefined4 *)(unaff_r4 + 0x1c) = uVar2;
          param_1 = *(int *)(unaff_r4 + 0x20);
        }
        puVar3 = *(undefined4 **)(unaff_r4 + 0x2c);
      }
      else {
        puVar3 = (undefined4 *)((extraout_r1 - param_1) + ((extraout_r1 - param_1) + 1U >> 1));
      }
      unaff_r6 = (undefined4 *)((int)unaff_r6 - param_1);
      unaff_r5 = unaff_r6 + 4;
      if (unaff_r6 + 4 < puVar3) {
        unaff_r5 = puVar3;
      }
      if (unaff_r5 != (undefined4 *)0x0) break;
      aod_alarm_cb();
      *(undefined4 *)(unaff_r4 + 0x20) = 0;
      *(undefined4 **)(unaff_r4 + 0x24) = unaff_r6;
      *(undefined4 *)(unaff_r4 + 0x28) = 0;
    }
  }
  *(undefined4 **)(unaff_r4 + 0x24) = unaff_r6 + 4;
  if (unaff_r6 != (undefined4 *)0x0) {
    unaff_r6[3] = 0;
    *unaff_r6 = 0;
    unaff_r6[1] = 0;
    unaff_r6[2] = 0;
    *(undefined2 *)((int)unaff_r6 + 0xe) = 10;
  }
  return;
}


