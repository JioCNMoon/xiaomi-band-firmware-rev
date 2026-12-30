// FUN_0c170b24 @ 0xc170b24  (thumb)

undefined4 FUN_0c170b24(undefined4 param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 extraout_r1;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  int extraout_r1_00;
  undefined4 extraout_r1_01;
  int iVar8;
  undefined4 extraout_r1_02;
  int iVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  uint in_stack_00000000;
  undefined4 *in_stack_00000004;
  undefined4 *puStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined1 auStack_40 [28];
  
  FUN_0c14e910(param_1,auStack_40,0);
  uVar14 = sport_record_list_data_release
                     (param_1,extraout_r1,*in_stack_00000004,in_stack_00000004[1]);
  iVar5 = (int)((ulonglong)uVar14 >> 0x20);
  uVar3 = (undefined4)uVar14;
  if (iVar5 == 6) {
    uVar14 = 0x300000000;
    iVar8 = 6;
  }
  else {
    uVar15 = FUN_0c14ec14(param_1,iVar5,uVar3,iVar5,0x72);
    uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
    uVar14 = sport_record_list_data_release(param_1,uVar6,(int)uVar15,uVar6);
    iVar7 = (int)((ulonglong)uVar14 >> 0x20);
    uVar2 = (undefined4)uVar14;
    FUN_0c14c0d0(param_1,iVar7,(int)uVar15,uVar6);
    iVar8 = extraout_r1_00;
    if (iVar7 != 6) {
      uVar15 = sport_record_notify_handler(param_1,&uStack_48,uVar2,iVar7);
      iVar8 = (int)((ulonglong)uVar15 >> 0x20);
      if (-1 < (int)uVar15) {
        puStack_4c = in_stack_00000004 + 2;
        iVar9 = (int)in_stack_00000000 >> 0x1f;
        uVar12 = 0;
        iVar4 = 0;
        while( true ) {
          iVar11 = iStack_44;
          uVar1 = uStack_48;
          if ((int)((iVar4 - iStack_44) - (uint)(uVar12 < uStack_48)) < 0 ==
              (SBORROW4(iVar4,iStack_44) != SBORROW4(iVar4 - iStack_44,(uint)(uVar12 < uStack_48))))
          {
            FUN_0c14c0d0(param_1,iVar8,uVar3,iVar5);
            FUN_0c14c0d0(param_1,extraout_r1_01,uVar2,iVar7);
            uVar3 = FUN_0c14efb0(auStack_40);
            return uVar3;
          }
          uVar15 = FUN_0c1550e8(param_1,iVar8,uVar2,iVar7,uVar12,iVar4);
          uVar6 = (undefined4)((ulonglong)uVar15 >> 0x20);
          uVar15 = startup_upgrade_fail_cb(param_1,uVar6,(int)uVar15,uVar6);
          iVar8 = (int)((ulonglong)uVar15 >> 0x20);
          if (iVar8 == 6) break;
          FUN_0c14e810(auStack_40,iVar8,(int)uVar15,iVar8);
          uVar10 = uVar12 + 1;
          iVar8 = iVar4 + (uint)(0xfffffffe < uVar12);
          iVar11 = iVar11 + -1 + (uint)(uVar1 != 0);
          bVar13 = uVar12 < uVar1 - 1;
          if ((((int)((iVar4 - iVar11) - (uint)bVar13) < 0 !=
                (SBORROW4(iVar4,iVar11) != SBORROW4(iVar4 - iVar11,(uint)bVar13))) &&
              ((int)((iVar8 - iVar9) - (uint)(uVar10 < in_stack_00000000)) < 0 !=
               (SBORROW4(iVar8,iVar9) != SBORROW4(iVar8 - iVar9,(uint)(uVar10 < in_stack_00000000)))
              )) && (iVar4 = FUN_0c14e7ae(auStack_40,iVar8,*puStack_4c,puStack_4c[1]), iVar4 != 0))
          break;
          puStack_4c = puStack_4c + 2;
          uVar12 = uVar10;
          iVar4 = iVar8;
        }
      }
    }
  }
  FUN_0c14c0d0(param_1,iVar8,uVar3,iVar5);
  FUN_0c14c0d0(param_1,extraout_r1_02,(int)uVar14,(int)((ulonglong)uVar14 >> 0x20));
  FUN_0c14b038(auStack_40);
  return 0;
}


