//  @ 0xc1c55c6  (thumb)

void FUN_0c1c55c6(int param_1)

{
  short sVar1;
  undefined2 uVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  undefined4 uVar6;
  int iVar7;
  uint unaff_r4;
  short *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  uint unaff_r9;
  short unaff_r10;
  bool bVar8;
  bool bVar9;
  
  sVar1 = unaff_r5[1];
  iVar7 = *(int *)(unaff_r7 + 0x20) - *(int *)(unaff_r7 + 0x14);
  sVar3 = sVar1 + (short)(iVar7 * param_1 >> 0xf);
  uVar2 = (undefined2)*(undefined4 *)(unaff_r7 + 4);
  sVar5 = (short)unaff_r4;
  if ((*(int *)(unaff_r7 + 0x1c) == 2) && (unaff_r9 < unaff_r4)) {
    *(short *)(unaff_r7 + 0x82) = sVar3;
    *(int *)(unaff_r7 + 4) = iVar7;
    *(undefined2 *)(unaff_r7 + 0x7c) = uVar2;
    iVar7 = func_0x0c1d8000();
    *(short *)(unaff_r7 + 0x7e) = sVar1 + (short)(*(int *)(unaff_r7 + 0x20) * iVar7 >> 0xf);
    iVar7 = func_0x0c1d8000((int)(short)(sVar5 + 0x5a));
    *(short *)(unaff_r7 + 0x80) = unaff_r10 + (short)(*(int *)(unaff_r7 + 4) * iVar7 >> 0xf);
LAB_0c1c561c:
    iVar7 = func_0x0c1d7a44(unaff_r7 + 0x7c);
    if (iVar7 != 0) {
      *(int *)(unaff_r6 + 0xc) = unaff_r7 + 0x7c;
      inquire_list_num();
    }
  }
  else {
    *(undefined2 *)(unaff_r7 + 0x7c) = uVar2;
    *(short *)(unaff_r7 + 0x7e) = sVar1 - (short)*(undefined4 *)(unaff_r7 + 0x24);
    *(short *)(unaff_r7 + 0x82) = sVar3;
    *(short *)(unaff_r7 + 0x80) = unaff_r10 + -1;
    iVar7 = func_0x0c1d7a44(unaff_r7 + 0x7c);
    if (iVar7 != 0) {
      *(int *)(unaff_r6 + 0xc) = unaff_r7 + 0x7c;
      inquire_list_num();
    }
    if (*(int *)(unaff_r7 + 0x1c) == 2) {
      sVar1 = *unaff_r5;
      sVar3 = unaff_r5[1];
      *(short *)(unaff_r7 + 0x7c) = sVar1 - (short)*(undefined4 *)(unaff_r7 + 0x24);
      *(short *)(unaff_r7 + 0x82) = sVar3 + -1;
      iVar7 = func_0x0c1d8000((int)(short)(sVar5 + 0x5a));
      *(short *)(unaff_r7 + 0x80) =
           sVar1 + (short)((*(int *)(unaff_r7 + 0x20) - *(int *)(unaff_r7 + 0x14)) * iVar7 >> 0xf);
      iVar7 = func_0x0c1d8000();
      *(short *)(unaff_r7 + 0x7e) = sVar3 + (short)(*(int *)(unaff_r7 + 0x20) * iVar7 >> 0xf);
      goto LAB_0c1c561c;
    }
  }
  iVar7 = *(int *)(unaff_r7 + 0x18);
  *(undefined4 *)(unaff_r6 + 0xc) = unaff_r8;
  if (iVar7 == 3) {
    *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x20) - *(int *)(unaff_r7 + 0x14);
    iVar7 = func_0x0c1d8000((int)(short)((short)unaff_r9 + 0x5a));
    sVar1 = *unaff_r5;
    *(int *)(unaff_r7 + 4) = (int)(short)(sVar1 + (short)(iVar7 * *(int *)(unaff_r7 + 0x18) >> 0xf))
    ;
    iVar7 = func_0x0c1d8000();
    sVar3 = unaff_r5[1];
    sVar4 = sVar3 + (short)(*(int *)(unaff_r7 + 0x20) * iVar7 >> 0xf);
    uVar2 = (undefined2)*(undefined4 *)(unaff_r7 + 4);
    if ((*(int *)(unaff_r7 + 0x1c) == 3) && (unaff_r9 < unaff_r4)) {
      *(short *)(unaff_r7 + 0x7e) = sVar4;
      *(undefined2 *)(unaff_r7 + 0x7c) = uVar2;
      iVar7 = func_0x0c1d8000((int)(short)(sVar5 + 0x5a));
      *(short *)(unaff_r7 + 0x80) = sVar1 + (short)(*(int *)(unaff_r7 + 0x20) * iVar7 >> 0xf);
      iVar7 = func_0x0c1d8000();
      *(short *)(unaff_r7 + 0x82) = sVar3 + (short)(*(int *)(unaff_r7 + 0x18) * iVar7 >> 0xf);
    }
    else {
      *(short *)(unaff_r7 + 0x82) = sVar3 + -1;
      *(short *)(unaff_r7 + 0x7e) = sVar4;
      *(short *)(unaff_r7 + 0x80) = sVar1 + (short)*(undefined4 *)(unaff_r7 + 0x24);
      *(undefined2 *)(unaff_r7 + 0x7c) = uVar2;
      iVar7 = func_0x0c1d7a44(unaff_r7 + 0x7c);
      if (iVar7 != 0) {
        *(int *)(unaff_r6 + 0xc) = unaff_r7 + 0x7c;
        inquire_list_num();
      }
      if (*(int *)(unaff_r7 + 0x1c) != 3) goto LAB_0c1c56e6;
LAB_0c1c5afc:
      sVar1 = unaff_r5[1];
      sVar3 = *unaff_r5;
      *(short *)(unaff_r7 + 0x7c) = sVar3;
      *(short *)(unaff_r7 + 0x7e) = sVar1 - (short)*(undefined4 *)(unaff_r7 + 0x24);
      iVar7 = func_0x0c1d8000((int)(short)(sVar5 + 0x5a));
      *(short *)(unaff_r7 + 0x80) = sVar3 + (short)(*(int *)(unaff_r7 + 0x20) * iVar7 >> 0xf);
      iVar7 = func_0x0c1d8000();
      *(short *)(unaff_r7 + 0x82) =
           sVar1 + (short)((*(int *)(unaff_r7 + 0x20) - *(int *)(unaff_r7 + 0x14)) * iVar7 >> 0xf);
    }
  }
  else {
    if (*(int *)(unaff_r7 + 0x1c) == 3) goto LAB_0c1c5afc;
    if ((*(int *)(unaff_r7 + 0x18) != *(int *)(unaff_r7 + 0x1c)) || (unaff_r9 <= unaff_r4)) {
      if (*(int *)(unaff_r7 + 0x18) == 2) {
        bVar9 = 0xb2 < unaff_r4;
        bVar8 = unaff_r4 == 0xb3;
      }
      else {
        if (*(int *)(unaff_r7 + 0x18) != 1) goto LAB_0c1c56e6;
        bVar9 = 0x58 < unaff_r4;
        bVar8 = unaff_r4 == 0x59;
      }
      if (bVar9 && !bVar8) goto LAB_0c1c56e6;
    }
    sVar1 = unaff_r5[1];
    sVar3 = *unaff_r5;
    *(short *)(unaff_r7 + 0x7e) = sVar1 - (short)*(undefined4 *)(unaff_r7 + 0x24);
    *(short *)(unaff_r7 + 0x7c) = sVar3;
    *(short *)(unaff_r7 + 0x80) = sVar3 + (short)*(undefined4 *)(unaff_r7 + 0x24);
    *(short *)(unaff_r7 + 0x82) = sVar1 + -1;
  }
  iVar7 = func_0x0c1d7a44(unaff_r7 + 0x7c);
  if (iVar7 != 0) {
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
    iVar7 = func_0x0c1d7a44(unaff_r7 + 0x3c);
    if (iVar7 != 0) {
      FUN_0c1c4b88(unaff_r7 + 0x7c,unaff_r7 + 0x44,0x7fff,0);
      uVar6 = FUN_0c1c191c(unaff_r7 + 0x7c,0);
      *(int *)(unaff_r6 + 0xc) = unaff_r7 + 0x3c;
      inquire_list_num();
      render_devices_list(uVar6);
      render_sport_list_item(unaff_r7 + 0x7c);
    }
    on_notification_create();
    sVar1 = *unaff_r5;
    *(short *)(unaff_r7 + 0x44) = *(short *)(unaff_r7 + 0x44) + sVar1;
    *(short *)(unaff_r7 + 0x48) = sVar1 + *(short *)(unaff_r7 + 0x48);
    sVar1 = unaff_r5[1];
    *(short *)(unaff_r7 + 0x46) = *(short *)(unaff_r7 + 0x46) + sVar1;
    *(short *)(unaff_r7 + 0x4a) = sVar1 + *(short *)(unaff_r7 + 0x4a);
    iVar7 = func_0x0c1d7a44(unaff_r7 + 0x3c);
    if (iVar7 != 0) {
      FUN_0c1c4b88(unaff_r7 + 0x7c,unaff_r7 + 0x44,0x7fff,0);
      uVar6 = FUN_0c1c191c(unaff_r7 + 0x7c,0);
      *(int *)(unaff_r6 + 0xc) = unaff_r7 + 0x3c;
      inquire_list_num();
      render_devices_list(uVar6);
      render_sport_list_item(unaff_r7 + 0x7c);
    }
    *(undefined4 *)(unaff_r6 + 0xc) = unaff_r8;
  }
  return;
}


