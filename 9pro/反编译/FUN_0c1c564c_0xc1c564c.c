//  @ 0xc1c564c  (thumb)

void FUN_0c1c564c(undefined4 param_1,undefined4 param_2,int param_3)

{
  short sVar1;
  short sVar2;
  undefined2 uVar3;
  short sVar4;
  int iVar5;
  undefined4 uVar6;
  uint unaff_r4;
  short *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  uint unaff_r9;
  
  *(int *)(unaff_r7 + 0x18) = *(int *)(unaff_r7 + 0x20) - param_3;
  iVar5 = func_0x0c1d8000((int)(short)((short)unaff_r9 + 0x5a));
  sVar1 = *unaff_r5;
  *(int *)(unaff_r7 + 4) = (int)(short)(sVar1 + (short)(iVar5 * *(int *)(unaff_r7 + 0x18) >> 0xf));
  iVar5 = func_0x0c1d8000();
  sVar2 = unaff_r5[1];
  sVar4 = sVar2 + (short)(*(int *)(unaff_r7 + 0x20) * iVar5 >> 0xf);
  uVar3 = (undefined2)*(undefined4 *)(unaff_r7 + 4);
  if ((*(int *)(unaff_r7 + 0x1c) == 3) && (unaff_r9 < unaff_r4)) {
    *(short *)(unaff_r7 + 0x7e) = sVar4;
    *(undefined2 *)(unaff_r7 + 0x7c) = uVar3;
    iVar5 = func_0x0c1d8000((int)(short)((short)unaff_r4 + 0x5a));
    *(short *)(unaff_r7 + 0x80) = sVar1 + (short)(*(int *)(unaff_r7 + 0x20) * iVar5 >> 0xf);
    iVar5 = func_0x0c1d8000();
    *(short *)(unaff_r7 + 0x82) = sVar2 + (short)(*(int *)(unaff_r7 + 0x18) * iVar5 >> 0xf);
  }
  else {
    *(short *)(unaff_r7 + 0x82) = sVar2 + -1;
    *(short *)(unaff_r7 + 0x7e) = sVar4;
    *(short *)(unaff_r7 + 0x80) = sVar1 + (short)*(undefined4 *)(unaff_r7 + 0x24);
    *(undefined2 *)(unaff_r7 + 0x7c) = uVar3;
    iVar5 = func_0x0c1d7a44(unaff_r7 + 0x7c);
    if (iVar5 != 0) {
      *(int *)(unaff_r6 + 0xc) = unaff_r7 + 0x7c;
      inquire_list_num();
    }
    if (*(int *)(unaff_r7 + 0x1c) != 3) goto LAB_0c1c56e6;
    sVar1 = unaff_r5[1];
    sVar2 = *unaff_r5;
    *(short *)(unaff_r7 + 0x7c) = sVar2;
    *(short *)(unaff_r7 + 0x7e) = sVar1 - (short)*(undefined4 *)(unaff_r7 + 0x24);
    iVar5 = func_0x0c1d8000((int)(short)((short)unaff_r4 + 0x5a));
    *(short *)(unaff_r7 + 0x80) = sVar2 + (short)(*(int *)(unaff_r7 + 0x20) * iVar5 >> 0xf);
    iVar5 = func_0x0c1d8000();
    *(short *)(unaff_r7 + 0x82) =
         sVar1 + (short)((*(int *)(unaff_r7 + 0x20) - *(int *)(unaff_r7 + 0x14)) * iVar5 >> 0xf);
  }
  iVar5 = func_0x0c1d7a44(unaff_r7 + 0x7c);
  if (iVar5 != 0) {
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
    iVar5 = func_0x0c1d7a44(unaff_r7 + 0x3c);
    if (iVar5 != 0) {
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
    iVar5 = func_0x0c1d7a44(unaff_r7 + 0x3c);
    if (iVar5 != 0) {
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


