// FUN_0c9f9838 @ 0xc9f9838  (thumb)

undefined4 FUN_0c9f9838(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uVar5;
  char cVar6;
  uint uVar7;
  int *unaff_r4;
  int unaff_r5;
  int iVar8;
  int *unaff_r6;
  int unaff_r11;
  bool bVar9;
  
code_r0x0c9f9838:
  iVar2 = FUN_0c176aa0(param_1);
  if (iVar2 == 0) {
    iVar2 = FUN_0c176abc(unaff_r11);
    if (iVar2 == 0) {
      iVar2 = FUN_0c176af4(unaff_r11);
      if ((iVar2 != 0) || (iVar2 = FUN_0c176ad8(unaff_r11), iVar2 != 0)) {
        *(undefined1 *)(unaff_r6[1] + unaff_r5 + 0x10) = 4;
        iVar2 = unaff_r6[1];
        uVar3 = FUN_0c175efc(unaff_r11);
        *(undefined4 *)(iVar2 + unaff_r5 + 0x18) = uVar3;
      }
    }
    else {
      *(undefined1 *)(unaff_r6[1] + unaff_r5 + 0x10) = 3;
      iVar2 = unaff_r6[1];
      uVar3 = FUN_0c1306b4(*(undefined4 *)(unaff_r11 + 0x10));
      *(undefined4 *)(iVar2 + unaff_r5 + 0x18) = uVar3;
    }
  }
  else {
    *(undefined1 *)(unaff_r6[1] + unaff_r5 + 0x10) = 2;
    iVar2 = unaff_r6[1];
    uVar3 = *(undefined4 *)(unaff_r11 + 0x24);
    *(undefined4 *)(iVar2 + unaff_r5 + 0x18) = *(undefined4 *)(unaff_r11 + 0x20);
    *(undefined4 *)(iVar2 + unaff_r5 + 0x1c) = uVar3;
  }
LAB_0c9f978a:
  unaff_r4 = (int *)*unaff_r4;
  do {
    if (unaff_r4 == (int *)0x0) {
      return 0;
    }
    unaff_r5 = unaff_r5 + 0x28;
    iVar2 = FUN_0c1760d4(unaff_r4);
    iVar1 = FUN_0c176abc();
    if ((iVar1 == 0) || (*(int *)(iVar2 + 0x10) == 0)) {
LAB_0c9f9856:
      iVar2 = unaff_r6[1];
      if (iVar2 == 0) {
        return 0xffffffff;
      }
      if (*unaff_r6 < 1) goto LAB_0c9f9880;
      iVar1 = 0;
      break;
    }
    iVar2 = FUN_0c1760d4(unaff_r4);
    iVar1 = FUN_0c176abc();
    if (iVar1 == 0) goto LAB_0c9f9856;
    xcE(*(undefined4 *)(iVar2 + 0x10));
    iVar2 = FUN_0c1760d4(unaff_r4,0x2cb3c60c);
    iVar1 = FUN_0c176aa0();
    if (iVar1 == 0) goto LAB_0c9f9856;
    *(undefined4 *)(unaff_r6[1] + unaff_r5 + 0x20) = *(undefined4 *)(iVar2 + 0x18);
    iVar2 = *(int *)(unaff_r6[1] + unaff_r5 + 0x20);
    if ((iVar2 != 0) && (iVar2 != 200)) goto LAB_0c9f978a;
    param_1 = FUN_0c1760d4(unaff_r4,0x2cb434f4);
    iVar2 = FUN_0c176a6c();
    unaff_r11 = param_1;
    if (iVar2 == 0) goto code_r0x0c9f9838;
    *(undefined1 *)(unaff_r6[1] + unaff_r5 + 0x10) = 1;
    uVar7 = *(uint *)(param_1 + 0x18) | *(uint *)(param_1 + 0x1c);
    bVar9 = uVar7 != 0;
    if (bVar9) {
      uVar7 = 1;
    }
    uVar5 = (undefined1)uVar7;
    if (!bVar9) {
      uVar5 = 0;
    }
    *(undefined1 *)(unaff_r6[1] + unaff_r5 + 0x18) = uVar5;
    unaff_r4 = (int *)*unaff_r4;
  } while( true );
LAB_0c9f9864:
  iVar4 = iVar2 + iVar1 * 0x28;
  cVar6 = *(char *)(iVar4 + 0x10);
  iVar8 = iVar1 * 0x28;
  if (cVar6 == '\x03') {
    aod_alarm_cb(*(undefined4 *)(iVar4 + 0x18));
    *(undefined4 *)(unaff_r6[1] + iVar8 + 0x18) = 0;
    iVar2 = unaff_r6[1];
    iVar4 = iVar2 + iVar8;
    cVar6 = *(char *)(iVar4 + 0x10);
  }
  if (cVar6 == '\x04') {
    aod_alarm_cb(*(undefined4 *)(iVar4 + 0x18));
    iVar1 = iVar1 + 1;
    *(undefined4 *)(unaff_r6[1] + iVar8 + 0x18) = 0;
    iVar2 = unaff_r6[1];
    if (*unaff_r6 <= iVar1) goto LAB_0c9f9880;
    goto LAB_0c9f9864;
  }
  iVar1 = iVar1 + 1;
  if (*unaff_r6 <= iVar1) {
LAB_0c9f9880:
    aod_alarm_cb();
    *unaff_r6 = 0;
    unaff_r6[1] = 0;
    return 0xffffffff;
  }
  goto LAB_0c9f9864;
}


