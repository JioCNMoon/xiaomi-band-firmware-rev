// realtime_view_update_cb @ 0xc16a2fc  (thumb)

undefined8 realtime_view_update_cb(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 extraout_r1;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  int extraout_r1_02;
  uint uVar2;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  undefined4 *unaff_r10;
  int *piVar3;
  int unaff_r11;
  undefined4 *puVar4;
  undefined8 uVar5;
  
  do {
    if (unaff_r6 != 0) {
      FUN_0c14e63a(unaff_r7 + 8,0x2c);
      param_2 = extraout_r1_01;
    }
    uVar5 = FUN_0c14e7ae(unaff_r7 + 8,param_2,unaff_r10[2],unaff_r10[3]);
    param_2 = (undefined4)((ulonglong)uVar5 >> 0x20);
    if ((int)uVar5 != 0) goto LAB_0c16a32e;
    unaff_r6 = unaff_r6 + 1;
    unaff_r10 = unaff_r10 + 2;
  } while (unaff_r6 < unaff_r4);
  FUN_0c14e6e8(unaff_r7 + 8,0x2c663417);
  if ((unaff_r4 < 0) ||
     (puVar4 = (undefined4 *)(unaff_r11 + unaff_r4 * 8),
     iVar1 = FUN_0c14e7ae(unaff_r7 + 8,extraout_r1,*puVar4,puVar4[1]), iVar1 == 0)) {
    FUN_0c14e6e8(unaff_r7 + 8,0x2c66341d);
    FUN_0c14efb0(unaff_r7 + 8);
    if (extraout_r1_00 != 6) {
      uVar5 = render_item_view();
      FUN_0c14c0d0();
      if ((int)((ulonglong)uVar5 >> 0x20) != 6) {
        if (unaff_r8 == 3) {
          return uVar5;
        }
        FUN_0c14ec14();
        if (extraout_r1_02 != 6) {
          if (extraout_r1_02 != -1) {
            FUN_0c14c0d0();
            iVar1 = go_to_tips_confirm_ecb();
            if (iVar1 == 0) goto LAB_0c16a3ee;
            uVar2 = (uint)*(ushort *)(*(int *)(unaff_r7 + 4) * 2 + 0x2c6618a2);
            piVar3 = *(int **)(*(int *)(iVar1 + 0x30) + uVar2 * 8);
            if (0xfffffff4 < *(uint *)(*(int *)(iVar1 + 0x30) + uVar2 * 8 + 4)) {
              *piVar3 = *piVar3 + 1;
            }
          }
          iVar1 = FUN_0c14d484();
          FUN_0c14c0d0();
          if (-1 < iVar1) {
            return uVar5;
          }
        }
      }
    }
  }
  else {
LAB_0c16a32e:
    FUN_0c14b038(unaff_r7 + 8);
  }
LAB_0c16a3ee:
  FUN_0c14c0d0();
  return 0x600000000;
}


