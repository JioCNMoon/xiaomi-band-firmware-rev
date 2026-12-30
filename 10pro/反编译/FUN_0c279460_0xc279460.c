// FUN_0c279460 @ 0xc279460  (thumb)

undefined4 FUN_0c279460(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  byte *unaff_r4;
  int *unaff_r5;
  int unaff_r7;
  int *unaff_r8;
  int unaff_r9;
  char in_ZR;
  
code_r0x0c279460:
  if (in_ZR != '\0') goto LAB_0c279434;
LAB_0c279462:
  iVar5 = *unaff_r5;
  piVar3 = unaff_r5;
  if (iVar5 == 0) goto LAB_0c279420;
  do {
    if (iVar5 == param_1) goto LAB_0c279346;
    piVar3 = piVar3 + 1;
    iVar5 = *piVar3;
  } while (iVar5 != 0);
  iVar5 = (int)piVar3 + (4 - (int)unaff_r5);
  do {
    *piVar3 = param_1;
    *(undefined4 *)((int)unaff_r5 + iVar5) = 0;
LAB_0c279346:
    while( true ) {
      unaff_r4 = (byte *)FUN_0c13097c(0,0x2cc2b850);
      if (unaff_r4 == (byte *)0x0) {
        aod_alarm_cb();
        iVar5 = *unaff_r5;
        piVar3 = unaff_r5;
        while (iVar5 != 0) {
          piVar3 = piVar3 + 1;
          iVar5 = *piVar3;
        }
        func_0x0c4c81d0();
        iVar5 = FUN_0c240ccc(unaff_r7 + 8,0x2cb31d9c,0);
        iVar2 = *unaff_r5;
        while ((iVar2 != 0 && (iVar5 == 0))) {
          iVar5 = FUN_0c240e3c(unaff_r7 + 8,0x2cb4bf1c);
          unaff_r5 = unaff_r5 + 1;
          iVar2 = *unaff_r5;
        }
        aod_alarm_cb();
        iVar5 = FUN_0c240e88(unaff_r7 + 8);
        FUN_0c240e98(unaff_r7 + 8,iVar5 + -1);
        aod_alarm_cb(*unaff_r8);
        iVar5 = FUN_0c240e68(unaff_r7 + 8);
        *unaff_r8 = iVar5;
        if (iVar5 == 0) {
          uVar1 = 0xe;
        }
        else {
          uVar1 = 0;
        }
        return uVar1;
      }
      uVar4 = (uint)*unaff_r4;
      if (9 < uVar4 - 0x30) break;
      iVar5 = FUN_0c2611c0(unaff_r4,0x2cb498d0);
      if (iVar5 == 0) {
        param_1 = FUN_0c274698(unaff_r4);
        in_ZR = param_1 == 0;
        goto code_r0x0c279460;
      }
LAB_0c2793f2:
      func_0x0c4c8db0();
    }
    iVar5 = 0;
    do {
      if ((uVar4 & 0xffffffdf) - 0x41 < 0x1a) break;
      if (uVar4 == 0x2d) {
        iVar5 = 1;
      }
      else if (uVar4 == 0x3d) {
        iVar5 = 2;
      }
      else {
        if (uVar4 != 0x2b) {
          aod_alarm_cb();
          aod_alarm_cb();
          return 4;
        }
        iVar5 = 0;
      }
      unaff_r4 = unaff_r4 + 1;
      uVar4 = (uint)*unaff_r4;
    } while (9 < uVar4 - 0x30);
    iVar2 = FUN_0c2611c0(unaff_r4,0x2cb498d0);
    if (iVar2 != 0) {
      if (iVar5 != 1) goto LAB_0c2793f2;
      *unaff_r5 = 0;
      goto LAB_0c279346;
    }
    *(undefined4 *)(unaff_r7 + 4) = 0;
    param_1 = FUN_0c274698(unaff_r4);
    if (param_1 == 0) {
      if (iVar5 == 2) {
        *unaff_r5 = 0;
      }
LAB_0c279434:
      FUN_0c2747fc(*(undefined4 *)(unaff_r9 + 0x2c0),0x2cb4bf00,unaff_r4);
      goto LAB_0c279346;
    }
    if (iVar5 == 1) {
      iVar5 = *unaff_r5;
      piVar3 = unaff_r5;
      while (iVar5 != 0) {
        piVar6 = unaff_r5;
        if (param_1 == iVar5) goto LAB_0c27949a;
        piVar3 = piVar3 + 1;
        iVar5 = *piVar3;
      }
      goto LAB_0c279346;
    }
    if (iVar5 != 2) goto LAB_0c279462;
    *unaff_r5 = *(int *)(unaff_r7 + 4);
LAB_0c279420:
    iVar5 = 4;
    piVar3 = unaff_r5;
  } while( true );
LAB_0c27949a:
  do {
    piVar6 = piVar6 + 1;
  } while (*piVar6 != 0);
  iVar5 = (int)piVar6 + (-4 - (int)unaff_r5);
  *piVar3 = *(int *)((int)unaff_r5 + iVar5);
  *(undefined4 *)((int)unaff_r5 + iVar5) = 0;
  goto LAB_0c279346;
}


