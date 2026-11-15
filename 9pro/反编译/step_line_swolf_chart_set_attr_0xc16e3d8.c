// step_line_swolf_chart_set_attr @ 0xc16e3d8  (thumb)

undefined8 step_line_swolf_chart_set_attr(undefined4 param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 extraout_r1;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  bool bVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  uint uStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uStack_38 = 0;
  uStack_34 = 3;
  uVar16 = sport_record_list_data_release();
  uVar14 = (undefined4)((ulonglong)uVar16 >> 0x20);
  uVar13 = (undefined4)uVar16;
  uVar17 = sport_record_notify_handler(param_1,&uStack_48,uVar13,uVar14);
  uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
  if ((int)uVar17 == 0) {
    iVar3 = func_0x0c442bbe(uVar13,uVar14,&iStack_4c,&uStack_50);
    if ((iVar3 == 0) || (iStack_44 != 0 || uStack_50 != uStack_48)) {
      iVar3 = 0;
      uVar10 = 1;
      while( true ) {
        uVar9 = uVar10 - 1;
        iVar6 = iVar3 + -1 + (uint)(uVar10 != 0);
        uVar12 = uStack_48 - uVar10;
        iVar11 = (iStack_44 - iVar3) - (uint)(uStack_48 < uVar10);
        if ((int)((iVar6 - iVar11) - (uint)(uVar9 < uVar12)) < 0 ==
            (SBORROW4(iVar6,iVar11) != SBORROW4(iVar6 - iVar11,(uint)(uVar9 < uVar12)))) break;
        uVar17 = heartrate_record(param_1,iVar6,uVar13,uVar14,uVar9,iVar6,&uStack_38);
        uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
        iVar4 = (int)uVar17;
        if (iVar4 < 0) goto LAB_0c16e520;
        uVar17 = heartrate_record(param_1,uVar7,uVar13,uVar14,uVar12,iVar11,&uStack_40);
        uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
        if ((int)uVar17 < 0) goto LAB_0c16e520;
        if ((int)uVar17 == 0) {
          if (iVar4 != 0) {
            uVar17 = func_0x0c441c2c(param_1,iVar6,uVar13,uVar14,uVar9,iVar6);
            uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
            if (-1 < (int)uVar17) goto LAB_0c16e502;
            goto LAB_0c16e520;
          }
        }
        else {
          uVar17 = on_language_changed(param_1,iVar6,uVar13,uVar14,uVar9,iVar6,uStack_40,uStack_3c);
          uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
          if ((int)uVar17 < 0) goto LAB_0c16e520;
          if (iVar4 == 0) {
            uVar17 = func_0x0c441c2c(param_1,uVar7,uVar13,uVar14,uVar12,iVar11);
            uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
            if ((int)uVar17 < 0) goto LAB_0c16e520;
          }
          else {
LAB_0c16e502:
            uVar17 = on_language_changed(param_1,uVar7,uVar13,uVar14,uVar12,iVar11,uStack_38,
                                         uStack_34);
            uVar7 = (undefined4)((ulonglong)uVar17 >> 0x20);
            if ((int)uVar17 < 0) {
              uStack_38 = 0;
              uStack_34 = 3;
              goto LAB_0c16e520;
            }
            uStack_38 = 0;
            uStack_34 = 3;
          }
        }
        bVar15 = 0xfffffffe < uVar10;
        uVar10 = uVar10 + 1;
        iVar3 = iVar3 + (uint)bVar15;
      }
    }
    else if (1 < uStack_50) {
      uVar10 = 0;
      puVar5 = (undefined8 *)(iStack_4c + -8);
      puVar8 = (undefined8 *)(iStack_4c + uStack_50 * 8);
      do {
        puVar1 = puVar8 + -1;
        puVar2 = puVar5 + 1;
        uVar13 = *(undefined4 *)puVar2;
        uVar14 = *(undefined4 *)((int)puVar5 + 0xc);
        uVar10 = uVar10 + 1;
        *puVar2 = *puVar1;
        *(undefined4 *)puVar1 = uVar13;
        *(undefined4 *)((int)puVar8 + -4) = uVar14;
        puVar5 = puVar2;
        puVar8 = puVar1;
      } while (uVar10 < (uStack_50 - 1) - uVar10);
    }
  }
  else {
LAB_0c16e520:
    FUN_0c14c0d0(param_1,uVar7,uStack_38,uStack_34);
    FUN_0c14c0d0(param_1,extraout_r1,uVar13,uVar14);
    uVar16 = 0x600000000;
  }
  return uVar16;
}


