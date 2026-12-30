// FUN_0c812014 @ 0xc812014  (thumb)

void FUN_0c812014(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  undefined4 *puVar3;
  int unaff_r4;
  undefined4 *puVar4;
  int unaff_r5;
  int unaff_r6;
  undefined4 *puVar5;
  
  iVar1 = power_event_report_callback();
  puVar5 = (undefined4 *)(unaff_r6 + iVar1);
  *(int *)(unaff_r4 + 0x20) = iVar1;
  *(undefined4 **)(unaff_r4 + 0x24) = puVar5;
  *(undefined4 **)(unaff_r4 + 0x28) = (undefined4 *)(unaff_r5 + iVar1);
  if ((undefined4 *)(unaff_r5 + iVar1) < puVar5 + 4) {
    do {
      while( true ) {
        FUN_0c124180(0x2cc8eb74,0x81,0);
        iVar1 = *(int *)(unaff_r4 + 0x20);
        if (iVar1 == 0) {
          if (*(int *)(unaff_r4 + 0x18) == 0) {
            uVar2 = FUN_0c689664(1);
            puVar5 = *(undefined4 **)(unaff_r4 + 0x24);
            *(undefined4 *)(unaff_r4 + 0x18) = uVar2;
            *(undefined4 *)(unaff_r4 + 0x1c) = uVar2;
            iVar1 = *(int *)(unaff_r4 + 0x20);
          }
          puVar3 = *(undefined4 **)(unaff_r4 + 0x2c);
        }
        else {
          puVar3 = (undefined4 *)((extraout_r1 - iVar1) + ((extraout_r1 - iVar1) + 1U >> 1));
        }
        puVar5 = (undefined4 *)((int)puVar5 - iVar1);
        puVar4 = puVar5 + 4;
        if (puVar5 + 4 < puVar3) {
          puVar4 = puVar3;
        }
        if (puVar4 != (undefined4 *)0x0) break;
        aod_alarm_cb();
        *(undefined4 *)(unaff_r4 + 0x20) = 0;
        *(undefined4 **)(unaff_r4 + 0x24) = puVar5;
        *(undefined4 *)(unaff_r4 + 0x28) = 0;
      }
      iVar1 = power_event_report_callback(iVar1,puVar4);
      puVar5 = (undefined4 *)((int)puVar5 + iVar1);
      *(int *)(unaff_r4 + 0x20) = iVar1;
      *(undefined4 **)(unaff_r4 + 0x24) = puVar5;
      *(undefined4 **)(unaff_r4 + 0x28) = (undefined4 *)((int)puVar4 + iVar1);
    } while ((undefined4 *)((int)puVar4 + iVar1) < puVar5 + 4);
    *(undefined4 **)(unaff_r4 + 0x24) = puVar5 + 4;
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[3] = 0;
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *(undefined2 *)((int)puVar5 + 0xe) = 10;
    }
  }
  else {
    *(undefined4 **)(unaff_r4 + 0x24) = puVar5 + 4;
    if (puVar5 != (undefined4 *)0x0) {
      puVar5[3] = 0;
      *puVar5 = 0;
      puVar5[1] = 0;
      puVar5[2] = 0;
      *(undefined2 *)((int)puVar5 + 0xe) = 9;
    }
  }
  return;
}


