// FUN_0c67d4ac @ 0xc67d4ac  (thumb)

undefined4 FUN_0c67d4ac(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  undefined4 uVar4;
  uint uVar5;
  int *unaff_r9;
  char *unaff_r10;
  undefined4 *unaff_r11;
  undefined8 uVar6;
  
  while( true ) {
    FUN_0c135c14(param_1);
    FUN_0c1245bc();
    FUN_0c130d20(3);
    iVar1 = FUN_0c135784();
    if (-1 < iVar1) break;
    param_1 = 3;
  }
  iVar1 = FUN_0c135784(0x2cb60edc,0);
  if ((((iVar1 < 0) && (iVar1 = FUN_0c1105e8(0x2cb60edc,0x1ff), iVar1 < 0)) ||
      ((iVar1 = FUN_0c135784(0x2cb60edc,0), iVar1 < 0 &&
       (iVar1 = FUN_0c1105e8(0x2cb60edc,0x1ff), iVar1 < 0)))) ||
     ((iVar1 = FUN_0c135784(0x2cb60edc,0), iVar1 < 0 &&
      (iVar1 = FUN_0c1105e8(0x2cb60edc,0x1ff), iVar1 < 0)))) {
    puVar3 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc1e638,0x2cb60edc,*puVar3);
    goto LAB_0c67d450;
  }
  if (unaff_r7[1] == 2) {
    uVar4 = *(undefined4 *)(*unaff_r7 + 4);
    iVar1 = func_0x0c4c9518(uVar4,0x2cc1e650);
    if (iVar1 == 0) {
      FUN_0c67d28c();
      iVar1 = *unaff_r9;
      *unaff_r11 = 0xffffffff;
      if (iVar1 != 0) {
        aod_alarm_cb();
        *unaff_r9 = 0;
      }
      goto LAB_0c67d450;
    }
    iVar1 = func_0x0c4c9518(uVar4,0x2cc1e664);
    if (((iVar1 == 0) && (FUN_0c67d28c(), *unaff_r9 != 0)) && (unaff_r7[3] == 0)) {
      aod_alarm_cb();
      *unaff_r9 = 0;
    }
  }
  iVar1 = report_screen_on_count_power_event(0x1000);
  *unaff_r4 = iVar1;
  if (iVar1 == 0) goto LAB_0c67d450;
  uVar6 = FUN_0c110a98(0x2cc1e678,0x616,0x1a4);
  iVar1 = (int)uVar6;
  if (iVar1 < 0) {
    FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc1e694,0x2cc1e678,iVar1);
  }
  else {
    iRam20128f00 = FUN_0c110524(iVar1,(int)((ulonglong)uVar6 >> 0x20),0,0);
    unaff_r7[0xc] = unaff_r5;
    unaff_r7[0xd] = 1;
    unaff_r7[1] = unaff_r7[3];
    if ((unaff_r7[3] != 0) && (*unaff_r9 != 0)) {
      FUN_0c112640(iVar1,0x2cc1e6b0,0x10);
      iVar2 = FUN_0c112640(iVar1,*unaff_r9,unaff_r7[1]);
      unaff_r7[3] = iVar2;
      unaff_r7[1] = iVar2;
      FUN_0c112640(iVar1,0x2cc1e6c4,0xe);
      FUN_0c112a7c(iVar1);
      if (unaff_r7[1] < 0) {
        FUN_0c0f9e48(iVar1);
        puVar3 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cc1e6d4,unaff_r7[1],*puVar3);
        goto LAB_0c67d77c;
      }
      iRam20128f00 = unaff_r7[1] + iRam20128f00;
      aod_alarm_cb(*unaff_r9);
      *unaff_r9 = 0;
    }
    if (*unaff_r10 == '\0') {
      unaff_r7[1] = 0;
      do {
        if (cRam20128ef6 != '\0') {
          cRam20128ef6 = (char)unaff_r7[1];
          while (iVar2 = FUN_0c11129c(), 0 < iVar2) {
            iVar2 = FUN_0c112640(iVar1,*unaff_r4);
            unaff_r7[3] = iVar2;
            if (iVar2 < 0) {
              unaff_r7[1] = iVar2;
              FUN_0c0f9e48(iVar1);
              puVar3 = (undefined4 *)FUN_0c1245bc();
              FUN_0c130d20(3,0x2cc1e6ec,unaff_r7[1],*puVar3);
              goto LAB_0c67d77c;
            }
            iRam20128f00 = iRam20128f00 + iVar2;
          }
          FUN_0c112a7c();
        }
        iVar2 = FUN_0c110d1c(unaff_r7 + 0xc,1,0xffffffff);
        if ((-1 < iVar2) && (unaff_r7[0xe] << 0x1f < 0)) {
          while (iVar2 = FUN_0c11129c(), 0 < iVar2) {
            iVar2 = FUN_0c112640(iVar1,*unaff_r4);
            unaff_r7[3] = iVar2;
            if (iVar2 < 0) {
              unaff_r7[1] = iVar2;
              FUN_0c0f9e48(iVar1);
              puVar3 = (undefined4 *)FUN_0c1245bc();
              FUN_0c130d20(3,0x2cc1e704,unaff_r7[1],*puVar3);
              goto LAB_0c67d77c;
            }
            iRam20128f00 = iRam20128f00 + iVar2;
          }
          FUN_0c112a7c();
          if (2000000 < iRam20128f00) {
            FUN_0c0f9e48(iVar1);
            do {
              iVar1 = FUN_0c67d130(0x2cb60edc,0x2cc1e758,*unaff_r4,0x1000);
              if (iVar1 < 0x14) break;
              *unaff_r7 = iVar1;
              hostname(*unaff_r4);
            } while (*unaff_r7 != 0x14);
            uVar5 = unaff_r7[4];
            *unaff_r7 = unaff_r7[5];
            func_0x0c4c8980(unaff_r7 + 0x12,0,0x40);
            FUN_0c180398(0x2cc1e71c);
            iVar1 = FUN_0c135784(0x2cc1e740,0);
            if (iVar1 == 0) {
              FUN_0c12a83c(unaff_r7 + 0x12,0x2cc1e75c,uVar5 + 1,*unaff_r7 + (uint)(0xfffffffe < uVar5));
              FUN_0c1112e8(0x2cc1e740,unaff_r7 + 0x12);
            }
            uVar6 = FUN_0c110a98(0x2cc1e678,0x616,0x1a4);
            iVar1 = (int)uVar6;
            if (iVar1 < 0) {
              FUN_0c1245bc();
              FUN_0c130d20(3,0x2cc1e778,0x2cc1e678,iVar1);
              goto LAB_0c67d77c;
            }
            iRam20128f00 = FUN_0c110524(iVar1,(int)((ulonglong)uVar6 >> 0x20),0,0);
          }
        }
      } while (*unaff_r10 == '\0');
    }
    while (iVar2 = FUN_0c11129c(), 0 < iVar2) {
      iVar2 = FUN_0c112640(iVar1,*unaff_r4);
      unaff_r7[3] = iVar2;
      if (iVar2 < 0) {
        FUN_0c0f9e48(iVar1);
        goto LAB_0c67d77c;
      }
      iRam20128f00 = iRam20128f00 + iVar2;
    }
    FUN_0c112a7c();
    FUN_0c0f9e48(iVar1);
  }
LAB_0c67d77c:
  aod_alarm_cb(*unaff_r4);
  *unaff_r4 = 0;
LAB_0c67d450:
  FUN_0c0f9e48();
  if (*unaff_r9 != 0) {
    aod_alarm_cb();
    *unaff_r9 = 0;
  }
  *unaff_r11 = 0xffffffff;
  FUN_0c130d20(4,0x2cc1e794);
  return 1;
}


