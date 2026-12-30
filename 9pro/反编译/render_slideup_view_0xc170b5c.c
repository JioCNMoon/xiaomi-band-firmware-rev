// render_slideup_view @ 0xc170b5c  (thumb)

undefined4 render_slideup_view(void)

{
  int iVar1;
  undefined4 uVar2;
  int extraout_r1;
  uint uVar3;
  uint in_r3;
  undefined4 uVar4;
  uint unaff_r5;
  int unaff_r7;
  int unaff_r11;
  uint uVar5;
  bool bVar6;
  undefined8 uVar7;
  uint uStack00000000;
  
  uStack00000000 = in_r3;
  uVar7 = FUN_0c14ec14();
  *(undefined8 *)(unaff_r7 + 0x10) = uVar7;
  sport_record_list_data_release();
  FUN_0c14c0d0();
  if ((extraout_r1 == 6) || (iVar1 = sport_record_notify_handler(), iVar1 < (int)unaff_r5)) {
LAB_0c170c52:
    FUN_0c14c0d0();
    FUN_0c14c0d0();
    FUN_0c14b038(unaff_r7 + 0x20);
    uVar2 = 0;
  }
  else {
    *(int *)(unaff_r7 + 0x14) = unaff_r11 + 8;
    *(int *)(unaff_r7 + 4) = *(int *)(unaff_r7 + 0x60) >> 0x1f;
    uVar5 = unaff_r5;
    while( true ) {
      *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)(unaff_r7 + 0x18);
      *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(unaff_r7 + 0x1c);
      bVar6 = unaff_r5 < *(uint *)(unaff_r7 + 0x10);
      iVar1 = *(int *)(unaff_r7 + 0xc);
      if ((int)((uVar5 - iVar1) - (uint)bVar6) < 0 ==
          (SBORROW4(uVar5,iVar1) != SBORROW4(uVar5 - iVar1,(uint)bVar6))) break;
      uStack00000000 = unaff_r5;
      FUN_0c1550e8();
      uVar7 = startup_upgrade_fail_cb();
      iVar1 = (int)((ulonglong)uVar7 >> 0x20);
      if (iVar1 == 6) goto LAB_0c170c52;
      FUN_0c14e810(unaff_r7 + 0x20,iVar1,(int)uVar7,iVar1);
      *(uint *)(unaff_r7 + 8) = unaff_r5 + 1;
      uVar3 = uVar5 + (0xfffffffe < unaff_r5);
      iVar1 = *(int *)(unaff_r7 + 0xc) + -1 + (uint)(*(int *)(unaff_r7 + 0x10) != 0);
      bVar6 = unaff_r5 < *(int *)(unaff_r7 + 0x10) - 1U;
      if (((int)((uVar5 - iVar1) - (uint)bVar6) < 0 !=
           (SBORROW4(uVar5,iVar1) != SBORROW4(uVar5 - iVar1,(uint)bVar6))) &&
         (bVar6 = *(uint *)(unaff_r7 + 8) < *(uint *)(unaff_r7 + 0x60),
         iVar1 = *(int *)(unaff_r7 + 4),
         (int)((uVar3 - iVar1) - (uint)bVar6) < 0 !=
         (SBORROW4(uVar3,iVar1) != SBORROW4(uVar3 - iVar1,(uint)bVar6)))) {
        uVar2 = **(undefined4 **)(unaff_r7 + 0x14);
        uVar4 = (*(undefined4 **)(unaff_r7 + 0x14))[1];
        *(uint *)(unaff_r7 + 0x10) = uVar3;
        iVar1 = FUN_0c14e7ae(unaff_r7 + 0x20,uVar3,uVar2,uVar4);
        uVar3 = *(uint *)(unaff_r7 + 0x10);
        if (iVar1 != 0) goto LAB_0c170c52;
      }
      unaff_r5 = *(uint *)(unaff_r7 + 8);
      *(int *)(unaff_r7 + 0x14) = *(int *)(unaff_r7 + 0x14) + 8;
      uVar5 = uVar3;
    }
    FUN_0c14c0d0();
    FUN_0c14c0d0();
    uVar2 = FUN_0c14efb0(unaff_r7 + 0x20);
  }
  return uVar2;
}


