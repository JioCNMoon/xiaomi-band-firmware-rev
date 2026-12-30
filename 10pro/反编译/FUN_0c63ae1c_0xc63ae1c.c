// FUN_0c63ae1c @ 0xc63ae1c  (thumb)

int FUN_0c63ae1c(void)

{
  byte bVar1;
  bool bVar2;
  int *piVar3;
  undefined2 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  int *unaff_r4;
  int unaff_r5;
  uint *puVar9;
  uint *unaff_r7;
  undefined2 *unaff_r8;
  int unaff_r9;
  uint uVar10;
  int unaff_r11;
  
code_r0x0c63ae1c:
  uVar6 = unaff_r7[1];
LAB_0c63ae1e:
  uVar6 = FUN_0c31b410(unaff_r7[0xb],unaff_r8 + 1,uVar6);
  unaff_r7[0x30] = uVar6;
  if ((int)uVar6 < 0) {
    bVar2 = false;
  }
  else {
    FUN_0c63a794(unaff_r7 + 0xb,unaff_r8 + 1,0);
    bVar2 = true;
  }
LAB_0c63ae34:
  FUN_0c13d64c(unaff_r9,unaff_r7 + 0x30,4,0);
  aod_alarm_cb(unaff_r8);
  FUN_0c0f9e48(unaff_r9);
  if ((bVar2) && (unaff_r7[5] == 0 && unaff_r7[4] == 0)) {
    FUN_0c141fe0(1,unaff_r7 + 6);
    uVar6 = unaff_r7[6] + 5;
    unaff_r7[5] = uVar6;
    uVar8 = unaff_r7[7] + (uint)(0xfffffffa < unaff_r7[6]);
    unaff_r7[4] = uVar8;
    if (uVar8 == 0 && uVar6 == 0) {
      unaff_r7[4] = 0;
      unaff_r7[5] = 1;
    }
  }
LAB_0c63ab16:
  do {
    unaff_r5 = unaff_r5 + 1;
    unaff_r4 = unaff_r4 + 4;
    if (unaff_r11 == unaff_r5) {
      unaff_r4 = (int *)unaff_r7[3];
      do {
        if ((char)unaff_r7[0xe] == '\0') {
          uVar6 = unaff_r7[2];
          if (0 < (int)unaff_r7[0xc]) {
            FUN_0c0f9e48();
          }
          return -uVar6;
        }
        if (unaff_r7[5] == 0 && unaff_r7[4] == 0) {
LAB_0c63aaee:
          unaff_r7[5] = 0;
          iVar7 = -1;
          unaff_r7[4] = 0;
        }
        else {
          FUN_0c141fe0(1,unaff_r7 + 6);
          if ((int)(unaff_r7[5] - unaff_r7[6]) < 1) {
            FUN_0c31b47c(unaff_r7[0xb]);
            goto LAB_0c63aaee;
          }
          iVar7 = (unaff_r7[5] - unaff_r7[6]) * 1000;
        }
        unaff_r11 = FUN_0c10fb84(unaff_r7[0xd],unaff_r4,8,iVar7);
      } while (unaff_r11 < 1);
      unaff_r5 = 0;
      unaff_r7[3] = (uint)unaff_r4;
    }
    puVar9 = (uint *)unaff_r4[2];
    uVar6 = *puVar9;
    if (uVar6 != unaff_r7[0xc]) goto LAB_0c63ab12;
  } while ((-1 < *unaff_r4 << 0x1f) || (unaff_r9 = FUN_0c128be0(uVar6,0), unaff_r9 < 0));
  unaff_r8 = (undefined2 *)report_screen_on_count_power_event(0x181);
  if (unaff_r8 == (undefined2 *)0x0) goto LAB_0c63abcc;
  *(undefined1 *)(unaff_r8 + 1) = 0;
  *unaff_r8 = 0;
  uVar8 = Initials(unaff_r9,unaff_r8,0x181,0);
  if ((int)uVar8 < 1) goto LAB_0c63abc6;
  switch(*(undefined1 *)unaff_r8) {
  case 0x43:
    uVar6 = FUN_0c31b47c(unaff_r7[0xb]);
    unaff_r7[0x30] = uVar6;
    goto LAB_0c63aca2;
  case 0x44:
    uVar6 = (uint)*(byte *)((int)unaff_r8 + 1);
    uVar10 = uVar6 + 2;
    if (uVar10 <= uVar8) goto LAB_0c63ae1e;
    unaff_r7[1] = uVar6;
    while( true ) {
      iVar7 = Initials(unaff_r9,(int)unaff_r8 + uVar8,uVar10 - uVar8,0);
      uVar8 = uVar8 + iVar7;
      if (iVar7 < 1) break;
      if (uVar10 <= uVar8) goto code_r0x0c63ae1c;
    }
    break;
  case 0x45:
    unaff_r7[0x30] = 0;
    *(undefined1 *)(unaff_r7 + 0xe) = 0;
    FUN_0c31b31c(unaff_r7[0xb]);
LAB_0c63aca2:
    uVar5 = 4;
    puVar9 = unaff_r7 + 0x30;
LAB_0c63ac82:
    FUN_0c13d64c(unaff_r9,puVar9,uVar5,0);
    aod_alarm_cb(unaff_r8);
    FUN_0c0f9e48(unaff_r9);
    goto LAB_0c63ab16;
  case 0x47:
    uVar6 = (uint)*(byte *)((int)unaff_r8 + 1);
    uVar10 = uVar6 + 3;
    if (uVar8 < uVar10) {
      *unaff_r7 = (uint)*(byte *)(unaff_r8 + 1);
      unaff_r7[1] = uVar6;
      do {
        iVar7 = Initials(unaff_r9,(int)unaff_r8 + uVar8,uVar10 - uVar8,0);
        uVar8 = uVar8 + iVar7;
        if (iVar7 < 1) goto LAB_0c63abc6;
      } while (uVar8 < uVar10);
      uVar6 = unaff_r7[1];
    }
    iVar7 = FUN_0c31b3c4(unaff_r7[0xb],(int)unaff_r8 + 3,uVar6,unaff_r7 + 0x30);
    if (0 < iVar7) {
      FUN_0c13d64c(unaff_r9,unaff_r7 + 0x30,iVar7,0);
    }
    break;
  case 0x4c:
    FUN_0c31b45c(unaff_r7[0xb],&UNK_0c6fa745,unaff_r9);
    uVar5 = 2;
    puVar9 = (uint *)0x2cd49180;
    goto LAB_0c63ac82;
  case 0x4d:
    uVar6 = (uint)*(byte *)((int)unaff_r8 + 1);
    uVar10 = uVar6 + 2;
    if (uVar8 < uVar10) {
      unaff_r7[1] = uVar6;
      do {
        iVar7 = Initials(unaff_r9,(int)unaff_r8 + uVar8,uVar10 - uVar8,0);
        uVar8 = uVar8 + iVar7;
        if (iVar7 < 1) goto LAB_0c63abc6;
      } while (uVar8 < uVar10);
      uVar6 = unaff_r7[1];
    }
    if (*(char *)((int)(unaff_r8 + 1) + (uVar6 - 1)) == '\0') {
      unaff_r7[1] = 0;
      piVar3 = (int *)screen_init(uVar6 + 0xc);
      if (piVar3 == (int *)0x0) {
        uVar6 = 0xfffffff4;
      }
      else {
        unaff_r7[0x32] = (uint)piVar3;
        unaff_r7[0x33] = unaff_r7[1];
        unaff_r7[0x31] = unaff_r7[1];
        unaff_r7[0x30] = 1;
        uVar6 = FUN_0c10f680(unaff_r7[0xd],1,unaff_r9,unaff_r7 + 0x30);
        if ((int)uVar6 < 0) {
          unaff_r7[1] = uVar6;
          aod_alarm_cb(piVar3);
          uVar6 = unaff_r7[1];
        }
        else {
          *piVar3 = unaff_r9;
          func_0x0c4c7f10(piVar3 + 3,unaff_r8 + 1);
          uVar6 = unaff_r7[0xf];
          piVar3[1] = uVar6;
          if (uVar6 != 0) {
            *(int **)(uVar6 + 8) = piVar3 + 1;
          }
          unaff_r7[0xf] = (uint)piVar3;
          piVar3[2] = (int)(unaff_r7 + 0xf);
          uVar6 = 0;
        }
      }
      unaff_r7[0x30] = uVar6;
      FUN_0c13d64c(unaff_r9,unaff_r7 + 0x30,4,0);
      aod_alarm_cb(unaff_r8);
      goto LAB_0c63ab16;
    }
    break;
  case 0x52:
    uVar6 = *(byte *)((int)unaff_r8 + 1) + 2;
    do {
      if (uVar6 <= uVar8) {
        if (*(char *)(unaff_r8 + 1) == '\0') {
          puVar4 = (undefined2 *)0x2cc0e194;
        }
        else {
          puVar4 = unaff_r8 + 1;
        }
        FUN_0c63a838(unaff_r7[0xb],puVar4,1);
        aod_alarm_cb(unaff_r8);
        FUN_0c0f9e48(unaff_r9);
        goto LAB_0c63ab16;
      }
      iVar7 = Initials(unaff_r9,(int)unaff_r8 + uVar8,uVar6 - uVar8,0);
      uVar8 = uVar8 + iVar7;
    } while (0 < iVar7);
    break;
  case 0x53:
    bVar1 = *(byte *)(unaff_r8 + 1);
    uVar6 = (uint)*(byte *)((int)unaff_r8 + 1);
    unaff_r7[1] = (uint)bVar1;
    uVar10 = uVar6 + bVar1 + 3;
    if (uVar10 < 0x181) {
      if (uVar10 <= uVar8) goto LAB_0c63aec8;
      *unaff_r7 = uVar6;
      while( true ) {
        iVar7 = Initials(unaff_r9,(int)unaff_r8 + uVar8,uVar10 - uVar8,0);
        uVar8 = uVar8 + iVar7;
        if (iVar7 < 1) break;
        if (uVar10 <= uVar8) {
          uVar6 = *unaff_r7;
          goto LAB_0c63aec8;
        }
      }
    }
  }
LAB_0c63abc6:
  aod_alarm_cb(unaff_r8);
LAB_0c63abcc:
  FUN_0c0f9e48(unaff_r9);
  goto LAB_0c63ab16;
LAB_0c63ab12:
  if (*unaff_r4 << 0x1b < 0) {
    FUN_0c10f680(unaff_r7[0xd],2,uVar6,0);
    FUN_0c0f9e48(*puVar9);
    uVar6 = puVar9[1];
    if (uVar6 != 0) {
      *(uint *)(uVar6 + 8) = puVar9[2];
      uVar6 = puVar9[1];
    }
    *(uint *)puVar9[2] = uVar6;
    aod_alarm_cb(puVar9);
  }
  goto LAB_0c63ab16;
LAB_0c63aec8:
  bVar2 = false;
  uVar10 = (int)unaff_r8 + 3;
  *unaff_r7 = uVar10;
  uVar8 = FUN_0c31b328(unaff_r7[0xb],uVar10,uVar6,uVar10 + uVar6);
  unaff_r7[0x30] = uVar8;
  if (-1 < (int)uVar8) {
    FUN_0c63a794(unaff_r7 + 0xb,*unaff_r7,uVar10 + uVar6,unaff_r7[1]);
    bVar2 = true;
  }
  goto LAB_0c63ae34;
}


