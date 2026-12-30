// FUN_0c17bb74 @ 0xc17bb74  (thumb)

longlong FUN_0c17bb74(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     int param_5,undefined4 *param_6)

{
  int iVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  undefined4 extraout_r1;
  uint uVar5;
  uint uVar6;
  int extraout_r1_00;
  uint extraout_r1_01;
  undefined4 extraout_r1_02;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  int iVar12;
  bool bVar13;
  undefined8 uVar14;
  longlong lVar15;
  uint uStack_40;
  uint uStack_3c;
  uint uStack_38;
  int iStack_34;
  
  uVar10 = *param_6;
  uVar11 = param_6[1];
  if (param_5 < 2) {
    uVar8 = 0;
    uVar9 = 3;
  }
  else {
    uVar8 = param_6[2];
    uVar9 = param_6[3];
  }
  uVar14 = FUN_0c17b934(param_1,param_2,param_3,param_4,0);
  uVar5 = (uint)((ulonglong)uVar14 >> 0x20);
  iVar3 = (int)uVar14;
  if ((iVar3 == 0) ||
     (uVar14 = FUN_0c152754(param_1,&uStack_38,uVar8,uVar9),
     uVar5 = (uint)((ulonglong)uVar14 >> 0x20), (int)uVar14 != 0)) {
    lVar2 = (ulonglong)uVar5 << 0x20;
    iVar12 = 3;
  }
  else {
    if (iStack_34 < 0) {
      lVar15 = 0x300000000;
      goto LAB_0c17bd06;
    }
    if (*(char *)(*(int *)(*(int *)(*(int *)(iVar3 + 0x28) + 0xc) + 0x28) + 4) == '\0') {
      lVar15 = sport_record_list_data_release(param_1,uVar5,uVar10,uVar11);
      iVar12 = (int)((ulonglong)lVar15 >> 0x20);
      iVar4 = (int)lVar15;
      lVar2 = lVar15;
      if (iVar12 != 6) {
        if (*(ushort *)(iVar4 + 6) - 0x15 < 9) {
          iVar7 = *(int *)(*(int *)(*(int *)(iVar4 + 0x28) + 0xc) + 0x28);
          uVar5 = (uint)*(ushort *)(iVar3 + 6);
          uVar6 = (uint)*(byte *)(iVar7 + 4);
          if (uVar6 != 0) goto LAB_0c17bbea;
          uStack_40 = *(uint *)(iVar4 + 0x30);
          iVar1 = -(uint)(*(uint *)(iVar3 + 0x30) < uStack_40);
          bVar13 = *(uint *)(iVar3 + 0x30) - uStack_40 < uStack_38;
          uStack_3c = 0;
          if ((int)((iVar1 - iStack_34) - (uint)bVar13) < 0 ==
              (SBORROW4(iVar1,iStack_34) != SBORROW4(iVar1 - iStack_34,(uint)bVar13))) {
            uStack_3c = uVar6;
            if (*(ushort *)(iVar4 + 6) != uVar5) goto LAB_0c17bc66;
            func_0x0c434b28(*(int *)(*(int *)(*(int *)(*(int *)(iVar3 + 0x28) + 0xc) + 0x28) + 8) +
                            (uStack_38 << *(sbyte *)(uVar5 + 0x2c66107f)) +
                            *(int *)(*(int *)(iVar3 + 0x28) + 0x10),
                            *(int *)(iVar7 + 8) + *(int *)(*(int *)(iVar4 + 0x28) + 0x10),
                            uStack_40 << *(sbyte *)(uVar5 + 0x2c66107f));
            uVar5 = extraout_r1_01;
LAB_0c17bcc4:
            FUN_0c14c0d0(param_1,uVar5,iVar4,iVar12);
            uVar5 = 3;
            goto LAB_0c17bcd2;
          }
        }
        else {
          uVar14 = sport_record_notify_handler(param_1,&uStack_40,iVar4,iVar12);
          uVar5 = (uint)((ulonglong)uVar14 >> 0x20);
          lVar2 = CONCAT44(uVar5,iVar4);
          if ((int)uVar14 != 0) goto LAB_0c17bbf0;
          iVar7 = -uStack_3c - (uint)(*(uint *)(iVar3 + 0x30) < uStack_40);
          bVar13 = *(uint *)(iVar3 + 0x30) - uStack_40 < uStack_38;
          if ((int)((iVar7 - iStack_34) - (uint)bVar13) < 0 ==
              (SBORROW4(iVar7,iStack_34) != SBORROW4(iVar7 - iStack_34,(uint)bVar13))) {
LAB_0c17bc66:
            for (uVar6 = 0; (int)-uStack_3c < (int)(uint)(uVar6 < uStack_40); uVar6 = uVar6 + 1) {
              FUN_0c154fe0(param_1,uVar5,iVar4,iVar12,uVar6);
              lVar2 = CONCAT44(extraout_r1_00,iVar4);
              if ((extraout_r1_00 == 6) ||
                 (uVar14 = FUN_0c155330(param_1,extraout_r1_00,param_3,param_4,uVar6 + uStack_38),
                 uVar5 = (uint)((ulonglong)uVar14 >> 0x20), lVar2 = CONCAT44(uVar5,iVar4),
                 (int)uVar14 < 0)) goto LAB_0c17bbf0;
            }
            goto LAB_0c17bcc4;
          }
        }
LAB_0c17bd06:
        iVar12 = (int)((ulonglong)lVar15 >> 0x20);
        FUN_0c14d9ea(param_1,0x2c661550);
        lVar2 = CONCAT44(extraout_r1_02,(int)lVar15);
      }
    }
    else {
      lVar15 = 0x300000000;
LAB_0c17bbea:
      iVar12 = (int)((ulonglong)lVar15 >> 0x20);
      FUN_0c17afc4(param_1);
      lVar2 = CONCAT44(extraout_r1,(int)lVar15);
    }
  }
LAB_0c17bbf0:
  FUN_0c14c0d0(param_1,(int)((ulonglong)lVar2 >> 0x20),(int)lVar2,iVar12);
  uVar5 = 6;
LAB_0c17bcd2:
  return (ulonglong)uVar5 << 0x20;
}


