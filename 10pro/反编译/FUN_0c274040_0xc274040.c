// FUN_0c274040 @ 0xc274040  (thumb)

int FUN_0c274040(void)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint in_r3;
  byte *unaff_r4;
  int iVar4;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r9;
  int unaff_r10;
  uint unaff_r11;
  char in_ZR;
  undefined8 uVar5;
  
  while( true ) {
    uVar1 = unaff_r11;
    if (in_ZR == '\0') {
      unaff_r6 = unaff_r6 + 1;
      uVar1 = in_r3;
    }
    while( true ) {
      do {
        while( true ) {
          unaff_r11 = uVar1;
          aod_alarm_cb(unaff_r4);
          unaff_r6 = unaff_r6 + 1;
          if ((int)unaff_r7[2] <= unaff_r6) {
            if (*(char *)(unaff_r10 + 0x278) == '\0') {
              return 0;
            }
            if (*(char *)(unaff_r10 + 0xfb) == '\0') {
              if (*(char *)(unaff_r10 + 0x25) == '\0') {
                return 0;
              }
              uVar2 = FUN_0c274498(0x14);
              iVar4 = 0x14;
            }
            else {
              uVar2 = FUN_0c274498(0x13);
              iVar4 = 0x13;
            }
            FUN_0c274828(uRam20103a50,0x2cb417c4,uVar2);
            return iVar4;
          }
          uVar2 = *(undefined4 *)(unaff_r9 + unaff_r6 * 4);
          unaff_r4 = (byte *)FUN_0c1306b4(uVar2);
          if (unaff_r4 == (byte *)0x0) {
            return 0xe;
          }
          if ((unaff_r11 != 0) && (*unaff_r4 == 0x2d)) break;
          iVar4 = FUN_0c27109c(0x2cb48b98,unaff_r4,uVar2,(int)unaff_r7 + 0x17);
          uVar1 = unaff_r11;
          if (iVar4 != 0) goto LAB_0c273f8c;
        }
      } while ((unaff_r4[1] == 0x2d) && (uVar1 = -(uint)unaff_r4[2], unaff_r4[2] == 0));
      uVar2 = *(undefined4 *)(unaff_r9 + unaff_r6 * 4 + 4);
      if (unaff_r6 < (int)unaff_r7[1]) {
        *unaff_r7 = uVar2;
        uVar5 = FUN_0c1306b4(uVar2);
        iVar3 = (int)uVar5;
        if (iVar3 == 0) {
          aod_alarm_cb(unaff_r4,(int)((ulonglong)uVar5 >> 0x20),*unaff_r7);
          return 0xe;
        }
        iVar4 = FUN_0c27109c(unaff_r4,iVar3,*unaff_r7,(int)unaff_r7 + 0x17);
        aod_alarm_cb(iVar3);
        unaff_r10 = *(int *)(unaff_r7[3] + 0x38);
      }
      else {
        iVar4 = FUN_0c27109c(unaff_r4,0,uVar2,(int)unaff_r7 + 0x17);
        unaff_r10 = *(int *)(unaff_r7[3] + 0x38);
      }
      if (iVar4 != 0xf) break;
      if ((*(int *)(unaff_r10 + 0x108) == 0) || (*(int *)(*(int *)(unaff_r10 + 0x108) + 4) == 0)) {
        FUN_0c274878(unaff_r7[3],0x2cb48b7c);
        iVar4 = 4;
        goto LAB_0c2740ac;
      }
      iVar4 = report_screen_on_count_power_event(0x310);
      *(int *)(unaff_r10 + 0x2c8) = iVar4;
      if (iVar4 == 0) {
        iVar4 = 0xe;
        goto LAB_0c2740ac;
      }
      FUN_0c26e770();
      iVar4 = unaff_r7[3];
      *(int *)(*(int *)(unaff_r10 + 0x2c8) + 0x2c0) = iVar4;
      iVar3 = *(int *)(unaff_r10 + 0x2c8);
      *(int *)(iVar4 + 0x38) = iVar3;
      *(int *)(iVar3 + 0x2c4) = unaff_r10;
      unaff_r10 = *(int *)(unaff_r10 + 0x2c8);
      uVar1 = unaff_r11;
    }
    if (iVar4 != 0) break;
    in_r3 = (uint)*(byte *)((int)unaff_r7 + 0x17);
    in_ZR = in_r3 == 0;
  }
LAB_0c273f8c:
  if (3 < (iVar4 - 5U & 0xff)) {
LAB_0c2740ac:
    uVar2 = FUN_0c274498(iVar4);
    iVar3 = 0x3a - (uint)*unaff_r4;
    if (iVar3 == 0) {
      iVar3 = -(uint)unaff_r4[1];
    }
    if (iVar3 == 0) {
      FUN_0c274828(uRam20103a50,0x2cb417c4);
    }
    else {
      FUN_0c274828(uRam20103a50,0x2cb48ba0,unaff_r4,uVar2);
    }
  }
  aod_alarm_cb(unaff_r4);
  return iVar4;
}


