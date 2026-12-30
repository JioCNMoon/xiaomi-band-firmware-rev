// FUN_0c17bb8e @ 0xc17bb8e  (thumb)

longlong FUN_0c17bb8e(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  sbyte sVar1;
  ushort uVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 extraout_r1;
  uint uVar8;
  int extraout_r1_00;
  uint extraout_r1_01;
  undefined4 extraout_r1_02;
  uint uVar9;
  int unaff_r7;
  undefined4 unaff_r8;
  uint uVar10;
  undefined4 unaff_r9;
  int iVar11;
  int iVar12;
  int iVar13;
  bool bVar14;
  undefined8 uVar15;
  longlong lVar16;
  uint uStack00000000;
  
  if (1 < param_3) {
    unaff_r8 = *(undefined4 *)(param_4 + 8);
    unaff_r9 = *(undefined4 *)(param_4 + 0xc);
  }
  uStack00000000 = 0;
  if (param_3 < 2) {
    unaff_r8 = 0;
    unaff_r9 = 3;
  }
  uVar15 = FUN_0c17b934();
  uVar10 = (uint)((ulonglong)uVar15 >> 0x20);
  iVar5 = (int)uVar15;
  if ((iVar5 == 0) ||
     (uVar15 = FUN_0c152754(param_1,unaff_r7 + 0x18,unaff_r8,unaff_r9),
     uVar10 = (uint)((ulonglong)uVar15 >> 0x20), (int)uVar15 != 0)) {
    lVar4 = (ulonglong)uVar10 << 0x20;
    iVar12 = 3;
  }
  else {
    uVar10 = *(uint *)(unaff_r7 + 0x18);
    iVar11 = *(int *)(unaff_r7 + 0x1c);
    if (iVar11 < 0) {
      lVar16 = 0x300000000;
      goto LAB_0c17bd06;
    }
    if (*(char *)(*(int *)(*(int *)(*(int *)(iVar5 + 0x28) + 0xc) + 0x28) + 4) == '\0') {
      lVar16 = sport_record_list_data_release(param_1);
      iVar12 = (int)((ulonglong)lVar16 >> 0x20);
      iVar6 = (int)lVar16;
      lVar4 = lVar16;
      if (iVar12 != 6) {
        uVar2 = *(ushort *)(iVar6 + 6);
        if (uVar2 - 0x15 < 9) {
          iVar7 = *(int *)(iVar5 + 0x28);
          iVar13 = *(int *)(iVar6 + 0x28);
          *(undefined4 *)(unaff_r7 + 4) = *(undefined4 *)(*(int *)(iVar7 + 0xc) + 0x28);
          *(undefined4 *)(unaff_r7 + 0xc) = *(undefined4 *)(*(int *)(iVar13 + 0xc) + 0x28);
          *(uint *)(unaff_r7 + 8) = (uint)*(ushort *)(iVar5 + 6);
          sVar1 = *(sbyte *)(*(int *)(unaff_r7 + 8) + 0x2c66107f);
          if (*(char *)(*(int *)(unaff_r7 + 0xc) + 4) != '\0') goto LAB_0c17bbea;
          uVar9 = *(uint *)(iVar6 + 0x30);
          *(uint *)(unaff_r7 + 0x10) = uVar9;
          *(undefined4 *)(unaff_r7 + 0x14) = 0;
          iVar3 = -(uint)(*(uint *)(iVar5 + 0x30) < uVar9);
          bVar14 = *(uint *)(iVar5 + 0x30) - uVar9 < uVar10;
          if ((int)((iVar3 - iVar11) - (uint)bVar14) < 0 ==
              (SBORROW4(iVar3,iVar11) != SBORROW4(iVar3 - iVar11,(uint)bVar14))) {
            uVar8 = *(uint *)(unaff_r7 + 8);
            if (uVar2 != uVar8) goto LAB_0c17bc66;
            func_0x0c434b28(*(int *)(*(int *)(unaff_r7 + 4) + 8) +
                            (uVar10 << sVar1) + *(int *)(iVar7 + 0x10),
                            *(int *)(*(int *)(unaff_r7 + 0xc) + 8) + *(int *)(iVar13 + 0x10),
                            uVar9 << sVar1);
            uVar8 = extraout_r1_01;
LAB_0c17bcc4:
            FUN_0c14c0d0(param_1,uVar8,iVar6,iVar12);
            uVar10 = 3;
            goto LAB_0c17bcd2;
          }
        }
        else {
          uVar15 = sport_record_notify_handler(param_1,unaff_r7 + 0x10,iVar6,iVar12);
          uVar8 = (uint)((ulonglong)uVar15 >> 0x20);
          lVar4 = CONCAT44(uVar8,iVar6);
          if ((int)uVar15 != 0) goto LAB_0c17bbf0;
          iVar7 = -*(int *)(unaff_r7 + 0x14) -
                  (uint)(*(uint *)(iVar5 + 0x30) < *(uint *)(unaff_r7 + 0x10));
          bVar14 = *(uint *)(iVar5 + 0x30) - *(uint *)(unaff_r7 + 0x10) < uVar10;
          if ((int)((iVar7 - iVar11) - (uint)bVar14) < 0 ==
              (SBORROW4(iVar7,iVar11) != SBORROW4(iVar7 - iVar11,(uint)bVar14))) {
LAB_0c17bc66:
            for (uVar9 = 0;
                -*(int *)(unaff_r7 + 0x14) < (int)(uint)(uVar9 < *(uint *)(unaff_r7 + 0x10));
                uVar9 = uVar9 + 1) {
              uStack00000000 = uVar9;
              FUN_0c154fe0(param_1,uVar8,iVar6,iVar12);
              lVar4 = CONCAT44(extraout_r1_00,iVar6);
              if (extraout_r1_00 == 6) goto LAB_0c17bbf0;
              uStack00000000 = uVar9 + uVar10;
              uVar15 = FUN_0c155330(param_1);
              uVar8 = (uint)((ulonglong)uVar15 >> 0x20);
              lVar4 = CONCAT44(uVar8,iVar6);
              if ((int)uVar15 < 0) goto LAB_0c17bbf0;
            }
            goto LAB_0c17bcc4;
          }
        }
LAB_0c17bd06:
        iVar12 = (int)((ulonglong)lVar16 >> 0x20);
        FUN_0c14d9ea(param_1,0x2c661550);
        lVar4 = CONCAT44(extraout_r1_02,(int)lVar16);
      }
    }
    else {
      lVar16 = 0x300000000;
LAB_0c17bbea:
      iVar12 = (int)((ulonglong)lVar16 >> 0x20);
      FUN_0c17afc4(param_1);
      lVar4 = CONCAT44(extraout_r1,(int)lVar16);
    }
  }
LAB_0c17bbf0:
  FUN_0c14c0d0(param_1,(int)((ulonglong)lVar4 >> 0x20),(int)lVar4,iVar12);
  uVar10 = 6;
LAB_0c17bcd2:
  return (ulonglong)uVar10 << 0x20;
}


