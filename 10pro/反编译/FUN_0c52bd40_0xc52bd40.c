// FUN_0c52bd40 @ 0xc52bd40  (thumb)

void FUN_0c52bd40(undefined4 param_1,undefined4 param_2,uint param_3)

{
  int iVar1;
  int iVar2;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  undefined4 unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
code_r0x0c52bd40:
  unaff_r4 = unaff_r4 + 1;
  iVar2 = *(int *)(unaff_r5 + 0x18);
  if (unaff_r4 < param_3) goto LAB_0c52bd2e;
  do {
    if (iVar2 == 0) goto LAB_0c52bd54;
    do {
      aod_alarm_cb(iVar2);
      *(undefined4 *)(unaff_r5 + 0x18) = unaff_r8;
LAB_0c52bd54:
      do {
        iVar1 = unaff_r5;
        unaff_r6 = unaff_r6 + 1;
        if (*(int *)(unaff_r9 + 4) <= unaff_r6) {
          if (*(int *)(unaff_r10 + 0x40) != 0) {
            aod_alarm_cb(*(int *)(unaff_r10 + 0x40));
            *(undefined4 *)(unaff_r10 + 0x40) = 0;
          }
          return;
        }
        unaff_r5 = iVar1 + 0x14;
        iVar2 = *(int *)(iVar1 + 0x2c);
      } while (iVar2 == 0);
      param_3 = *(uint *)(iVar1 + 0x28);
    } while (param_3 == 0);
    unaff_r4 = 0;
LAB_0c52bd2e:
    do {
      if (*(int *)(iVar2 + unaff_r4 * 4) != 0) {
        aod_alarm_cb();
        *(undefined4 *)(*(int *)(unaff_r5 + 0x18) + unaff_r4 * 4) = unaff_r8;
        param_3 = *(uint *)(unaff_r5 + 0x14);
        goto code_r0x0c52bd40;
      }
      unaff_r4 = unaff_r4 + 1;
    } while (unaff_r4 < param_3);
  } while( true );
}


