//  @ 0xc1c546e  (thumb)

void FUN_0c1c546e(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  ushort uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  uint unaff_r4;
  ushort *unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  undefined4 unaff_r8;
  uint unaff_r9;
  short unaff_r10;
  undefined2 unaff_r11;
  bool bVar10;
  bool bVar11;
  
  sVar3 = (short)param_3 + (short)(param_1 >> 0xf);
  sVar5 = (short)unaff_r4;
  if ((unaff_r4 < 0x5a) && (unaff_r9 < unaff_r4)) {
    *(short *)(unaff_r7 + 0x20) = sVar3;
    *unaff_r7 = param_3;
    *(undefined2 *)((int)unaff_r7 + 0x7e) = unaff_r11;
    iVar6 = func_0x0c1d8000();
    *(short *)((int)unaff_r7 + 0x82) = unaff_r10 + (short)(unaff_r7[8] * iVar6 >> 0xf);
    iVar6 = func_0x0c1d8000((int)(short)(sVar5 + 0x5a));
    *(short *)(unaff_r7 + 0x1f) = (short)*unaff_r7 + (short)(iVar6 * unaff_r7[1] >> 0xf);
LAB_0c1c54be:
    iVar6 = func_0x0c1d7a44(unaff_r7 + 0x1f);
    if (iVar6 != 0) {
      *(int **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
      inquire_list_num();
    }
  }
  else {
    *(ushort *)(unaff_r7 + 0x1f) = *unaff_r5;
    *(short *)(unaff_r7 + 0x20) = sVar3;
    *(short *)((int)unaff_r7 + 0x82) = (short)unaff_r7[9] + unaff_r10;
    *(undefined2 *)((int)unaff_r7 + 0x7e) = unaff_r11;
    iVar6 = func_0x0c1d7a44(unaff_r7 + 0x1f);
    if (iVar6 != 0) {
      *(int **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
      inquire_list_num();
    }
    if (unaff_r4 < 0x5a) {
      uVar2 = *unaff_r5;
      uVar1 = unaff_r5[1];
      *(ushort *)(unaff_r7 + 0x20) = (short)unaff_r7[9] + uVar2;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar1;
      iVar6 = func_0x0c1d8000();
      *(ushort *)((int)unaff_r7 + 0x82) = uVar1 + (short)(unaff_r7[8] * iVar6 >> 0xf);
      iVar6 = func_0x0c1d8000((int)(short)(sVar5 + 0x5a));
      *(ushort *)(unaff_r7 + 0x1f) = uVar2 + (short)((unaff_r7[8] - unaff_r7[5]) * iVar6 >> 0xf);
      goto LAB_0c1c54be;
    }
  }
  iVar6 = unaff_r7[6];
  *(undefined4 *)(unaff_r6 + 0xc) = unaff_r8;
  sVar3 = (short)unaff_r9;
  if (iVar6 == 1) {
    iVar6 = func_0x0c1d8000();
    uVar1 = unaff_r5[1];
    uVar2 = unaff_r5[1];
    iVar8 = unaff_r7[5];
    unaff_r7[1] = (int)(short)(uVar1 + (short)(iVar6 * unaff_r7[8] >> 0xf));
    iVar9 = unaff_r7[8];
    *unaff_r7 = (int)(short)uVar2;
    iVar6 = func_0x0c1d8000((int)(short)(sVar3 + 0x5a));
    uVar2 = *unaff_r5;
    sVar4 = uVar2 + (short)(iVar6 * (iVar9 - iVar8) >> 0xf);
    iVar6 = unaff_r7[1];
    if ((unaff_r7[7] == 1) && (unaff_r9 < unaff_r4)) {
      unaff_r7[1] = (uint)uVar2;
      *(short *)((int)unaff_r7 + 0x82) = (short)iVar6;
      *(short *)(unaff_r7 + 0x20) = sVar4;
      iVar6 = func_0x0c1d8000();
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar1 + (short)((iVar9 - iVar8) * iVar6 >> 0xf);
      iVar6 = func_0x0c1d8000((int)(short)(sVar5 + 0x5a));
      *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1] + (short)(unaff_r7[8] * iVar6 >> 0xf);
    }
    else {
      *(short *)((int)unaff_r7 + 0x7e) = (short)*unaff_r7;
      *(ushort *)(unaff_r7 + 0x1f) = uVar2 - (short)unaff_r7[9];
      *(short *)((int)unaff_r7 + 0x82) = (short)iVar6;
      *(short *)(unaff_r7 + 0x20) = sVar4;
      iVar6 = func_0x0c1d7a44(unaff_r7 + 0x1f);
      if (iVar6 != 0) {
        *(int **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
        inquire_list_num();
      }
      if (unaff_r7[7] != 1) goto LAB_0c1c5594;
LAB_0c1c5934:
      uVar2 = *unaff_r5;
      uVar1 = unaff_r5[1];
      *(ushort *)(unaff_r7 + 0x20) = uVar2 - 1;
      *(ushort *)((int)unaff_r7 + 0x82) = (short)unaff_r7[9] + uVar1;
      iVar6 = func_0x0c1d8000();
      *(ushort *)((int)unaff_r7 + 0x7e) =
           uVar1 + (short)((unaff_r7[8] - unaff_r7[5]) * iVar6 >> 0xf);
      iVar6 = func_0x0c1d8000((int)(short)(sVar5 + 0x5a));
      *(ushort *)(unaff_r7 + 0x1f) = uVar2 + (short)(unaff_r7[8] * iVar6 >> 0xf);
    }
LAB_0c1c5572:
    iVar6 = func_0x0c1d7a44(unaff_r7 + 0x1f);
    if (iVar6 != 0) {
      *(int **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
      inquire_list_num();
    }
  }
  else {
    if (unaff_r7[7] == 1) goto LAB_0c1c5934;
    if ((unaff_r7[6] == unaff_r7[7]) && (unaff_r4 < unaff_r9)) {
LAB_0c1c59da:
      uVar2 = *unaff_r5;
      *(ushort *)(unaff_r7 + 0x1f) = uVar2 - (short)unaff_r7[9];
      *(ushort *)(unaff_r7 + 0x20) = uVar2 - 1;
      uVar2 = unaff_r5[1];
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar2;
      *(ushort *)((int)unaff_r7 + 0x82) = uVar2 + (short)unaff_r7[9];
      goto LAB_0c1c5572;
    }
    if (unaff_r9 < 0x5a) {
      if ((unaff_r7[7] - 2U & 0xffff) < 2) goto LAB_0c1c59da;
    }
    else if ((unaff_r7[6] == 3) && (unaff_r7[7] == 2)) goto LAB_0c1c59da;
  }
LAB_0c1c5594:
  iVar6 = unaff_r7[6];
  *(undefined4 *)(unaff_r6 + 0xc) = unaff_r8;
  if (iVar6 == 2) {
    iVar6 = func_0x0c1d8000((int)(short)(sVar3 + 0x5a));
    uVar2 = *unaff_r5;
    unaff_r7[1] = (int)(short)(uVar2 + (short)(unaff_r7[8] * iVar6 >> 0xf));
    iVar6 = func_0x0c1d8000();
    uVar1 = unaff_r5[1];
    sVar4 = uVar1 + (short)((unaff_r7[8] - unaff_r7[5]) * iVar6 >> 0xf);
    iVar6 = unaff_r7[1];
    if ((unaff_r7[7] == 2) && (unaff_r9 < unaff_r4)) {
      *(short *)((int)unaff_r7 + 0x82) = sVar4;
      unaff_r7[1] = unaff_r7[8] - unaff_r7[5];
      *(short *)(unaff_r7 + 0x1f) = (short)iVar6;
      iVar6 = func_0x0c1d8000();
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar1 + (short)(unaff_r7[8] * iVar6 >> 0xf);
      iVar6 = func_0x0c1d8000((int)(short)(sVar5 + 0x5a));
      *(ushort *)(unaff_r7 + 0x20) = uVar2 + (short)(unaff_r7[1] * iVar6 >> 0xf);
    }
    else {
      *(short *)(unaff_r7 + 0x1f) = (short)iVar6;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar1 - (short)unaff_r7[9];
      *(short *)((int)unaff_r7 + 0x82) = sVar4;
      *(ushort *)(unaff_r7 + 0x20) = uVar2 - 1;
      iVar6 = func_0x0c1d7a44(unaff_r7 + 0x1f);
      if (iVar6 != 0) {
        *(int **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
        inquire_list_num();
      }
      if (unaff_r7[7] != 2) goto LAB_0c1c563e;
LAB_0c1c5a14:
      uVar2 = *unaff_r5;
      uVar1 = unaff_r5[1];
      *(ushort *)(unaff_r7 + 0x1f) = uVar2 - (short)unaff_r7[9];
      *(ushort *)((int)unaff_r7 + 0x82) = uVar1 - 1;
      iVar6 = func_0x0c1d8000((int)(short)(sVar5 + 0x5a));
      *(ushort *)(unaff_r7 + 0x20) = uVar2 + (short)((unaff_r7[8] - unaff_r7[5]) * iVar6 >> 0xf);
      iVar6 = func_0x0c1d8000();
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar1 + (short)(unaff_r7[8] * iVar6 >> 0xf);
    }
LAB_0c1c561c:
    iVar6 = func_0x0c1d7a44(unaff_r7 + 0x1f);
    if (iVar6 != 0) {
      *(int **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
      inquire_list_num();
    }
  }
  else {
    if (unaff_r7[7] == 2) goto LAB_0c1c5a14;
    if ((unaff_r7[6] == unaff_r7[7]) && (unaff_r4 < unaff_r9)) {
LAB_0c1c5abe:
      uVar2 = *unaff_r5;
      *(ushort *)(unaff_r7 + 0x1f) = uVar2 - (short)unaff_r7[9];
      uVar1 = unaff_r5[1];
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar1 - (short)unaff_r7[9];
      *(ushort *)(unaff_r7 + 0x20) = uVar2 - 1;
      *(ushort *)((int)unaff_r7 + 0x82) = uVar1 - 1;
      goto LAB_0c1c561c;
    }
    if (unaff_r9 < 0x5a) {
      if (unaff_r7[7] == 3) goto LAB_0c1c5abe;
    }
    else if ((unaff_r7[6] == 1) && ((int)((9U >> (unaff_r7[7] & 0xffU)) << 0x1f) < 0))
    goto LAB_0c1c5abe;
  }
LAB_0c1c563e:
  iVar6 = unaff_r7[6];
  *(undefined4 *)(unaff_r6 + 0xc) = unaff_r8;
  if (iVar6 == 3) {
    unaff_r7[6] = unaff_r7[8] - unaff_r7[5];
    iVar6 = func_0x0c1d8000((int)(short)(sVar3 + 0x5a));
    uVar2 = *unaff_r5;
    unaff_r7[1] = (int)(short)(uVar2 + (short)(iVar6 * unaff_r7[6] >> 0xf));
    iVar6 = func_0x0c1d8000();
    uVar1 = unaff_r5[1];
    sVar3 = uVar1 + (short)(unaff_r7[8] * iVar6 >> 0xf);
    if ((unaff_r7[7] == 3) && (unaff_r9 < unaff_r4)) {
      *(short *)((int)unaff_r7 + 0x7e) = sVar3;
      *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1];
      iVar6 = func_0x0c1d8000((int)(short)(sVar5 + 0x5a));
      *(ushort *)(unaff_r7 + 0x20) = uVar2 + (short)(unaff_r7[8] * iVar6 >> 0xf);
      iVar6 = func_0x0c1d8000();
      *(ushort *)((int)unaff_r7 + 0x82) = uVar1 + (short)(unaff_r7[6] * iVar6 >> 0xf);
    }
    else {
      *(ushort *)((int)unaff_r7 + 0x82) = uVar1 - 1;
      *(short *)((int)unaff_r7 + 0x7e) = sVar3;
      *(ushort *)(unaff_r7 + 0x20) = uVar2 + (short)unaff_r7[9];
      *(short *)(unaff_r7 + 0x1f) = (short)unaff_r7[1];
      iVar6 = func_0x0c1d7a44(unaff_r7 + 0x1f);
      if (iVar6 != 0) {
        *(int **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
        inquire_list_num();
      }
      if (unaff_r7[7] != 3) goto LAB_0c1c56e6;
LAB_0c1c5afc:
      uVar2 = unaff_r5[1];
      uVar1 = *unaff_r5;
      *(ushort *)(unaff_r7 + 0x1f) = uVar1;
      *(ushort *)((int)unaff_r7 + 0x7e) = uVar2 - (short)unaff_r7[9];
      iVar6 = func_0x0c1d8000((int)(short)(sVar5 + 0x5a));
      *(ushort *)(unaff_r7 + 0x20) = uVar1 + (short)(unaff_r7[8] * iVar6 >> 0xf);
      iVar6 = func_0x0c1d8000();
      *(ushort *)((int)unaff_r7 + 0x82) =
           uVar2 + (short)((unaff_r7[8] - unaff_r7[5]) * iVar6 >> 0xf);
    }
  }
  else {
    if (unaff_r7[7] == 3) goto LAB_0c1c5afc;
    if ((unaff_r7[6] != unaff_r7[7]) || (unaff_r9 <= unaff_r4)) {
      if (unaff_r7[6] == 2) {
        bVar11 = 0xb2 < unaff_r4;
        bVar10 = unaff_r4 == 0xb3;
      }
      else {
        if (unaff_r7[6] != 1) goto LAB_0c1c56e6;
        bVar11 = 0x58 < unaff_r4;
        bVar10 = unaff_r4 == 0x59;
      }
      if (bVar11 && !bVar10) goto LAB_0c1c56e6;
    }
    uVar2 = unaff_r5[1];
    uVar1 = *unaff_r5;
    *(ushort *)((int)unaff_r7 + 0x7e) = uVar2 - (short)unaff_r7[9];
    *(ushort *)(unaff_r7 + 0x1f) = uVar1;
    *(ushort *)(unaff_r7 + 0x20) = uVar1 + (short)unaff_r7[9];
    *(ushort *)((int)unaff_r7 + 0x82) = uVar2 - 1;
  }
  iVar6 = func_0x0c1d7a44(unaff_r7 + 0x1f);
  if (iVar6 != 0) {
    *(int **)(unaff_r6 + 0xc) = unaff_r7 + 0x1f;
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
    uVar2 = *unaff_r5;
    *(ushort *)(unaff_r7 + 0x11) = (short)unaff_r7[0x11] + uVar2;
    *(ushort *)(unaff_r7 + 0x12) = uVar2 + (short)unaff_r7[0x12];
    uVar2 = unaff_r5[1];
    *(ushort *)((int)unaff_r7 + 0x46) = *(short *)((int)unaff_r7 + 0x46) + uVar2;
    *(ushort *)((int)unaff_r7 + 0x4a) = uVar2 + *(short *)((int)unaff_r7 + 0x4a);
    iVar6 = func_0x0c1d7a44(unaff_r7 + 0xf);
    if (iVar6 != 0) {
      FUN_0c1c4b88(unaff_r7 + 0x1f,unaff_r7 + 0x11,0x7fff,0);
      uVar7 = FUN_0c1c191c(unaff_r7 + 0x1f,0);
      *(int **)(unaff_r6 + 0xc) = unaff_r7 + 0xf;
      inquire_list_num();
      render_devices_list(uVar7);
      render_sport_list_item(unaff_r7 + 0x1f);
    }
    on_notification_create();
    uVar2 = *unaff_r5;
    *(ushort *)(unaff_r7 + 0x11) = (short)unaff_r7[0x11] + uVar2;
    *(ushort *)(unaff_r7 + 0x12) = uVar2 + (short)unaff_r7[0x12];
    uVar2 = unaff_r5[1];
    *(ushort *)((int)unaff_r7 + 0x46) = *(short *)((int)unaff_r7 + 0x46) + uVar2;
    *(ushort *)((int)unaff_r7 + 0x4a) = uVar2 + *(short *)((int)unaff_r7 + 0x4a);
    iVar6 = func_0x0c1d7a44(unaff_r7 + 0xf);
    if (iVar6 != 0) {
      FUN_0c1c4b88(unaff_r7 + 0x1f,unaff_r7 + 0x11,0x7fff,0);
      uVar7 = FUN_0c1c191c(unaff_r7 + 0x1f,0);
      *(int **)(unaff_r6 + 0xc) = unaff_r7 + 0xf;
      inquire_list_num();
      render_devices_list(uVar7);
      render_sport_list_item(unaff_r7 + 0x1f);
    }
    *(undefined4 *)(unaff_r6 + 0xc) = unaff_r8;
  }
  return;
}


