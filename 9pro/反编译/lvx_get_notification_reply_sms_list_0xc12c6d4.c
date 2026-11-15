// lvx_get_notification_reply_sms_list @ 0xc12c6d4  (thumb)

undefined4 lvx_get_notification_reply_sms_list(undefined1 *param_1)

{
  undefined1 uVar1;
  uint uVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int *unaff_r9;
  int *unaff_r10;
  undefined1 *unaff_r11;
  int iVar6;
  char in_ZR;
  uint uStack00000000;
  uint uStack00000004;
  uint uStack00000008;
  
  if (in_ZR == '\0') {
    while (unaff_r4 != 0) {
      iVar5 = 0;
      iVar6 = 0;
      puVar3 = (undefined1 *)(unaff_r7 + 4);
      do {
        if (unaff_r4 == 0) {
          uVar1 = 0;
        }
        else {
          uVar1 = *unaff_r11;
          iVar6 = iVar6 + 1;
          unaff_r4 = unaff_r4 + -1;
          unaff_r11 = unaff_r11 + 1;
        }
        iVar5 = iVar5 + 1;
        *puVar3 = uVar1;
        puVar3 = puVar3 + 1;
      } while (iVar5 != 3);
      uStack00000000 =
           (uint)*(byte *)(((*(byte *)(unaff_r7 + 4) & 3) << 4 |
                           (uint)(*(byte *)(unaff_r7 + 5) >> 4)) + 0x2c6566b9);
      uVar2 = (*(byte *)(unaff_r7 + 5) & 0xf) << 2 | (uint)(*(byte *)(unaff_r7 + 6) >> 6);
      if (iVar6 == 1) {
        uStack00000004 = 0x2c6566f9;
        uStack00000008 = 0x2c6566f9;
        uVar4 = 0x2c65597d;
      }
      else if (iVar6 == 2) {
        uStack00000004 = (uint)*(byte *)(uVar2 + 0x2c6566b9);
        uStack00000008 = 0x2c6566f9;
        uVar4 = 0x2c655695;
      }
      else {
        uStack00000008 = (uint)*(byte *)((*(byte *)(unaff_r7 + 6) & 0x3f) + 0x2c6566b9);
        uStack00000004 = (uint)*(byte *)(uVar2 + 0x2c6566b9);
        uVar4 = 0x2c640eea;
      }
      iVar5 = func_0x0c13665c(param_1,5,uVar4,
                              *(undefined1 *)((*(byte *)(unaff_r7 + 4) >> 2) + 0x2c6566b9));
      param_1 = param_1 + iVar5;
    }
    *param_1 = 0;
    *unaff_r10 = unaff_r6;
    *unaff_r9 = (int)param_1 - unaff_r6;
    uVar4 = 0;
  }
  else {
    uVar4 = 0x1b;
  }
  return uVar4;
}


