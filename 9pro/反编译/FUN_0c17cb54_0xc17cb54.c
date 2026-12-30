// FUN_0c17cb54 @ 0xc17cb54  (thumb)

undefined8 FUN_0c17cb54(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int *piVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  undefined4 *unaff_r5;
  undefined4 uVar10;
  int *unaff_r7;
  int *unaff_r9;
  int iVar11;
  uint uVar12;
  undefined8 uVar13;
  
  *(byte *)((int)unaff_r7 + 0x3a) =
       (byte)((uint)(param_1 << 0x14) >> 0x1c) | (byte)(param_4 << 4) & 0x10 |
       *(byte *)((int)unaff_r7 + 0x3a) & 0xe0;
  iVar3 = FUN_0c16a7a0();
  if (iVar3 == 0) {
    *(undefined1 *)(unaff_r7 + 0xe) = *(undefined1 *)((int)unaff_r7 + 0x17);
    iVar3 = FUN_0c17a92e();
    if ((((iVar3 != 0) || (iVar3 = render_unlock_view(), iVar3 != 0)) ||
        (iVar3 = render_unlock_view(), iVar3 != 0)) ||
       (((iVar3 = render_unlock_view(), iVar3 != 0 || (iVar3 = render_unlock_view(), iVar3 != 0)) ||
        ((iVar3 = videography_bt_state(), iVar3 != 0 ||
         ((iVar3 = videography_bt_state(), iVar3 != 0 ||
          (iVar3 = videography_bt_state(), iVar3 != 0)))))))) goto LAB_0c17cce2;
    iVar3 = videography_bt_state();
    unaff_r7[3] = iVar3;
    if (iVar3 != 0) goto LAB_0c17cce2;
    if ((*(byte *)((int)unaff_r7 + 0x3a) & 4) == 0) {
      iVar3 = 0x48;
    }
    else {
      iVar3 = 0x60;
    }
    iVar9 = iVar3 + unaff_r7[0x18] * 8;
    unaff_r7[2] = unaff_r7[6];
    iVar11 = iVar9 + unaff_r7[6] * 0x10;
    unaff_r7[1] = iVar11 + unaff_r7[0x19] * 8;
    puVar4 = (undefined4 *)FUN_0c14e194();
    if (puVar4 != (undefined4 *)0x0) {
      func_0x0c4349f0(puVar4,unaff_r7 + 8,0x48);
      *puVar4 = 1;
      if (unaff_r7[2] != 0) {
        puVar4[10] = iVar9 + (int)puVar4;
      }
      if (puVar4[0x11] != 0) {
        puVar4[0xb] = (int)puVar4 + iVar11;
      }
      if (puVar4[0x10] != 0) {
        puVar4[0xf] = iVar3 + (int)puVar4;
      }
      iVar9 = unaff_r9[6];
      *(undefined1 *)(puVar4 + 1) = 1;
      piVar1 = (int *)(iVar9 + 0x50);
      iVar3 = *piVar1;
      *(undefined4 **)(iVar3 + 4) = puVar4 + 2;
      puVar4[2] = iVar3;
      puVar4[3] = piVar1;
      *(undefined4 **)(iVar9 + 0x50) = puVar4 + 2;
      uVar10 = 0xfffffffe;
      if (unaff_r7[2] != 0) {
        for (iVar3 = 0; iVar3 < unaff_r7[2]; iVar3 = iVar3 + 1) {
          iVar11 = puVar4[10] + iVar3 * 0x10;
          iVar9 = FUN_0c17a92e();
          if (((iVar9 != 0) || (iVar9 = videography_bt_state(), iVar9 != 0)) ||
             (iVar9 = videography_bt_state(), iVar9 != 0)) goto LAB_0c17cce2;
          *(int *)(iVar11 + 8) = *(int *)(iVar11 + 8) + -1;
          iVar9 = FUN_0c16a7a0();
          if (iVar9 != 0) goto LAB_0c17cce2;
          *(byte *)(iVar11 + 0xc) =
               (byte)((*(byte *)((int)unaff_r7 + 0x17) & 0xf) << 3) |
               (byte)(((uint)*(byte *)((int)unaff_r7 + 0x17) << 0x19) >> 0x1d) |
               *(byte *)(iVar11 + 0xc) & 0x80;
        }
      }
      if (puVar4[0x11] != 0) {
        for (iVar3 = 0; iVar3 < (int)puVar4[0x11]; iVar3 = iVar3 + 1) {
          *unaff_r7 = iVar3 << 3;
          iVar11 = puVar4[0xb];
          unaff_r7[2] = iVar11;
          iVar9 = FUN_0c17a92e();
          if ((iVar9 != 0) || (iVar9 = videography_bt_state(), iVar9 != 0)) goto LAB_0c17cce2;
          *(short *)(iVar11 + iVar3 * 8 + 2) = (short)unaff_r7[7];
          iVar9 = FUN_0c16a7a0();
          if (iVar9 != 0) goto LAB_0c17cce2;
          *(undefined1 *)(unaff_r7[2] + *unaff_r7) = *(undefined1 *)((int)unaff_r7 + 0x17);
        }
      }
      uVar8 = puVar4[8];
      if (*(char *)((int)unaff_r5 + 0x22) == '\0') {
        iVar3 = unaff_r7[1] + (int)puVar4;
        unaff_r7[2] = uVar8;
        iVar9 = get_warmup_stretch_anim_period();
        uVar8 = unaff_r7[2];
        if (iVar9 != 0) goto LAB_0c17cce2;
LAB_0c17ce66:
        puVar4[7] = iVar3;
        for (uVar12 = 0; uVar12 < uVar8; uVar12 = uVar12 + unaff_r7[2]) {
          uVar6 = (uint)*(byte *)(iVar3 + uVar12);
          if (0xb1 < uVar6) {
            uVar6 = uVar6 + 0xf;
          }
          bVar2 = *(byte *)(uVar6 * 4 + 0x2c662e58);
          unaff_r7[2] = (uint)*(byte *)(uVar6 * 4 + 0x2c662e55);
          if ((bVar2 - 0x17 < 5) && (*(char *)((int)unaff_r5 + 0x22) != '\0')) {
            uVar7 = *(undefined4 *)(iVar3 + uVar12 + 1);
            uVar5 = *unaff_r5;
            unaff_r7[1] = uVar8;
            FUN_0c14ae6c(uVar5,uVar7);
            uVar8 = unaff_r7[1];
          }
        }
      }
      else {
        iVar3 = unaff_r5[2];
        if (uVar8 <= (uint)(unaff_r5[3] - iVar3)) {
          unaff_r5[2] = iVar3 + uVar8;
          goto LAB_0c17ce66;
        }
        iVar3 = media_main_sport_on_create();
        if (iVar3 != 0) goto LAB_0c17cce2;
      }
      if ((int)((uint)*(byte *)((int)puVar4 + 0x1a) << 0x1d) < 0) {
        iVar3 = FUN_0c17a92e();
        if (((iVar3 != 0) || (iVar3 = videography_bt_state(), iVar3 != 0)) ||
           (iVar3 = videography_bt_state(), iVar3 != 0)) goto LAB_0c17cce2;
        if (puVar4[0x15] != 0) {
          iVar3 = FUN_0c14e194();
          puVar4[0x16] = iVar3;
          if ((iVar3 == 0) || (iVar3 = get_warmup_stretch_anim_period(), iVar3 != 0))
          goto LAB_0c17cce2;
        }
      }
      if (puVar4[0x10] != 0) {
        while (unaff_r7[3] < (int)puVar4[0x10]) {
          uVar13 = FUN_0c17ca24();
          iVar3 = (int)((ulonglong)uVar13 >> 0x20);
          if (iVar3 == 6) goto LAB_0c17cce2;
          iVar11 = puVar4[0xf];
          iVar9 = unaff_r7[3];
          *(int *)(iVar11 + iVar9 * 8) = (int)uVar13;
          *(int *)(iVar11 + iVar9 * 8 + 4) = iVar3;
          unaff_r7[3] = iVar9 + 1;
        }
      }
      *unaff_r9 = *unaff_r9 + 1;
      puVar4[0xe] = unaff_r9;
      goto LAB_0c17ca94;
    }
  }
  else {
LAB_0c17cce2:
    FUN_0c14c0d0();
  }
  puVar4 = (undefined4 *)0x0;
  uVar10 = 6;
LAB_0c17ca94:
  return CONCAT44(uVar10,puVar4);
}


