// FUN_0c67d540 @ 0xc67d540  (thumb)

undefined4 FUN_0c67d540(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 *unaff_r4;
  int unaff_r5;
  int *unaff_r7;
  uint uVar3;
  int *unaff_r9;
  char *unaff_r10;
  undefined4 *unaff_r11;
  undefined8 uVar4;
  
  if (param_1 < 0) {
    FUN_0c1245bc();
    FUN_0c130d20(3,0x2cc1e694,0x2cc1e678,param_1);
  }
  else {
    iRam20128f00 = FUN_0c110524(param_1,param_2,0,0);
    unaff_r7[0xc] = unaff_r5;
    unaff_r7[0xd] = 1;
    unaff_r7[1] = unaff_r7[3];
    if ((unaff_r7[3] != 0) && (*unaff_r9 != 0)) {
      FUN_0c112640(param_1,0x2cc1e6b0,0x10);
      iVar1 = FUN_0c112640(param_1,*unaff_r9,unaff_r7[1]);
      unaff_r7[3] = iVar1;
      unaff_r7[1] = iVar1;
      FUN_0c112640(param_1,0x2cc1e6c4,0xe);
      FUN_0c112a7c(param_1);
      if (unaff_r7[1] < 0) {
        FUN_0c0f9e48(param_1);
        puVar2 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cc1e6d4,unaff_r7[1],*puVar2);
        goto LAB_0c67d450;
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
          while (iVar1 = FUN_0c11129c(), 0 < iVar1) {
            iVar1 = FUN_0c112640(param_1,*unaff_r4);
            unaff_r7[3] = iVar1;
            if (iVar1 < 0) {
              unaff_r7[1] = iVar1;
              FUN_0c0f9e48(param_1);
              puVar2 = (undefined4 *)FUN_0c1245bc();
              FUN_0c130d20(3,0x2cc1e6ec,unaff_r7[1],*puVar2);
              goto LAB_0c67d450;
            }
            iRam20128f00 = iRam20128f00 + iVar1;
          }
          FUN_0c112a7c();
        }
        iVar1 = FUN_0c110d1c(unaff_r7 + 0xc,1,0xffffffff);
        if ((-1 < iVar1) && (unaff_r7[0xe] << 0x1f < 0)) {
          while (iVar1 = FUN_0c11129c(), 0 < iVar1) {
            iVar1 = FUN_0c112640(param_1,*unaff_r4);
            unaff_r7[3] = iVar1;
            if (iVar1 < 0) {
              unaff_r7[1] = iVar1;
              FUN_0c0f9e48(param_1);
              puVar2 = (undefined4 *)FUN_0c1245bc();
              FUN_0c130d20(3,0x2cc1e704,unaff_r7[1],*puVar2);
              goto LAB_0c67d450;
            }
            iRam20128f00 = iRam20128f00 + iVar1;
          }
          FUN_0c112a7c();
          if (2000000 < iRam20128f00) {
            FUN_0c0f9e48(param_1);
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
            param_1 = (int)uVar4;
            if (param_1 < 0) {
              FUN_0c1245bc();
              FUN_0c130d20(3,0x2cc1e778,0x2cc1e678,param_1);
              goto LAB_0c67d450;
            }
            iRam20128f00 = FUN_0c110524(param_1,(int)((ulonglong)uVar4 >> 0x20),0,0);
          }
        }
      } while (*unaff_r10 == '\0');
    }
    while (iVar1 = FUN_0c11129c(), 0 < iVar1) {
      iVar1 = FUN_0c112640(param_1,*unaff_r4);
      unaff_r7[3] = iVar1;
      if (iVar1 < 0) {
        FUN_0c0f9e48(param_1);
        goto LAB_0c67d450;
      }
      iRam20128f00 = iRam20128f00 + iVar1;
    }
    FUN_0c112a7c();
    FUN_0c0f9e48(param_1);
  }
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


