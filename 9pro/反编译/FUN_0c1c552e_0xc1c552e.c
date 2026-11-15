//  @ 0xc1c552e  (thumb)

void FUN_0c1c552e(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  uint unaff_r4;
  short *unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  undefined4 unaff_r8;
  uint unaff_r9;
  short unaff_r10;
  int unaff_r11;
  undefined2 in_r12;
  char in_ZR;
  bool bVar7;
  bool bVar8;
  
  uVar6 = unaff_r7[1];
  sVar1 = (short)unaff_r4;
  if ((in_ZR == '\0') || (unaff_r4 <= unaff_r9)) {
    *(short *)((int)unaff_r7 + 0x7e) = (short)*unaff_r7;
    *(short *)(unaff_r7 + 0x1f) = (short)param_3 - (short)unaff_r7[9];
    *(short *)((int)unaff_r7 + 0x82) = (short)uVar6;
    *(undefined2 *)(unaff_r7 + 0x20) = in_r12;
    iVar5 = func_0x0c1d7a44(unaff_r7 + 0x1f);
    if (iVar5 != 0) {
      *(undefined4 **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
      inquire_list_num();
    }
    if (unaff_r7[7] == 1) {
      sVar2 = *unaff_r5;
      sVar3 = unaff_r5[1];
      *(short *)(unaff_r7 + 0x20) = sVar2 + -1;
      *(short *)((int)unaff_r7 + 0x82) = (short)unaff_r7[9] + sVar3;
      iVar5 = func_0x0c1d8000();
      *(short *)((int)unaff_r7 + 0x7e) = sVar3 + (short)((unaff_r7[8] - unaff_r7[5]) * iVar5 >> 0xf)
      ;
      iVar5 = func_0x0c1d8000((int)(short)(sVar1 + 0x5a));
      *(short *)(unaff_r7 + 0x1f) = sVar2 + (short)(unaff_r7[8] * iVar5 >> 0xf);
      goto LAB_0c1c5572;
    }
  }
  else {
    unaff_r7[1] = param_3;
    *(short *)((int)unaff_r7 + 0x82) = (short)uVar6;
    *(undefined2 *)(unaff_r7 + 0x20) = in_r12;
    iVar5 = func_0x0c1d8000();
    *(short *)((int)unaff_r7 + 0x7e) = unaff_r10 + (short)(unaff_r11 * iVar5 >> 0xf);
    iVar5 = func_0x0c1d8000((int)(short)(sVar1 + 0x5a));
    *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1] + (short)(unaff_r7[8] * iVar5 >> 0xf);
LAB_0c1c5572:
    iVar5 = func_0x0c1d7a44(unaff_r7 + 0x1f);
    if (iVar5 != 0) {
      *(undefined4 **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
      inquire_list_num();
    }
  }
  iVar5 = unaff_r7[6];
  *(undefined4 *)(unaff_r6 + 0xc) = unaff_r8;
  if (iVar5 == 2) {
    iVar5 = func_0x0c1d8000((int)(short)((short)unaff_r9 + 0x5a));
    sVar2 = *unaff_r5;
    unaff_r7[1] = (int)(short)(sVar2 + (short)(unaff_r7[8] * iVar5 >> 0xf));
    iVar5 = func_0x0c1d8000();
    sVar3 = unaff_r5[1];
    sVar4 = sVar3 + (short)((unaff_r7[8] - unaff_r7[5]) * iVar5 >> 0xf);
    uVar6 = unaff_r7[1];
    if ((unaff_r7[7] == 2) && (unaff_r9 < unaff_r4)) {
      *(short *)((int)unaff_r7 + 0x82) = sVar4;
      unaff_r7[1] = unaff_r7[8] - unaff_r7[5];
      *(short *)(unaff_r7 + 0x1f) = (short)uVar6;
      iVar5 = func_0x0c1d8000();
      *(short *)((int)unaff_r7 + 0x7e) = sVar3 + (short)(unaff_r7[8] * iVar5 >> 0xf);
      iVar5 = func_0x0c1d8000((int)(short)(sVar1 + 0x5a));
      *(short *)(unaff_r7 + 0x20) = sVar2 + (short)(unaff_r7[1] * iVar5 >> 0xf);
    }
    else {
      *(short *)(unaff_r7 + 0x1f) = (short)uVar6;
      *(short *)((int)unaff_r7 + 0x7e) = sVar3 - (short)unaff_r7[9];
      *(short *)((int)unaff_r7 + 0x82) = sVar4;
      *(short *)(unaff_r7 + 0x20) = sVar2 + -1;
      iVar5 = func_0x0c1d7a44(unaff_r7 + 0x1f);
      if (iVar5 != 0) {
        *(undefined4 **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
        inquire_list_num();
      }
      if (unaff_r7[7] != 2) goto LAB_0c1c563e;
LAB_0c1c5a14:
      sVar2 = *unaff_r5;
      sVar3 = unaff_r5[1];
      *(short *)(unaff_r7 + 0x1f) = sVar2 - (short)unaff_r7[9];
      *(short *)((int)unaff_r7 + 0x82) = sVar3 + -1;
      iVar5 = func_0x0c1d8000((int)(short)(sVar1 + 0x5a));
      *(short *)(unaff_r7 + 0x20) = sVar2 + (short)((unaff_r7[8] - unaff_r7[5]) * iVar5 >> 0xf);
      iVar5 = func_0x0c1d8000();
      *(short *)((int)unaff_r7 + 0x7e) = sVar3 + (short)(unaff_r7[8] * iVar5 >> 0xf);
    }
LAB_0c1c561c:
    iVar5 = func_0x0c1d7a44(unaff_r7 + 0x1f);
    if (iVar5 != 0) {
      *(undefined4 **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
      inquire_list_num();
    }
  }
  else {
    if (unaff_r7[7] == 2) goto LAB_0c1c5a14;
    if ((unaff_r7[6] == unaff_r7[7]) && (unaff_r4 < unaff_r9)) {
LAB_0c1c5abe:
      sVar2 = *unaff_r5;
      *(short *)(unaff_r7 + 0x1f) = sVar2 - (short)unaff_r7[9];
      sVar3 = unaff_r5[1];
      *(short *)((int)unaff_r7 + 0x7e) = sVar3 - (short)unaff_r7[9];
      *(short *)(unaff_r7 + 0x20) = sVar2 + -1;
      *(short *)((int)unaff_r7 + 0x82) = sVar3 + -1;
      goto LAB_0c1c561c;
    }
    if (unaff_r9 < 0x5a) {
      if (unaff_r7[7] == 3) goto LAB_0c1c5abe;
    }
    else if ((unaff_r7[6] == 1) && ((int)((9U >> (unaff_r7[7] & 0xff)) << 0x1f) < 0))
    goto LAB_0c1c5abe;
  }
LAB_0c1c563e:
  iVar5 = unaff_r7[6];
  *(undefined4 *)(unaff_r6 + 0xc) = unaff_r8;
  if (iVar5 == 3) {
    unaff_r7[6] = unaff_r7[8] - unaff_r7[5];
    iVar5 = func_0x0c1d8000((int)(short)((short)unaff_r9 + 0x5a));
    sVar2 = *unaff_r5;
    unaff_r7[1] = (int)(short)(sVar2 + (short)(iVar5 * unaff_r7[6] >> 0xf));
    iVar5 = func_0x0c1d8000();
    sVar3 = unaff_r5[1];
    sVar4 = sVar3 + (short)(unaff_r7[8] * iVar5 >> 0xf);
    if ((unaff_r7[7] == 3) && (unaff_r9 < unaff_r4)) {
      *(short *)((int)unaff_r7 + 0x7e) = sVar4;
      *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1];
      iVar5 = func_0x0c1d8000((int)(short)(sVar1 + 0x5a));
      *(short *)(unaff_r7 + 0x20) = sVar2 + (short)(unaff_r7[8] * iVar5 >> 0xf);
      iVar5 = func_0x0c1d8000();
      *(short *)((int)unaff_r7 + 0x82) = sVar3 + (short)(unaff_r7[6] * iVar5 >> 0xf);
    }
    else {
      *(short *)((int)unaff_r7 + 0x82) = sVar3 + -1;
      *(short *)((int)unaff_r7 + 0x7e) = sVar4;
      *(short *)(unaff_r7 + 0x20) = sVar2 + (short)unaff_r7[9];
      *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1];
      iVar5 = func_0x0c1d7a44(unaff_r7 + 0x1f);
      if (iVar5 != 0) {
        *(undefined4 **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
        inquire_list_num();
      }
      if (unaff_r7[7] != 3) goto LAB_0c1c56e6;
LAB_0c1c5afc:
      sVar2 = unaff_r5[1];
      sVar3 = *unaff_r5;
      *(short *)(unaff_r7 + 0x1f) = sVar3;
      *(short *)((int)unaff_r7 + 0x7e) = sVar2 - (short)unaff_r7[9];
      iVar5 = func_0x0c1d8000((int)(short)(sVar1 + 0x5a));
      *(short *)(unaff_r7 + 0x20) = sVar3 + (short)(unaff_r7[8] * iVar5 >> 0xf);
      iVar5 = func_0x0c1d8000();
      *(short *)((int)unaff_r7 + 0x82) = sVar2 + (short)((unaff_r7[8] - unaff_r7[5]) * iVar5 >> 0xf)
      ;
    }
  }
  else {
    if (unaff_r7[7] == 3) goto LAB_0c1c5afc;
    if ((unaff_r7[6] != unaff_r7[7]) || (unaff_r9 <= unaff_r4)) {
      if (unaff_r7[6] == 2) {
        bVar8 = 0xb2 < unaff_r4;
        bVar7 = unaff_r4 == 0xb3;
      }
      else {
        if (unaff_r7[6] != 1) goto LAB_0c1c56e6;
        bVar8 = 0x58 < unaff_r4;
        bVar7 = unaff_r4 == 0x59;
      }
      if (bVar8 && !bVar7) goto LAB_0c1c56e6;
    }
    sVar1 = unaff_r5[1];
    sVar2 = *unaff_r5;
    *(short *)((int)unaff_r7 + 0x7e) = sVar1 - (short)unaff_r7[9];
    *(short *)(unaff_r7 + 0x1f) = sVar2;
    *(short *)(unaff_r7 + 0x20) = sVar2 + (short)unaff_r7[9];
    *(short *)((int)unaff_r7 + 0x82) = sVar1 + -1;
  }
  iVar5 = func_0x0c1d7a44(unaff_r7 + 0x1f);
  if (iVar5 != 0) {
    *(undefined4 **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
    inquire_list_num();
  }
LAB_0c1c56e6:
  *(undefined4 *)(unaff_r6 + 0xc) = unaff_r8;
  render_sport_list_item(unaff_r7 + 0x39);
  render_sport_list_item(unaff_r7 + 0x13);
  if (unaff_r7[2] != 0) {
    render_sport_list_item(unaff_r7 + 0x19);
  }
  render_devices_list();
  render_devices_list();
  if (unaff_r7[3] != -1) {
    render_devices_list(unaff_r7[3]);
  }
  if ((int)((uint)*(byte *)(unaff_r7[4] + 0x11) << 0x1d) < 0) {
    on_notification_create();
    sVar1 = *unaff_r5;
    *(short *)(unaff_r7 + 0x11) = *(short *)(unaff_r7 + 0x11) + sVar1;
    *(short *)(unaff_r7 + 0x12) = sVar1 + *(short *)(unaff_r7 + 0x12);
    sVar1 = unaff_r5[1];
    *(short *)((int)unaff_r7 + 0x46) = *(short *)((int)unaff_r7 + 0x46) + sVar1;
    *(short *)((int)unaff_r7 + 0x4a) = sVar1 + *(short *)((int)unaff_r7 + 0x4a);
    iVar5 = func_0x0c1d7a44(unaff_r7 + 0xf);
    if (iVar5 != 0) {
      FUN_0c1c4b88(unaff_r7 + 0x1f,unaff_r7 + 0x11,0x7fff,0);
      uVar6 = FUN_0c1c191c(unaff_r7 + 0x1f,0);
      *(undefined4 **)(unaff_r6 + 0xc) = unaff_r7 + 0xf;
      inquire_list_num();
      render_devices_list(uVar6);
      render_sport_list_item(unaff_r7 + 0x1f);
    }
    on_notification_create();
    sVar1 = *unaff_r5;
    *(short *)(unaff_r7 + 0x11) = *(short *)(unaff_r7 + 0x11) + sVar1;
    *(short *)(unaff_r7 + 0x12) = sVar1 + *(short *)(unaff_r7 + 0x12);
    sVar1 = unaff_r5[1];
    *(short *)((int)unaff_r7 + 0x46) = *(short *)((int)unaff_r7 + 0x46) + sVar1;
    *(short *)((int)unaff_r7 + 0x4a) = sVar1 + *(short *)((int)unaff_r7 + 0x4a);
    iVar5 = func_0x0c1d7a44(unaff_r7 + 0xf);
    if (iVar5 != 0) {
      FUN_0c1c4b88(unaff_r7 + 0x1f,unaff_r7 + 0x11,0x7fff,0);
      uVar6 = FUN_0c1c191c(unaff_r7 + 0x1f,0);
      *(undefined4 **)(unaff_r6 + 0xc) = unaff_r7 + 0xf;
      inquire_list_num();
      render_devices_list(uVar6);
      render_sport_list_item(unaff_r7 + 0x1f);
    }
    *(undefined4 *)(unaff_r6 + 0xc) = unaff_r8;
  }
  return;
}


