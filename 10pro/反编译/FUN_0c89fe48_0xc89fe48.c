// FUN_0c89fe48 @ 0xc89fe48  (thumb)

void FUN_0c89fe48(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  uint extraout_r1;
  uint uVar2;
  uint uVar3;
  int *unaff_r4;
  undefined4 *unaff_r5;
  uint uVar4;
  uint unaff_r6;
  int *piVar5;
  
  if (unaff_r6 < param_3) {
    unaff_r6 = param_3;
  }
  if (unaff_r6 == 0) {
    aod_alarm_cb();
    unaff_r5[3] = 0;
    unaff_r5[4] = unaff_r4;
    unaff_r5[5] = 0;
    piVar5 = (int *)0x0;
  }
  else {
    iVar1 = power_event_report_callback(param_1,unaff_r6);
    unaff_r4 = (int *)((int)unaff_r4 + iVar1);
    piVar5 = (int *)(unaff_r6 + iVar1);
    unaff_r5[3] = iVar1;
    unaff_r5[4] = unaff_r4;
    unaff_r5[5] = piVar5;
    if (unaff_r4 + 2 <= piVar5) {
      unaff_r5[4] = unaff_r4 + 2;
      if (unaff_r4 != (int *)0x0) {
        *unaff_r4 = 0;
        *(undefined1 *)(unaff_r4 + 1) = 0;
      }
      unaff_r4 = (int *)*unaff_r5;
      piVar5 = (int *)unaff_r4[3];
      uVar2 = unaff_r4[4];
      uVar3 = (int)piVar5 + 1;
      if (uVar2 < uVar3) goto LAB_0c89fe72;
      goto LAB_0c89fdfa;
    }
  }
  do {
    while( true ) {
      FUN_0c124180(0x2cc8eb74,0x81,0);
      uVar2 = extraout_r1;
LAB_0c89fe72:
      iVar1 = unaff_r4[2];
      if (iVar1 == 0) {
        if (*unaff_r4 == 0) {
          iVar1 = FUN_0c689664(1);
          piVar5 = (int *)unaff_r4[3];
          *unaff_r4 = iVar1;
          unaff_r4[1] = iVar1;
          iVar1 = unaff_r4[2];
        }
        uVar2 = unaff_r4[5];
      }
      else {
        uVar2 = (uVar2 - iVar1) + ((uVar2 - iVar1) + 1 >> 1);
      }
      piVar5 = (int *)((int)piVar5 - iVar1);
      uVar4 = (int)piVar5 + 1U;
      if ((int)piVar5 + 1U < uVar2) {
        uVar4 = uVar2;
      }
      if (uVar4 != 0) break;
      aod_alarm_cb();
      unaff_r4[2] = 0;
      unaff_r4[3] = (int)piVar5;
      unaff_r4[4] = 0;
    }
    iVar1 = power_event_report_callback(iVar1,uVar4);
    piVar5 = (int *)((int)piVar5 + iVar1);
    uVar3 = (int)piVar5 + 1;
    unaff_r4[2] = iVar1;
    unaff_r4[3] = (int)piVar5;
    unaff_r4[4] = uVar4 + iVar1;
  } while (uVar4 + iVar1 < uVar3);
LAB_0c89fdfa:
  unaff_r4[3] = uVar3;
  *(undefined1 *)piVar5 = 0x7b;
  return;
}


