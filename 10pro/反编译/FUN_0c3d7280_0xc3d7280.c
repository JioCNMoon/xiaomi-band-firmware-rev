// FUN_0c3d7280 @ 0xc3d7280  (thumb)

void FUN_0c3d7280(int param_1,int param_2,int param_3,undefined4 *param_4)

{
  ushort uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  uint uVar5;
  undefined1 uVar6;
  undefined2 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int iVar13;
  short *psVar14;
  uint uVar15;
  int iVar16;
  undefined4 uVar17;
  uint uVar18;
  uint uVar19;
  uint uVar20;
  char *pcVar21;
  uint uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined1 uStack_54;
  uint uStack_48;
  uint uStack_44;
  undefined4 uStack_40;
  uint uStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_2c;
  
  **(int **)(iRam2010b988 + 0x38) = **(int **)(iRam2010b988 + 0x38) + 1;
  uVar6 = uRam200ce7d8;
  **(undefined4 **)(iRam2010b988 + 0x14) = param_4[2];
  iVar16 = iRam2010b988;
  *(undefined4 *)(*(int *)(iRam2010b988 + 0x14) + 4) = param_4[3];
  *(undefined4 *)(*(int *)(iVar16 + 0x14) + 8) = param_4[4];
  *(undefined4 *)(*(int *)(iVar16 + 0x14) + 0xc) = param_4[5];
  *(undefined4 *)(*(int *)(iVar16 + 0x14) + 0x10) = *(undefined4 *)(param_3 + 8);
  *(undefined4 *)(*(int *)(iVar16 + 0x14) + 0x14) = *(undefined4 *)(param_3 + 0xc);
  *(undefined4 *)(*(int *)(iVar16 + 0x14) + 0x18) = *(undefined4 *)(param_3 + 0x10);
  *(undefined4 *)(*(int *)(iVar16 + 0x14) + 0x1c) = *(undefined4 *)(param_3 + 0x14);
  uVar7 = FUN_0c3da1fc(*(undefined4 *)(param_2 + 8),uVar6);
  **(undefined2 **)(iRam2010b988 + 0x18) = uVar7;
  uVar7 = FUN_0c3da1fc(*(undefined4 *)(param_2 + 0xc),uRam200ce7d8);
  uVar6 = uRam200ce7d8;
  *(undefined2 *)(*(int *)(iRam2010b988 + 0x18) + 2) = uVar7;
  uVar7 = FUN_0c3da1fc(*(undefined4 *)(param_2 + 0x10),uVar6);
  iVar16 = iRam2010b988;
  *(undefined2 *)(*(int *)(iRam2010b988 + 0x18) + 4) = uVar7;
  uVar1 = *(ushort *)(param_4 + 7);
  if (uVar1 == 0x2ee) {
    uVar20 = 7;
  }
  else if (uVar1 < 0x2ef) {
    if (uVar1 == 100) {
      uVar20 = 4;
    }
    else if (uVar1 < 0x65) {
      if (uVar1 == 0x32) {
        uVar20 = 2;
      }
      else if (uVar1 == 0x4b) {
        uVar20 = 3;
      }
      else {
        uVar20 = (uint)(uVar1 == 0x19);
      }
    }
    else if (uVar1 == 0xfa) {
      uVar20 = 5;
    }
    else if (uVar1 == 500) {
      uVar20 = 6;
    }
    else {
      uVar20 = 0;
    }
  }
  else if (uVar1 == 0x5dc) {
    uVar20 = 10;
  }
  else if (uVar1 < 0x5dd) {
    if (uVar1 == 1000) {
      uVar20 = 8;
    }
    else if (uVar1 == 0x4e2) {
      uVar20 = 9;
    }
    else {
      uVar20 = 0;
    }
  }
  else if (uVar1 == 0x6d6) {
    uVar20 = 0xb;
  }
  else if (uVar1 == 2000) {
    uVar20 = 0xc;
  }
  else {
    uVar20 = 0;
  }
  iVar13 = (param_4[6] & 0xffff) * 0x100;
  **(int **)(iVar16 + 0x24) = uVar20 + iVar13;
  iVar16 = iRam2010b988;
  uVar1 = *(ushort *)((int)param_4 + 0x1e);
  if (uVar1 == 0x2ee) {
    iVar13 = iVar13 + 7;
  }
  else if (uVar1 < 0x2ef) {
    if (uVar1 == 100) {
      iVar13 = iVar13 + 4;
    }
    else if (uVar1 < 0x65) {
      if (uVar1 == 0x32) {
        iVar13 = iVar13 + 2;
      }
      else if (uVar1 == 0x4b) {
        iVar13 = iVar13 + 3;
      }
      else if (uVar1 == 0x19) {
        iVar13 = iVar13 + 1;
      }
    }
    else if (uVar1 == 0xfa) {
      iVar13 = iVar13 + 5;
    }
    else if (uVar1 == 500) {
      iVar13 = iVar13 + 6;
    }
  }
  else if (uVar1 == 0x5dc) {
    iVar13 = iVar13 + 10;
  }
  else if (uVar1 < 0x5dd) {
    if (uVar1 == 1000) {
      iVar13 = iVar13 + 8;
    }
    else if (uVar1 == 0x4e2) {
      iVar13 = iVar13 + 9;
    }
  }
  else if (uVar1 == 0x6d6) {
    iVar13 = iVar13 + 0xb;
  }
  else if (uVar1 == 2000) {
    iVar13 = iVar13 + 0xc;
  }
  *(int *)(*(int *)(iRam2010b988 + 0x24) + 4) = iVar13;
  uVar1 = *(ushort *)(param_4 + 8);
  if (uVar1 == 0x2ee) {
    uVar20 = 7;
  }
  else if (uVar1 < 0x2ef) {
    if (uVar1 == 100) {
      uVar20 = 4;
    }
    else if (uVar1 < 0x65) {
      if (uVar1 == 0x32) {
        uVar20 = 2;
      }
      else if (uVar1 == 0x4b) {
        uVar20 = 3;
      }
      else {
        uVar20 = (uint)(uVar1 == 0x19);
      }
    }
    else if (uVar1 == 0xfa) {
      uVar20 = 5;
    }
    else if (uVar1 == 500) {
      uVar20 = 6;
    }
    else {
      uVar20 = 0;
    }
  }
  else if (uVar1 == 0x5dc) {
    uVar20 = 10;
  }
  else if (uVar1 < 0x5dd) {
    if (uVar1 == 1000) {
      uVar20 = 8;
    }
    else if (uVar1 == 0x4e2) {
      uVar20 = 9;
    }
    else {
      uVar20 = 0;
    }
  }
  else if (uVar1 == 0x6d6) {
    uVar20 = 0xb;
  }
  else if (uVar1 == 2000) {
    uVar20 = 0xc;
  }
  else {
    uVar20 = 0;
  }
  uVar8 = param_4[6] & 0xffff0000;
  *(uint *)(*(int *)(iVar16 + 0x24) + 8) = uVar20 + uVar8;
  uVar1 = *(ushort *)((int)param_4 + 0x22);
  if (uVar1 == 0x2ee) {
    uVar8 = uVar8 + 7;
  }
  else if (uVar1 < 0x2ef) {
    if (uVar1 == 100) {
      uVar8 = uVar8 + 4;
    }
    else if (uVar1 < 0x65) {
      if (uVar1 == 0x32) {
        uVar8 = uVar8 + 2;
      }
      else if (uVar1 == 0x4b) {
        uVar8 = uVar8 + 3;
      }
      else if (uVar1 == 0x19) {
        uVar8 = uVar8 + 1;
      }
    }
    else if (uVar1 == 0xfa) {
      uVar8 = uVar8 + 5;
    }
    else if (uVar1 == 500) {
      uVar8 = uVar8 + 6;
    }
  }
  else if (uVar1 == 0x5dc) {
    uVar8 = uVar8 + 10;
  }
  else if (uVar1 < 0x5dd) {
    if (uVar1 == 1000) {
      uVar8 = uVar8 + 8;
    }
    else if (uVar1 == 0x4e2) {
      uVar8 = uVar8 + 9;
    }
  }
  else if (uVar1 == 0x6d6) {
    uVar8 = uVar8 + 0xb;
  }
  else if (uVar1 == 2000) {
    uVar8 = uVar8 + 0xc;
  }
  *(uint *)(*(int *)(iVar16 + 0x24) + 0xc) = uVar8;
  uVar1 = *(ushort *)(param_3 + 0x1c);
  if (uVar1 == 0x2ee) {
    uVar20 = 7;
  }
  else if (uVar1 < 0x2ef) {
    if (uVar1 == 100) {
      uVar20 = 4;
    }
    else if (uVar1 < 0x65) {
      if (uVar1 == 0x32) {
        uVar20 = 2;
      }
      else if (uVar1 == 0x4b) {
        uVar20 = 3;
      }
      else {
        uVar20 = (uint)(uVar1 == 0x19);
      }
    }
    else if (uVar1 == 0xfa) {
      uVar20 = 5;
    }
    else if (uVar1 == 500) {
      uVar20 = 6;
    }
    else {
      uVar20 = 0;
    }
  }
  else if (uVar1 == 0x5dc) {
    uVar20 = 10;
  }
  else if (uVar1 < 0x5dd) {
    if (uVar1 == 1000) {
      uVar20 = 8;
    }
    else if (uVar1 == 0x4e2) {
      uVar20 = 9;
    }
    else {
      uVar20 = 0;
    }
  }
  else if (uVar1 == 0x6d6) {
    uVar20 = 0xb;
  }
  else if (uVar1 == 2000) {
    uVar20 = 0xc;
  }
  else {
    uVar20 = 0;
  }
  iVar13 = (*(uint *)(param_3 + 0x18) & 0xffff) * 0x100;
  *(uint *)(*(int *)(iVar16 + 0x24) + 0x10) = uVar20 + iVar13;
  uVar1 = *(ushort *)(param_3 + 0x1e);
  if (uVar1 == 0x2ee) {
    iVar13 = iVar13 + 7;
  }
  else if (uVar1 < 0x2ef) {
    if (uVar1 == 100) {
      iVar13 = iVar13 + 4;
    }
    else if (uVar1 < 0x65) {
      if (uVar1 == 0x32) {
        iVar13 = iVar13 + 2;
      }
      else if (uVar1 == 0x4b) {
        iVar13 = iVar13 + 3;
      }
      else if (uVar1 == 0x19) {
        iVar13 = iVar13 + 1;
      }
    }
    else if (uVar1 == 0xfa) {
      iVar13 = iVar13 + 5;
    }
    else if (uVar1 == 500) {
      iVar13 = iVar13 + 6;
    }
  }
  else if (uVar1 == 0x5dc) {
    iVar13 = iVar13 + 10;
  }
  else if (uVar1 < 0x5dd) {
    if (uVar1 == 1000) {
      iVar13 = iVar13 + 8;
    }
    else if (uVar1 == 0x4e2) {
      iVar13 = iVar13 + 9;
    }
  }
  else if (uVar1 == 0x6d6) {
    iVar13 = iVar13 + 0xb;
  }
  else if (uVar1 == 2000) {
    iVar13 = iVar13 + 0xc;
  }
  *(int *)(*(int *)(iVar16 + 0x24) + 0x14) = iVar13;
  uVar1 = *(ushort *)(param_3 + 0x20);
  if (uVar1 == 0x2ee) {
    uVar20 = 7;
  }
  else if (uVar1 < 0x2ef) {
    if (uVar1 == 100) {
      uVar20 = 4;
    }
    else if (uVar1 < 0x65) {
      if (uVar1 == 0x32) {
        uVar20 = 2;
      }
      else if (uVar1 == 0x4b) {
        uVar20 = 3;
      }
      else {
        uVar20 = (uint)(uVar1 == 0x19);
      }
    }
    else if (uVar1 == 0xfa) {
      uVar20 = 5;
    }
    else if (uVar1 == 500) {
      uVar20 = 6;
    }
    else {
      uVar20 = 0;
    }
  }
  else if (uVar1 == 0x5dc) {
    uVar20 = 10;
  }
  else if (uVar1 < 0x5dd) {
    if (uVar1 == 1000) {
      uVar20 = 8;
    }
    else if (uVar1 == 0x4e2) {
      uVar20 = 9;
    }
    else {
      uVar20 = 0;
    }
  }
  else if (uVar1 == 0x6d6) {
    uVar20 = 0xb;
  }
  else if (uVar1 == 2000) {
    uVar20 = 0xc;
  }
  else {
    uVar20 = 0;
  }
  uVar8 = *(uint *)(param_3 + 0x18) & 0xffff0000;
  *(uint *)(*(int *)(iVar16 + 0x24) + 0x18) = uVar20 + uVar8;
  uVar1 = *(ushort *)(param_3 + 0x22);
  if (uVar1 == 0x2ee) {
    uVar8 = uVar8 + 7;
  }
  else if (uVar1 < 0x2ef) {
    if (uVar1 == 100) {
      uVar8 = uVar8 + 4;
    }
    else if (uVar1 < 0x65) {
      if (uVar1 == 0x32) {
        uVar8 = uVar8 + 2;
      }
      else if (uVar1 == 0x4b) {
        uVar8 = uVar8 + 3;
      }
      else if (uVar1 == 0x19) {
        uVar8 = uVar8 + 1;
      }
    }
    else if (uVar1 == 0xfa) {
      uVar8 = uVar8 + 5;
    }
    else if (uVar1 == 500) {
      uVar8 = uVar8 + 6;
    }
  }
  else if (uVar1 == 0x5dc) {
    uVar8 = uVar8 + 10;
  }
  else if (uVar1 < 0x5dd) {
    if (uVar1 == 1000) {
      uVar8 = uVar8 + 8;
    }
    else if (uVar1 == 0x4e2) {
      uVar8 = uVar8 + 9;
    }
  }
  else if (uVar1 == 0x6d6) {
    uVar8 = uVar8 + 0xb;
  }
  else if (uVar1 == 2000) {
    uVar8 = uVar8 + 0xc;
  }
  *(uint *)(*(int *)(iVar16 + 0x24) + 0x1c) = uVar8;
  **(undefined4 **)(iVar16 + 0x28) = 0;
  uVar20 = FUN_0c3da3e4(0x40);
  psVar14 = *(short **)(iRam2010b988 + 0x18);
  pcVar21 = *(char **)(iRam2010b988 + 0x3c);
  sVar2 = psVar14[1];
  sVar3 = *psVar14;
  sVar4 = psVar14[2];
  uVar8 = *(uint *)(pcVar21 + 4);
  uVar15 = *(uint *)(pcVar21 + 0x18);
  if (uVar20 != 0) {
    FUN_0c130d20(7,0x2cb7eda0,0x2cb7eb94,uVar20);
    uStack_48 = 0;
    uStack_44 = 0;
    uStack_40 = 0;
    uStack_3c = 0;
    if (**(char **)(iRam2010b988 + 0x3c) != '\0') {
      **(char **)(iRam2010b988 + 0x3c) = '\0';
      iVar16 = *(int *)(iRam2010b988 + 0x3c);
      FUN_0c130d20(7,0x2cb7edb0,0x2cb7eb94,*(undefined4 *)(iVar16 + 4),*(undefined4 *)(iVar16 + 8),
                   *(undefined4 *)(iVar16 + 0xc),*(undefined4 *)(iVar16 + 0x10),
                   *(undefined4 *)(iVar16 + 0x14),*(undefined4 *)(iVar16 + 0x18));
    }
    goto LAB_0c3d7540;
  }
  uStack_48 = uVar20;
  uStack_44 = uVar20;
  uStack_40 = uVar20;
  uStack_3c = uVar20;
  if (*pcVar21 == '\0') goto LAB_0c3d7540;
  *pcVar21 = '\0';
  iVar16 = *(int *)(iRam2010b988 + 0x3c);
  uVar9 = *(undefined4 *)(iVar16 + 0x18);
  uVar10 = *(undefined4 *)(iVar16 + 0x14);
  uVar11 = *(undefined4 *)(iVar16 + 0x10);
  uVar12 = *(undefined4 *)(iVar16 + 0xc);
  uVar17 = *(undefined4 *)(iVar16 + 8);
  FUN_0c130d20(7,0x2cb7edb0,0x2cb7eb94,*(undefined4 *)(iVar16 + 4),uVar17,uVar12,uVar11,uVar10,uVar9
              );
  uStack_38 = uVar20;
  uStack_34 = uVar20;
  uStack_30 = uVar20;
  uStack_2c = uVar20;
  FUN_0c141fe0(0,&uStack_38);
  iVar16 = uStack_34 +
           ((((uStack_34 << 5 | uStack_38 >> 0x1b) - uStack_34) -
            (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
           (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
  uVar20 = (int)uStack_30 / 1000;
  uVar18 = uStack_38 * 1000000 + uVar20;
  uVar20 = uStack_34 +
           (((iVar16 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar16) -
           (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
           (uint)CARRY4(uStack_38 * 999999,uStack_38) +
           ((int)uVar20 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar20);
  if ((uVar8 == *(uint *)(param_1 + 0x20)) &&
     (-((uVar20 - *(int *)(param_1 + 0x2c)) - (uint)(uVar18 < *(uint *)(param_1 + 0x28))) <
      (uint)(uVar18 - *(uint *)(param_1 + 0x28) < 1000000))) goto LAB_0c3d7540;
  *(uint *)(param_1 + 0x28) = uVar18;
  uStack_54 = (undefined1)uVar8;
  *(uint *)(param_1 + 0x2c) = uVar20;
  uStack_40 = CONCAT31(uStack_40._1_3_,uStack_54);
  *(uint *)(param_1 + 0x20) = uVar8 & 0xff;
  uStack_48 = uVar18;
  uStack_44 = uVar20;
  if ((uVar8 & 0xff) != 0) {
    uVar6 = FUN_0c3d7048(param_1,&uStack_48);
    uStack_40 = CONCAT31(uStack_40._1_3_,uVar6);
    *(uint *)(param_1 + 0x180) = uStack_48;
    *(uint *)(param_1 + 0x184) = uStack_44;
    *(uint *)(param_1 + 0x188) = uStack_40;
    *(uint *)(param_1 + 0x18c) = uStack_3c;
  }
  uVar19 = uStack_40;
  uStack_40._0_2_ =
       CONCAT11((char)*(undefined4 *)(*(int *)(iRam2010b988 + 0x3c) + 0xc),(undefined1)uStack_40);
  uVar5 = uStack_40;
  uStack_40._3_1_ = SUB41(uVar19,3);
  uVar22 = uVar15;
  if (uVar15 == 0) {
LAB_0c3d79a8:
    uStack_40._0_3_ = CONCAT12((char)uVar22,(ushort)uStack_40);
  }
  else {
    uVar22 = uVar15 & 1;
    if (uVar22 == 0) {
      if ((int)(uVar15 << 0x1e) < 0) {
        uVar22 = 4;
        uStack_40._0_3_ = CONCAT12(4,(ushort)uStack_40);
      }
      else {
        if ((uVar15 & 0xc) != 0) {
          uVar22 = 3;
          goto LAB_0c3d79a8;
        }
        uVar22 = uVar19 >> 0x10 & 0xff;
        uStack_40 = uVar5;
      }
    }
    else {
      uStack_40._0_3_ = CONCAT12(1,(ushort)uStack_40);
    }
  }
  FUN_0c130d20(6,0x2cb7ee38,0x2cb7eb94,uVar22,uVar17,uVar12,uVar11,uVar10,uVar9);
  uVar23 = FUN_0c67ddd8((int)sVar3);
  uVar24 = FUN_0c67ddd8((int)sVar2);
  uVar25 = FUN_0c67ddd8((int)sVar4);
  uVar24 = _fusion_async_cb((int)uVar24,(int)((ulonglong)uVar24 >> 0x20));
  uVar23 = _fusion_async_cb((int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
  uVar23 = fusion_center_subscribe_all
                     ((int)uVar24,(int)((ulonglong)uVar24 >> 0x20),(int)uVar23,
                      (int)((ulonglong)uVar23 >> 0x20));
  uVar24 = _fusion_async_cb((int)uVar25,(int)((ulonglong)uVar25 >> 0x20));
  uVar9 = fusion_center_subscribe_all
                    ((int)uVar23,(int)((ulonglong)uVar23 >> 0x20),(int)uVar24,
                     (int)((ulonglong)uVar24 >> 0x20));
  uVar23 = FUN_0c681464(uVar9);
  sRam2010b96a = FUN_0c67e40c((int)uVar23,(int)((ulonglong)uVar23 >> 0x20));
  uVar19 = uStack_40;
  iVar16 = (int)sRam2010b96a - (int)sRam2010b96c;
  if (iVar16 < 0) {
    iVar16 = -iVar16;
  }
  if ((100 < iVar16) && (sRam2010b96c != 0)) {
    uStack_40._0_2_ = (ushort)uStack_40 & 0xff00;
    uStack_40._3_1_ = SUB41(uVar19,3);
    uStack_40._0_3_ = CONCAT12(0x1f,(ushort)uStack_40);
    FUN_0c3d7200(param_1,&uStack_48);
    FUN_0c130d20(7,0x2cb7ee4c,0x2cb7eb94,(int)sRam2010b96a - (int)sRam2010b96c);
  }
  uVar19 = uVar18 - uRam2010b970;
  uVar20 = (uVar20 - iRam2010b974) - (uint)(uVar18 < uRam2010b970);
  if (uVar20 == 0 && (27999999 < uVar19) <= uVar20) {
    if (uRam2010b964 != 0 || uVar15 != 0) {
      uStack_40 = uStack_40 & 0xffffff00;
      FUN_0c3d7200(param_1,&uStack_48);
      uRam2010b964 = uVar15;
      FUN_0c130d20(6,0x2cb7ee60,0x2cb7eb94,uVar15);
    }
  }
  else {
    FUN_0c3d7200(param_1,&uStack_48,uVar19,uVar20 - (27999999 >= uVar19));
    uRam2010b964 = uVar15;
    FUN_0c130d20(6,0x2cb7ee80,0x2cb7eb94,uStack_40 & 0xff,uVar8);
  }
  sRam2010b96c = sRam2010b96a;
LAB_0c3d7540:
  uStack_38 = 0;
  uStack_34 = 0;
  uStack_30 = 0;
  uStack_2c = 0;
  FUN_0c141fe0(0,&uStack_38);
  FUN_0c67e7f8(*param_4,param_4[1],1000,0);
  LE_Set_Resolvable_Private_Address_Timeout(param_1,0,0x2cb7eea4);
  return;
}


