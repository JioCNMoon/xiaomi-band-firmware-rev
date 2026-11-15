//  @ 0xc1c555c  (thumb)

void FUN_0c1c555c(void)

{
  short sVar1;
  short sVar2;
  short sVar3;
  undefined2 uVar4;
  short sVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  uint unaff_r4;
  short *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  uint unaff_r9;
  undefined2 unaff_r10;
  bool bVar9;
  bool bVar10;
  
  *(undefined2 *)(unaff_r7 + 0x7e) = unaff_r10;
  iVar6 = func_0x0c1d8000();
  *(short *)(unaff_r7 + 0x7c) =
       (short)*(undefined4 *)(unaff_r7 + 4) + (short)(*(int *)(unaff_r7 + 0x20) * iVar6 >> 0xf);
  iVar6 = func_0x0c1d7a44(unaff_r7 + 0x7c);
  if (iVar6 != 0) {
    *(int *)(unaff_r6 + 0xc) = unaff_r7 + 0x7c;
    inquire_list_num();
  }
  iVar6 = *(int *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r6 + 0xc) = unaff_r8;
  sVar1 = (short)unaff_r4;
  if (iVar6 == 2) {
    iVar6 = func_0x0c1d8000((int)(short)((short)unaff_r9 + 0x5a));
    sVar2 = *unaff_r5;
    *(int *)(unaff_r7 + 4) = (int)(short)(sVar2 + (short)(*(int *)(unaff_r7 + 0x20) * iVar6 >> 0xf))
    ;
    iVar6 = func_0x0c1d8000();
    sVar3 = unaff_r5[1];
    iVar8 = *(int *)(unaff_r7 + 0x20) - *(int *)(unaff_r7 + 0x14);
    sVar5 = sVar3 + (short)(iVar8 * iVar6 >> 0xf);
    uVar4 = (undefined2)*(undefined4 *)(unaff_r7 + 4);
    if ((*(int *)(unaff_r7 + 0x1c) == 2) && (unaff_r9 < unaff_r4)) {
      *(short *)(unaff_r7 + 0x82) = sVar5;
      *(int *)(unaff_r7 + 4) = iVar8;
      *(undefined2 *)(unaff_r7 + 0x7c) = uVar4;
      iVar6 = func_0x0c1d8000();
      *(short *)(unaff_r7 + 0x7e) = sVar3 + (short)(*(int *)(unaff_r7 + 0x20) * iVar6 >> 0xf);
      iVar6 = func_0x0c1d8000((int)(short)(sVar1 + 0x5a));
      *(short *)(unaff_r7 + 0x80) = sVar2 + (short)(*(int *)(unaff_r7 + 4) * iVar6 >> 0xf);
    }
    else {
      *(undefined2 *)(unaff_r7 + 0x7c) = uVar4;
      *(short *)(unaff_r7 + 0x7e) = sVar3 - (short)*(undefined4 *)(unaff_r7 + 0x24);
      *(short *)(unaff_r7 + 0x82) = sVar5;
      *(short *)(unaff_r7 + 0x80) = sVar2 + -1;
      iVar6 = func_0x0c1d7a44(unaff_r7 + 0x7c);
      if (iVar6 != 0) {
        *(int *)(unaff_r6 + 0xc) = unaff_r7 + 0x7c;
        inquire_list_num();
      }
      if (*(int *)(unaff_r7 + 0x1c) != 2) goto LAB_0c1c563e;
LAB_0c1c5a14:
      sVar2 = *unaff_r5;
      sVar3 = unaff_r5[1];
      *(short *)(unaff_r7 + 0x7c) = sVar2 - (short)*(undefined4 *)(unaff_r7 + 0x24);
      *(short *)(unaff_r7 + 0x82) = sVar3 + -1;
      iVar6 = func_0x0c1d8000((int)(short)(sVar1 + 0x5a));
      *(short *)(unaff_r7 + 0x80) =
           sVar2 + (short)((*(int *)(unaff_r7 + 0x20) - *(int *)(unaff_r7 + 0x14)) * iVar6 >> 0xf);
      iVar6 = func_0x0c1d8000();
      *(short *)(unaff_r7 + 0x7e) = sVar3 + (short)(*(int *)(unaff_r7 + 0x20) * iVar6 >> 0xf);
    }
LAB_0c1c561c:
    iVar6 = func_0x0c1d7a44(unaff_r7 + 0x7c);
    if (iVar6 != 0) {
      *(int *)(unaff_r6 + 0xc) = unaff_r7 + 0x7c;
      inquire_list_num();
    }
  }
  else {
    if (*(int *)(unaff_r7 + 0x1c) == 2) goto LAB_0c1c5a14;
    if ((*(int *)(unaff_r7 + 0x18) == *(int *)(unaff_r7 + 0x1c)) && (unaff_r4 < unaff_r9)) {
LAB_0c1c5abe:
      sVar2 = *unaff_r5;
      *(short *)(unaff_r7 + 0x7c) = sVar2 - (short)*(undefined4 *)(unaff_r7 + 0x24);
      sVar3 = unaff_r5[1];
      *(short *)(unaff_r7 + 0x7e) = sVar3 - (short)*(undefined4 *)(unaff_r7 + 0x24);
      *(short *)(unaff_r7 + 0x80) = sVar2 + -1;
      *(short *)(unaff_r7 + 0x82) = sVar3 + -1;
      goto LAB_0c1c561c;
    }
    if (unaff_r9 < 0x5a) {
      if (*(int *)(unaff_r7 + 0x1c) == 3) goto LAB_0c1c5abe;
    }
    else if ((*(int *)(unaff_r7 + 0x18) == 1) &&
            ((int)((9U >> (*(uint *)(unaff_r7 + 0x1c) & 0xff)) << 0x1f) < 0)) goto LAB_0c1c5abe;
  }
LAB_0c1c563e:
  iVar6 = *(int *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r6 + 0xc) = unaff_r8;
  if (iVar6 == 3) {
    *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x20) - *(int *)(unaff_r7 + 0x14);
    iVar6 = func_0x0c1d8000((int)(short)((short)unaff_r9 + 0x5a));
    sVar2 = *unaff_r5;
    *(int *)(unaff_r7 + 4) = (int)(short)(sVar2 + (short)(iVar6 * *(int *)(unaff_r7 + 0x18) >> 0xf))
    ;
    iVar6 = func_0x0c1d8000();
    sVar3 = unaff_r5[1];
    sVar5 = sVar3 + (short)(*(int *)(unaff_r7 + 0x20) * iVar6 >> 0xf);
    uVar4 = (undefined2)*(undefined4 *)(unaff_r7 + 4);
    if ((*(int *)(unaff_r7 + 0x1c) == 3) && (unaff_r9 < unaff_r4)) {
      *(short *)(unaff_r7 + 0x7e) = sVar5;
      *(undefined2 *)(unaff_r7 + 0x7c) = uVar4;
      iVar6 = func_0x0c1d8000((int)(short)(sVar1 + 0x5a));
      *(short *)(unaff_r7 + 0x80) = sVar2 + (short)(*(int *)(unaff_r7 + 0x20) * iVar6 >> 0xf);
      iVar6 = func_0x0c1d8000();
      *(short *)(unaff_r7 + 0x82) = sVar3 + (short)(*(int *)(unaff_r7 + 0x18) * iVar6 >> 0xf);
    }
    else {
      *(short *)(unaff_r7 + 0x82) = sVar3 + -1;
      *(short *)(unaff_r7 + 0x7e) = sVar5;
      *(short *)(unaff_r7 + 0x80) = sVar2 + (short)*(undefined4 *)(unaff_r7 + 0x24);
      *(undefined2 *)(unaff_r7 + 0x7c) = uVar4;
      iVar6 = func_0x0c1d7a44(unaff_r7 + 0x7c);
      if (iVar6 != 0) {
        *(int *)(unaff_r6 + 0xc) = unaff_r7 + 0x7c;
        inquire_list_num();
      }
      if (*(int *)(unaff_r7 + 0x1c) != 3) goto LAB_0c1c56e6;
LAB_0c1c5afc:
      sVar2 = unaff_r5[1];
      sVar3 = *unaff_r5;
      *(short *)(unaff_r7 + 0x7c) = sVar3;
      *(short *)(unaff_r7 + 0x7e) = sVar2 - (short)*(undefined4 *)(unaff_r7 + 0x24);
      iVar6 = func_0x0c1d8000((int)(short)(sVar1 + 0x5a));
      *(short *)(unaff_r7 + 0x80) = sVar3 + (short)(*(int *)(unaff_r7 + 0x20) * iVar6 >> 0xf);
      iVar6 = func_0x0c1d8000();
      *(short *)(unaff_r7 + 0x82) =
           sVar2 + (short)((*(int *)(unaff_r7 + 0x20) - *(int *)(unaff_r7 + 0x14)) * iVar6 >> 0xf);
    }
  }
  else {
    if (*(int *)(unaff_r7 + 0x1c) == 3) goto LAB_0c1c5afc;
    if ((*(int *)(unaff_r7 + 0x18) != *(int *)(unaff_r7 + 0x1c)) || (unaff_r9 <= unaff_r4)) {
      if (*(int *)(unaff_r7 + 0x18) == 2) {
        bVar10 = 0xb2 < unaff_r4;
        bVar9 = unaff_r4 == 0xb3;
      }
      else {
        if (*(int *)(unaff_r7 + 0x18) != 1) goto LAB_0c1c56e6;
        bVar10 = 0x58 < unaff_r4;
        bVar9 = unaff_r4 == 0x59;
      }
      if (bVar10 && !bVar9) goto LAB_0c1c56e6;
    }
    sVar1 = unaff_r5[1];
    sVar2 = *unaff_r5;
    *(short *)(unaff_r7 + 0x7e) = sVar1 - (short)*(undefined4 *)(unaff_r7 + 0x24);
    *(short *)(unaff_r7 + 0x7c) = sVar2;
    *(short *)(unaff_r7 + 0x80) = sVar2 + (short)*(undefined4 *)(unaff_r7 + 0x24);
    *(short *)(unaff_r7 + 0x82) = sVar1 + -1;
  }
  iVar6 = func_0x0c1d7a44(unaff_r7 + 0x7c);
  if (iVar6 != 0) {
    *(int *)(unaff_r6 + 0xc) = unaff_r7 + 0x7c;
    inquire_list_num();
  }
