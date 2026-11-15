// lvx_notification_trigger_click_aggregation_cb @ 0xc11ed38  (thumb)

void lvx_notification_trigger_click_aggregation_cb
               (undefined4 param_1,int param_2,undefined4 param_3,uint param_4)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  uint unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int unaff_r10;
  uint uVar5;
  int unaff_r11;
  
  *(undefined4 *)(unaff_r7 + 8) = param_1;
  puVar4 = (undefined1 *)(unaff_r8 + 0xd);
  for (; (int)param_4 < *(int *)(unaff_r7 + 8); param_4 = param_4 + 1 & 0xffff) {
    if (param_4 < 0x100) {
      puVar1 = puVar4 + 2;
      *puVar4 = 0x80;
      puVar4[1] = (char)param_4;
    }
    else {
      *puVar4 = 0;
      puVar4[1] = (char)param_4;
      puVar4[2] = (char)(param_4 >> 8);
      puVar1 = puVar4 + 3;
    }
    puVar4 = puVar1;
  }
  if (*(uint *)(unaff_r7 + 0xc) < *(uint *)(unaff_r7 + 0x10)) {
    uVar5 = 0;
  }
  else {
    uVar5 = unaff_r10 - param_2 & 0xf;
    if (uVar5 != 0) {
      unaff_r5 = unaff_r5 - 1 & 0xffff;
      *(undefined4 *)(unaff_r7 + 0x14) = 1;
    }
  }
  puVar2 = puVar4 + unaff_r5 * 0x10;
  puVar1 = (undefined1 *)(iRam200bcf54 + iRam200bcf58);
  for (; puVar4 != puVar2; puVar4 = puVar4 + 1) {
    *puVar4 = *puVar1;
    puVar1 = puVar1 + 1;
  }
  iRam200bcf54 = iRam200bcf54 + unaff_r5 * 0x10;
  if (*(int *)(unaff_r7 + 0x14) != 0) {
    iVar3 = 0x10 - uVar5;
    puVar4 = (undefined1 *)(iRam200bcf54 + iRam200bcf58);
    do {
      puVar2[unaff_r11] = *puVar4;
      unaff_r11 = unaff_r11 + 1;
      puVar4 = puVar4 + 1;
    } while (unaff_r11 < iVar3);
    if (iVar3 < 1) {
      iVar3 = 1;
    }
    iRam200bcf54 = (iRam200bcf54 + 0x10) - uVar5;
    func_0x0c4349c0(puVar2 + iVar3,0,uVar5);
    puVar2 = puVar2 + iVar3 + uVar5;
  }
  *(short *)(unaff_r6 + 2) = (short)puVar2 - (short)unaff_r8;
  iVar3 = func_0x0c44e07c(2);
  if (iVar3 != 0) {
    uRam200bcf04 = 1;
    *(char *)(unaff_r7 + 0x20) = (char)iVar3;
    (*pcRam200bd0b4)(0x61,unaff_r7 + 0x20);
  }
  FUN_0c10e620();
  return;
}


