// handle_mobile_pb @ 0xc16b340  (thumb)

undefined8 handle_mobile_pb(undefined4 param_1,uint param_2,uint param_3,int param_4)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  int iVar6;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  uint unaff_r10;
  uint unaff_r11;
  undefined8 uVar7;
  
  while( true ) {
    bVar1 = *(byte *)(param_4 + param_3 * 4 + 3);
    unaff_r7[1] = param_2;
    if (bVar1 - 0x17 < 5) {
      cVar2 = *(char *)((int)unaff_r4 + 0x22);
      *unaff_r7 = unaff_r8 + unaff_r11 + 1;
      if (cVar2 == '\0') {
        iVar3 = end_anim_view_delete_cb();
        if (iVar3 != 0) {
          *(uint *)(unaff_r9 + 0x20) = unaff_r11;
          goto LAB_0c16b2ea;
        }
        *(int *)*unaff_r7 = unaff_r7[7];
      }
      else {
        FUN_0c14ae6c(*unaff_r4,*(undefined4 *)(unaff_r8 + unaff_r11 + 1));
      }
    }
    unaff_r11 = unaff_r11 + unaff_r7[1];
    if (unaff_r10 <= unaff_r11) break;
    param_3 = (uint)*(byte *)(unaff_r8 + unaff_r11);
    param_4 = 0x2c662e55;
    if (0xb1 < param_3) {
      param_3 = param_3 + 0xf;
    }
    param_2 = (uint)*(byte *)(param_3 * 4 + 0x2c662e55);
  }
  if ((int)((uint)*(byte *)(unaff_r9 + 0x1a) << 0x1d) < 0) {
    iVar3 = FUN_0c16a81c();
    if (((iVar3 != 0) || (iVar3 = videography_bt_state(), iVar3 != 0)) ||
       (iVar3 = videography_bt_state(), iVar3 != 0)) {
LAB_0c16b2ea:
      FUN_0c14c0d0(unaff_r7[3]);
      unaff_r5 = 0;
      unaff_r6 = 6;
      goto LAB_0c16afc0;
    }
    if (*(int *)(unaff_r9 + 0x54) != 0) {
      iVar3 = FUN_0c14e194(unaff_r7[3]);
      *(int *)(unaff_r9 + 0x58) = iVar3;
      if ((iVar3 == 0) || (iVar3 = get_warmup_stretch_anim_period(), iVar3 != 0)) goto LAB_0c16b2ea;
    }
  }
  if (*(int *)(unaff_r9 + 0x40) != 0) {
    while (unaff_r7[2] < *(int *)(unaff_r9 + 0x40)) {
      uVar7 = new_record_audio_play();
      iVar3 = (int)((ulonglong)uVar7 >> 0x20);
      if (iVar3 == 6) goto LAB_0c16b2ea;
      iVar6 = unaff_r7[2];
      iVar4 = *(int *)(unaff_r9 + 0x3c);
      *(int *)(iVar4 + iVar6 * 8) = (int)uVar7;
      *(int *)(iVar4 + iVar6 * 8 + 4) = iVar3;
      unaff_r7[2] = iVar6 + 1;
    }
  }
  piVar5 = (int *)unaff_r7[3];
  *piVar5 = *piVar5 + 1;
  *(int **)(unaff_r9 + 0x38) = piVar5;
LAB_0c16afc0:
  return CONCAT44(unaff_r6,unaff_r5);
}