LAB_0c1c56e6:
  *(undefined4 *)(unaff_r6 + 0xc) = unaff_r8;
  render_sport_list_item(unaff_r7 + 0xe4);
  render_sport_list_item(unaff_r7 + 0x4c);
  if (*(int *)(unaff_r7 + 8) != 0) {
    render_sport_list_item(unaff_r7 + 100);
  }
  render_devices_list();
  render_devices_list();
  if (*(int *)(unaff_r7 + 0xc) != -1) {
    render_devices_list(*(int *)(unaff_r7 + 0xc));
  }
  if ((int)((uint)*(byte *)(*(int *)(unaff_r7 + 0x10) + 0x11) << 0x1d) < 0) {
    on_notification_create();
    sVar1 = *unaff_r5;
    *(short *)(unaff_r7 + 0x44) = *(short *)(unaff_r7 + 0x44) + sVar1;
    *(short *)(unaff_r7 + 0x48) = sVar1 + *(short *)(unaff_r7 + 0x48);
    sVar1 = unaff_r5[1];
    *(short *)(unaff_r7 + 0x46) = *(short *)(unaff_r7 + 0x46) + sVar1;
    *(short *)(unaff_r7 + 0x4a) = sVar1 + *(short *)(unaff_r7 + 0x4a);
    iVar6 = func_0x0c1d7a44(unaff_r7 + 0x3c);
    if (iVar6 != 0) {
      FUN_0c1c4b88(unaff_r7 + 0x7c,unaff_r7 + 0x44,0x7fff,0);
      uVar7 = FUN_0c1c191c(unaff_r7 + 0x7c,0);
      *(int *)(unaff_r6 + 0xc) = unaff_r7 + 0x3c;
      inquire_list_num();
      render_devices_list(uVar7);
      render_sport_list_item(unaff_r7 + 0x7c);
    }
    on_notification_create();
    sVar1 = *unaff_r5;
    *(short *)(unaff_r7 + 0x44) = *(short *)(unaff_r7 + 0x44) + sVar1;
    *(short *)(unaff_r7 + 0x48) = sVar1 + *(short *)(unaff_r7 + 0x48);
    sVar1 = unaff_r5[1];
    *(short *)(unaff_r7 + 0x46) = *(short *)(unaff_r7 + 0x46) + sVar1;
    *(short *)(unaff_r7 + 0x4a) = sVar1 + *(short *)(unaff_r7 + 0x4a);
    iVar6 = func_0x0c1d7a44(unaff_r7 + 0x3c);
    if (iVar6 != 0) {
      FUN_0c1c4b88(unaff_r7 + 0x7c,unaff_r7 + 0x44,0x7fff,0);
      uVar7 = FUN_0c1c191c(unaff_r7 + 0x7c,0);
      *(int *)(unaff_r6 + 0xc) = unaff_r7 + 0x3c;
      inquire_list_num();
      render_devices_list(uVar7);
      render_sport_list_item(unaff_r7 + 0x7c);
    }
    *(undefined4 *)(unaff_r6 + 0xc) = unaff_r8;
  }
  return;
}


