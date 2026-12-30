// FUN_0c67d65c @ 0xc67d65c  (thumb)

undefined4 FUN_0c67d65c(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_r4;
  int *unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  uint uVar3;
  int *unaff_r9;
  char *unaff_r10;
  undefined4 *unaff_r11;
  undefined8 uVar4;
  
  do {
    if (param_3 < param_4) {
      FUN_0c0f9e48(unaff_r8);
      do {
        iVar1 = FUN_0c67d130(0x2cb60edc,0x2cc1e758,*unaff_r4,0x1000);
        if (iVar1 < 0x14) break;
        *unaff_r7 = iVar1;
        hostname(*unaff_r4);
      } while (*unaff_r7 != 0x14);
      uVar3 = unaff_r7[4];
      *unaff_r7 = unaff_r7[5];
      func_0x0c4c8980(unaff_r7 + 0x12,0,0x40);
      FUN_0c180398(0x2cc1e71c);
      iVar1 = FUN_0c135784(0x2cc1e740,0);
      if (iVar1 == 0) {
        FUN_0c12a83c(unaff_r7 + 0x12,0x2cc1e75c,uVar3 + 1,*unaff_r7 + (uint)(0xfffffffe < uVar3));
        FUN_0c1112e8(0x2cc1e740,unaff_r7 + 0x12);
      }
      uVar4 = FUN_0c110a98(0x2cc1e678,0x616,0x1a4);
      unaff_r8 = (int)uVar4;
      if (unaff_r8 < 0) {
        FUN_0c1245bc();
        FUN_0c130d20(3,0x2cc1e778,0x2cc1e678,unaff_r8);
        goto LAB_0c67d450;
      }
      iVar1 = FUN_0c110524(unaff_r8,(int)((ulonglong)uVar4 >> 0x20),0,0);
      *unaff_r6 = iVar1;
    }
    do {
      if (*unaff_r10 != '\0') goto LAB_0c67d760;
      if (cRam20128ef6 != '\0') {
        cRam20128ef6 = (char)unaff_r7[1];
        while (iVar1 = FUN_0c11129c(), 0 < iVar1) {
          iVar1 = FUN_0c112640(unaff_r8,*unaff_r4);
          unaff_r7[3] = iVar1;
          if (iVar1 < 0) {
            unaff_r7[1] = iVar1;
            FUN_0c0f9e48(unaff_r8);
            puVar2 = (undefined4 *)FUN_0c1245bc();
            FUN_0c130d20(3,0x2cc1e6ec,unaff_r7[1],*puVar2);
            goto LAB_0c67d450;
          }
          *unaff_r6 = *unaff_r6 + iVar1;
        }
        FUN_0c112a7c();
      }
      iVar1 = FUN_0c110d1c(unaff_r7 + 0xc,1,0xffffffff);
    } while ((iVar1 < 0) || (-1 < unaff_r7[0xe] << 0x1f));
    while (iVar1 = FUN_0c11129c(), 0 < iVar1) {
      iVar1 = FUN_0c112640(unaff_r8,*unaff_r4);
      unaff_r7[3] = iVar1;
      if (iVar1 < 0) {
        unaff_r7[1] = iVar1;
        FUN_0c0f9e48(unaff_r8);
        puVar2 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cc1e704,unaff_r7[1],*puVar2);
        goto LAB_0c67d450;
      }
      *unaff_r6 = *unaff_r6 + iVar1;
    }
    FUN_0c112a7c();
    param_4 = *unaff_r6;
    param_3 = 2000000;
  } while( true );
LAB_0c67d760:
  iVar1 = FUN_0c11129c();
  if (iVar1 < 1) {
    FUN_0c112a7c();
    FUN_0c0f9e48(unaff_r8);
LAB_0c67d450:
    aod_alarm_cb(*unaff_r4);
    *unaff_r4 = 0;
    FUN_0c0f9e48();
    if (*unaff_r9 != 0) {
      aod_alarm_cb();
      *unaff_r9 = 0;
    }
    *unaff_r11 = 0xffffffff;
    FUN_0c130d20(4,0x2cc1e794);
    return 1;
  }
  iVar1 = FUN_0c112640(unaff_r8,*unaff_r4);
  unaff_r7[3] = iVar1;
  if (iVar1 < 0) {
    FUN_0c0f9e48(unaff_r8);
    goto LAB_0c67d450;
  }
  *unaff_r6 = *unaff_r6 + iVar1;
  goto LAB_0c67d760;
}


