// FUN_0c0910a8 @ 0xc0910a8  (thumb)

void FUN_0c0910a8(undefined4 param_1,int *param_2,int param_3,int param_4,int param_5,int param_6,
                 int param_7,undefined4 param_8,char param_9,uint *param_10)

{
  byte bVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  uint uVar13;
  uint *puVar14;
  uint *puVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  byte bVar22;
  byte bVar23;
  uint uVar24;
  int iVar25;
  int iVar26;
  uint *puVar27;
  uint uVar28;
  int iVar29;
  bool bVar30;
  int iStack_c8;
  int iStack_c4;
  uint uStack_c0;
  uint uStack_bc;
  int iStack_b8;
  int iStack_ac;
  int iStack_a0;
  uint uStack_98;
  uint uStack_90;
  uint *puStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_78;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [16];
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iStack_3c = -*(int *)(param_7 + 0x2c);
  uStack_40 = *(undefined4 *)(param_7 + 0x34);
  uStack_44 = *(undefined4 *)(param_7 + 0x30);
  iStack_30 = *(int *)(param_7 + 0x40);
  iStack_2c = *(int *)(param_7 + 0x44);
  sVar2 = (short)(iStack_3c / 10);
  iVar26 = (iStack_3c / 10) * -10 - *(int *)(param_7 + 0x2c);
  iVar3 = FUN_0c0aa094((int)sVar2);
  iVar4 = FUN_0c0aa094((int)(short)(sVar2 + 1));
  iVar5 = FUN_0c0aa094((int)(short)(sVar2 + 0x5a));
  iVar6 = FUN_0c0aa094((int)(short)(sVar2 + 0x5b));
  iStack_38 = iStack_30 << 8;
  iStack_34 = iStack_2c << 8;
  uVar9 = param_2[2] - *param_2;
  iVar12 = param_2[3] - param_2[1];
  iStack_4c = (iVar3 * (10 - iVar26) + iVar26 * iVar4) / 10 >> 5;
  iStack_48 = (iVar5 * (10 - iVar26) + iVar26 * iVar6) / 10 >> 5;
  iVar3 = uVar9 + 1;
  iVar4 = iVar12 + 1;
  if (param_9 == '\x0f') {
    iVar5 = FUN_0c0a9518(0x10);
    iStack_78 = iVar3 * (iVar5 + 7 >> 3);
    puVar27 = (uint *)0x0;
  }
  else {
    if (param_9 == '\x14') {
      iStack_78 = iVar3 * 2;
    }
    else {
      iVar5 = FUN_0c0a9518(param_9);
      iStack_78 = iVar3 * (iVar5 + 7 >> 3);
      if (param_9 != '\x12') {
        puVar27 = (uint *)0x0;
        goto LAB_0c0911b0;
      }
    }
    puVar27 = (uint *)(iStack_78 * iVar4 + (int)param_10);
  }
LAB_0c0911b0:
  bVar1 = *(byte *)(param_7 + 0x4d);
  iVar5 = *(int *)(param_7 + 0x2c);
  uVar10 = bVar1 & 0x10;
  uVar13 = ((uint)bVar1 << 0x1b) >> 0x1f;
  if (iVar5 == 0) {
    iVar6 = *(int *)(param_7 + 0x40) +
            (*(int *)(param_7 + 0x30) * ((param_4 + -1) - *(int *)(param_7 + 0x40)) >> 8);
    iVar20 = *(int *)(param_7 + 0x44) +
             (*(int *)(param_7 + 0x34) * ((param_5 + -1) - *(int *)(param_7 + 0x44)) >> 8);
    iVar26 = param_2[1];
    if (iVar20 <= param_2[1]) {
      iVar26 = iVar20;
    }
    iVar21 = *param_2;
    if (iVar6 <= *param_2) {
      iVar21 = iVar6;
    }
    if (param_2[2] <= iVar6) {
      iVar6 = param_2[2];
    }
    if (param_2[3] <= iVar20) {
      iVar20 = param_2[3];
    }
    uVar7 = FUN_0c0905dc(auStack_5c,iVar21,iVar26,&iStack_6c,&iStack_68);
    FUN_0c0905dc(uVar7,iVar6,iVar20,&uStack_64,&uStack_60);
    if (iVar3 < 2) {
      iVar6 = 0;
    }
    else {
      iVar6 = (int)((uStack_64 - iStack_6c) * 0x100) / (int)uVar9;
    }
    if (1 < iVar4) {
      iStack_a0 = (int)((uStack_60 - iStack_68) * 0x100) / iVar12;
      uStack_90 = iStack_6c + 0x80;
      iStack_ac = iStack_68 + 0x80;
      goto LAB_0c0911e0;
    }
    uStack_90 = iStack_6c + 0x80;
    iStack_ac = iStack_68 + 0x80;
  }
  else {
    iVar6 = 0;
    iStack_ac = 0;
    uStack_90 = 0;
  }
  if (iVar4 < 1) {
    return;
  }
  iStack_a0 = 0;
LAB_0c0911e0:
  puStack_88 = (uint *)((int)param_10 + uVar9 + 1);
  iStack_84 = 0;
  iVar4 = 0;
LAB_0c091206:
  puVar15 = puStack_88;
  iVar26 = iStack_84;
  if (iVar5 != 0) goto LAB_0c0915ee;
  iStack_80 = iStack_ac + (iVar4 >> 8);
  iVar26 = 0;
  iVar20 = iVar4;
  do {
    switch(param_9) {
    case '\x0e':
      goto code_r0x0c091314;
    case '\x0f':
      while( true ) {
        FUN_0c090bd8(param_3,param_4,param_5,param_6,uStack_90,iStack_80,iVar6,iVar26,iVar3,param_10
                     ,uVar13,3);
        param_10 = (uint *)((int)param_10 + iStack_78);
        if (puVar27 != (uint *)0x0) {
          puVar27 = (uint *)((int)puVar27 + iVar3);
        }
        if (iVar12 == iStack_84) {
          return;
        }
        iVar4 = iVar20 + iStack_a0;
        puVar15 = (uint *)((int)puStack_88 + iStack_78);
        iVar26 = iStack_84 + 1;
        if (iVar5 != 0) break;
        puStack_88 = (uint *)((int)puStack_88 + iStack_78);
        iVar20 = iVar20 + iStack_a0;
        iStack_80 = iStack_ac + (iVar20 >> 8);
        iStack_84 = iStack_84 + 1;
        iVar26 = 0;
      }
      break;
    case '\x10':
      if (iVar3 < 1) goto LAB_0c0913f2;
      if ((bVar1 & 0x10) != 0) {
        iVar25 = 0;
        iVar21 = 0;
        iVar4 = (int)uStack_90 >> 8;
        uVar16 = 0;
        puVar15 = param_10;
        uVar8 = uStack_90;
        if (iVar4 < 0) goto code_r0x0c091830;
        goto code_r0x0c0916c2;
      }
      uVar8 = uVar10;
      uVar16 = uVar10;
      uVar11 = uVar10;
      puVar15 = param_10;
      if (param_5 == 1) goto code_r0x0c091cc4;
      if (param_4 == 1) goto code_r0x0c091e58;
      goto code_r0x0c09126a;
    case '\x11':
      while( true ) {
        FUN_0c090bd8(param_3,param_4,param_5,param_6,uStack_90,iStack_80,iVar6,iVar26,iVar3,param_10
                     ,uVar13,4);
        param_10 = (uint *)((int)param_10 + iStack_78);
        if (puVar27 != (uint *)0x0) {
          puVar27 = (uint *)((int)puVar27 + iVar3);
        }
        if (iVar12 == iStack_84) {
          return;
        }
        iVar4 = iVar20 + iStack_a0;
        puVar15 = (uint *)((int)puStack_88 + iStack_78);
        iVar26 = iStack_84 + 1;
        if (iVar5 != 0) break;
        puStack_88 = (uint *)((int)puStack_88 + iStack_78);
        iVar20 = iVar20 + iStack_a0;
        iStack_80 = iStack_ac + (iVar20 >> 8);
        iStack_84 = iStack_84 + 1;
        iVar26 = 0;
      }
      break;
    case '\x12':
      while( true ) {
        FUN_0c09069c(param_3,param_4,param_5,param_6,uStack_90,iStack_80,iVar6,iVar26,iVar3,param_10
                     ,puVar27,0,uVar13);
        param_10 = (uint *)((int)param_10 + iStack_78);
        if (puVar27 != (uint *)0x0) {
          puVar27 = (uint *)((int)puVar27 + iVar3);
        }
        if (iVar12 == iStack_84) {
          return;
        }
        iVar4 = iVar20 + iStack_a0;
        puVar15 = (uint *)((int)puStack_88 + iStack_78);
        iVar26 = iStack_84 + 1;
        if (iVar5 != 0) break;
        puStack_88 = (uint *)((int)puStack_88 + iStack_78);
        iVar20 = iVar20 + iStack_a0;
        iStack_80 = iStack_ac + (iVar20 >> 8);
        iStack_84 = iStack_84 + 1;
        iVar26 = 0;
      }
      break;
    default:
      goto LAB_0c0913f2;
    case '\x14':
      while( true ) {
        FUN_0c09069c(param_3,param_4,param_5,param_6,uStack_90,iStack_80,iVar6,iVar26,iVar3,param_10
                     ,puVar27,1,uVar13);
        param_10 = (uint *)((int)param_10 + iStack_78);
        iVar20 = iVar20 + iStack_a0;
        if (puVar27 != (uint *)0x0) {
          puVar27 = (uint *)((int)puVar27 + iVar3);
        }
        bVar30 = iVar12 == iStack_84;
        puStack_88 = (uint *)((int)puStack_88 + iStack_78);
        iStack_84 = iStack_84 + 1;
        if (bVar30) {
          return;
        }
        iVar4 = iVar20;
        puVar15 = puStack_88;
        iVar26 = iStack_84;
        if (iVar5 != 0) break;
        iStack_80 = iStack_ac + (iVar20 >> 8);
        iVar26 = 0;
      }
    }
LAB_0c0915ee:
    iStack_84 = iVar26;
    puStack_88 = puVar15;
    iVar6 = param_2[1];
    uVar7 = FUN_0c0905dc(auStack_5c,*param_2,iVar6 + iStack_84,&iStack_6c,&iStack_68);
    FUN_0c0905dc(uVar7,param_2[2],iVar6 + iStack_84,&uStack_64,&uStack_60);
    if (iVar3 < 2) {
      iVar26 = 0;
      iVar6 = 0;
    }
    else {
      iVar6 = (int)((uStack_64 - iStack_6c) * 0x100) / (int)uVar9;
      iVar26 = (int)((uStack_60 - iStack_68) * 0x100) / (int)uVar9;
    }
    uStack_90 = iStack_6c + 0x80;
    iStack_80 = iStack_68 + 0x80;
    iVar20 = iVar4;
  } while( true );
code_r0x0c0916c2:
  if (param_4 <= iVar4) goto code_r0x0c091830;
  uVar11 = iStack_80 + (iVar25 >> 8);
  iVar19 = (int)uVar11 >> 8;
  if (iVar19 < 0) goto code_r0x0c091830;
  if (param_5 <= iVar19) goto code_r0x0c091830;
  if ((uVar8 & 0x80) == 0) {
    uStack_bc = 0x7f - (uVar8 & 0xff);
    iVar29 = -1;
    iStack_c4 = -4;
  }
  else {
    uStack_bc = (uVar8 & 0xff) - 0x80;
    iVar29 = 1;
    iStack_c4 = 4;
  }
  if ((int)(uVar11 * 0x1000000) < 0) {
    uStack_c0 = (uVar11 & 0xff) - 0x80;
    iStack_b8 = 1;
  }
  else {
    uStack_c0 = 0x7f - (uVar11 & 0xff);
    iStack_b8 = -1;
  }
  iVar17 = iVar19 * param_6 + iVar4 * 4;
  iVar18 = iVar17 + param_3;
  *puVar15 = *(uint *)(param_3 + iVar17);
  if (iVar4 + iVar29 == -1) goto code_r0x0c09183e;
  if (iVar4 + iVar29 < param_4) {
    if (iVar19 + iStack_b8 == -1) {
      if (iVar4 == 0) {
        if (param_4 == 1) goto code_r0x0c09183e;
      }
      else if ((iVar4 == param_4 + -1) && (iVar29 == 1)) goto code_r0x0c09183e;
      goto code_r0x0c091840;
    }
    if (param_5 <= iVar19 + iStack_b8) goto code_r0x0c091836;
    uVar8 = *(uint *)(iVar18 + iStack_c4);
    uVar28 = (uint)*(byte *)(iVar18 + iStack_c4 + 3);
    uVar11 = *(uint *)(iVar18 + iStack_b8 * param_6);
    uVar24 = (uint)*(byte *)(iVar18 + iStack_b8 * param_6 + 3);
    if (uVar24 == 0) {
      *(byte *)((int)puVar15 + 3) =
           (byte)((0xff - uStack_c0) * (uint)*(byte *)((int)puVar15 + 3) >> 8);
    }
    else if (*puVar15 != uVar11) {
      if (*(byte *)((int)puVar15 + 3) != 0) {
        *(byte *)((int)puVar15 + 3) =
             (byte)((uint)*(byte *)((int)puVar15 + 3) * (0xff - uStack_c0) + uStack_c0 * uVar24 >> 8
                   );
      }
      uStack_c0 = uStack_c0 & 0xff;
      uVar24 = uVar11 >> 8 & 0xff;
      uStack_60._0_1_ = (byte)uVar11;
      uStack_60._2_1_ = (byte)(uVar11 >> 0x10);
      bVar22 = uStack_60._2_1_;
      uStack_98 = uVar24;
      if ((uStack_c0 < 0xfd) &&
         (uStack_60._0_1_ = (byte)*puVar15, bVar22 = *(byte *)((int)puVar15 + 2),
         uStack_98 = (uint)*(byte *)((int)puVar15 + 1), 2 < uStack_c0)) {
        iVar4 = 0xff - uStack_c0;
        uStack_60._0_1_ = (byte)(uStack_c0 * (uVar11 & 0xff) + iVar4 * (uint)(byte)*puVar15 >> 8);
        bVar22 = (byte)(uStack_c0 * uStack_60._2_1_ + iVar4 * (uint)*(byte *)((int)puVar15 + 2) >> 8
                       );
        uStack_98 = (uStack_c0 * uVar24 + iVar4 * (uint)*(byte *)((int)puVar15 + 1)) * 0x10000 >>
                    0x18;
      }
      *(byte *)puVar15 = (byte)uStack_60;
      *(byte *)((int)puVar15 + 1) = (byte)uStack_98;
      *(byte *)((int)puVar15 + 2) = bVar22;
    }
    uStack_64 = uVar8;
    uStack_60 = uVar11;
    if (uVar28 == 0) {
      *(byte *)((int)puVar15 + 3) =
           (byte)((0xff - uStack_bc) * (uint)*(byte *)((int)puVar15 + 3) >> 8);
    }
    else if (*puVar15 != uVar8) {
      if (*(byte *)((int)puVar15 + 3) != 0) {
        *(byte *)((int)puVar15 + 3) =
             (byte)((uint)*(byte *)((int)puVar15 + 3) * (0xff - uStack_bc) + uStack_bc * uVar28 >> 8
                   );
      }
      uStack_bc = uStack_bc & 0xff;
      uStack_64._0_1_ = (byte)uVar8;
      uStack_64._1_1_ = (byte)(uVar8 >> 8);
      uStack_64._2_1_ = (byte)(uVar8 >> 0x10);
      bVar22 = uStack_64._1_1_;
      bVar23 = uStack_64._2_1_;
      if ((uStack_bc < 0xfd) &&
         (uStack_64._0_1_ = (byte)*puVar15, bVar22 = *(byte *)((int)puVar15 + 1),
         bVar23 = *(byte *)((int)puVar15 + 2), 2 < uStack_bc)) {
        iVar4 = 0xff - uStack_bc;
        uStack_64._0_1_ = (byte)(uStack_bc * (uVar8 & 0xff) + iVar4 * (uint)(byte)*puVar15 >> 8);
        bVar22 = (byte)(uStack_bc * uStack_64._1_1_ + iVar4 * (uint)*(byte *)((int)puVar15 + 1) >> 8
                       );
        bVar23 = (byte)(uStack_bc * uStack_64._2_1_ + iVar4 * (uint)*(byte *)((int)puVar15 + 2) >> 8
                       );
      }
      *(byte *)puVar15 = (byte)uStack_64;
      *(byte *)((int)puVar15 + 1) = bVar22;
      *(byte *)((int)puVar15 + 2) = bVar23;
    }
  }
  else {
code_r0x0c091836:
    if (iVar4 == 0) {
      if (param_4 == 1) {
code_r0x0c09183e:
        uStack_c0 = uStack_bc;
        goto code_r0x0c091840;
      }
    }
    else if ((iVar4 == param_4 + -1) && (iVar29 == 1)) goto code_r0x0c09183e;
    if (iVar19 == 0) {
      if ((iStack_b8 == -1) || (param_5 == 1)) goto code_r0x0c091840;
    }
    else if ((iVar19 == param_5 + -1) && (iStack_b8 == 1)) {
code_r0x0c091840:
      *(byte *)((int)puVar15 + 3) =
           (byte)((int)((0x7f - uStack_c0) * (uint)*(byte *)((int)puVar15 + 3)) >> 7);
    }
  }
  while( true ) {
    iVar21 = iVar21 + iVar6;
    bVar30 = uVar9 == uVar16;
    puVar15 = puVar15 + 1;
    iVar25 = iVar25 + iVar26;
    uVar16 = uVar16 + 1;
    if (bVar30) goto LAB_0c0913f2;
    uVar8 = uStack_90 + (iVar21 >> 8);
    iVar4 = (int)uVar8 >> 8;
    if (-1 < iVar4) break;
code_r0x0c091830:
    *puVar15 = 0;
  }
  goto code_r0x0c0916c2;
code_r0x0c091cc4:
  do {
    uVar24 = uStack_90 + ((int)uVar11 >> 8);
    iVar4 = (int)uVar24 >> 8;
    if ((iVar4 < 0) || (param_4 <= iVar4)) {
code_r0x0c091cd0:
      *puVar15 = uVar10;
    }
    else {
      uVar28 = iStack_80 + ((int)uVar8 >> 8);
      if (((int)uVar28 >> 8 < 0) || ((int)uVar28 >> 8 != 0)) goto code_r0x0c091cd0;
      if ((uVar24 & 0x80) == 0) {
        iVar25 = 0x7f - (uVar24 & 0xff);
        iVar21 = -1;
      }
      else {
        iVar25 = (uVar24 & 0xff) - 0x80;
        iVar21 = 1;
      }
      if ((uVar28 & 0x80) == 0) {
        iStack_b8 = 0x7f - uVar28;
        *puVar15 = *(uint *)(param_3 + iVar4 * 4);
        if (iVar4 != 0) goto code_r0x0c091ce8;
code_r0x0c091c94:
        if ((iVar21 == -1) || (param_4 == 1)) goto code_r0x0c091cf6;
code_r0x0c091ca0:
        *(byte *)((int)puVar15 + 3) =
             (byte)((int)((0x7f - iStack_b8) * (uint)*(byte *)((int)puVar15 + 3)) >> 7);
      }
      else {
        iStack_b8 = uVar28 - 0x80;
        *puVar15 = *(uint *)(param_3 + iVar4 * 4);
        if (iVar4 == 0) goto code_r0x0c091c94;
code_r0x0c091ce8:
        if ((iVar4 != param_4 + -1) || (iVar21 != 1)) goto code_r0x0c091ca0;
code_r0x0c091cf6:
        *(byte *)((int)puVar15 + 3) =
             (byte)((int)((0x7f - iVar25) * (uint)*(byte *)((int)puVar15 + 3)) >> 7);
      }
    }
    bVar30 = uVar9 != uVar16;
    uVar11 = uVar11 + iVar6;
    puVar15 = puVar15 + 1;
    uVar8 = uVar8 + iVar26;
    uVar16 = uVar16 + 1;
  } while (bVar30);
  goto LAB_0c0913f2;
code_r0x0c09126a:
  do {
    uVar24 = uStack_90 + ((int)uVar11 >> 8);
    iVar4 = (int)uVar24 >> 8;
    if ((iVar4 < 0) || (param_4 <= iVar4)) {
code_r0x0c09166a:
      *puVar15 = uVar10;
    }
    else {
      uVar28 = iStack_80 + ((int)uVar8 >> 8);
      iVar21 = (int)uVar28 >> 8;
      if ((iVar21 < 0) || (param_5 <= iVar21)) goto code_r0x0c09166a;
      if ((uVar24 & 0x80) == 0) {
        iStack_b8 = 0x7f - (uVar24 & 0xff);
        uStack_98 = -1;
      }
      else {
        iStack_b8 = (uVar24 & 0xff) - 0x80;
        uStack_98 = 1;
      }
      if ((uVar28 & 0x80) == 0) {
        iVar25 = -1;
        uStack_bc = 0x7f - (uVar28 & 0xff);
      }
      else {
        uStack_bc = (uVar28 & 0xff) - 0x80;
        iVar25 = 1;
      }
      *puVar15 = *(uint *)(param_3 + iVar4 * 4 + iVar21 * param_6);
      if (iVar4 == 0) {
        if (uStack_98 == -1) goto code_r0x0c091c22;
code_r0x0c0912e8:
        if (iVar21 == 0) {
          if (iVar25 == -1) goto code_r0x0c091302;
        }
        else if ((iVar21 == param_5 + -1) && (iVar25 == 1)) {
code_r0x0c091302:
          *(byte *)((int)puVar15 + 3) =
               (byte)((int)((0x7f - uStack_bc) * (uint)*(byte *)((int)puVar15 + 3)) >> 7);
        }
      }
      else {
        if ((iVar4 != param_4 + -1) || (uStack_98 != 1)) goto code_r0x0c0912e8;
code_r0x0c091c22:
        *(byte *)((int)puVar15 + 3) =
             (byte)((int)((0x7f - iStack_b8) * (uint)*(byte *)((int)puVar15 + 3)) >> 7);
      }
    }
    uVar11 = uVar11 + iVar6;
    bVar30 = uVar9 != uVar16;
    puVar15 = puVar15 + 1;
    uVar8 = uVar8 + iVar26;
    uVar16 = uVar16 + 1;
  } while (bVar30);
  goto LAB_0c0913f2;
code_r0x0c091e58:
  while( true ) {
    iVar4 = uStack_90 + ((int)uVar16 >> 8);
    if ((((iVar4 >> 8 < 0) || (iVar4 >> 8 != 0)) ||
        (iVar21 = iStack_80 + ((int)uVar11 >> 8) >> 8, iVar21 < 0)) || (param_5 <= iVar21)) {
      *puVar15 = uVar10;
    }
    else {
      bVar30 = -1 < iVar4 * 0x1000000;
      if (bVar30) {
        iVar4 = 0x7f - iVar4;
      }
      if (!bVar30) {
        iVar4 = iVar4 + -0x80;
      }
      *puVar15 = *(uint *)(param_3 + param_6 * iVar21);
      *(byte *)((int)puVar15 + 3) =
           (byte)((int)((0x7f - iVar4) * (uint)*(byte *)((int)puVar15 + 3)) >> 7);
    }
    if (uVar9 == uVar8) break;
    uVar8 = uVar8 + 1;
    uVar16 = uVar16 + iVar6;
    puVar15 = puVar15 + 1;
    uVar11 = uVar11 + iVar26;
  }
  goto LAB_0c0913f2;
code_r0x0c091314:
  if (0 < iVar3) {
    if ((bVar1 & 0x10) == 0) {
      bVar22 = (byte)uVar10;
      if (param_5 == 1) {
        uVar8 = uVar10;
        uVar16 = uVar10;
        puVar15 = param_10;
        if (param_6 == 1) {
          do {
            uVar11 = uStack_90 + ((int)uVar16 >> 8);
            iVar4 = (int)uVar11 >> 8;
            if ((iVar4 < 0) || (param_4 <= iVar4)) {
code_r0x0c091da6:
              *(byte *)puVar15 = bVar22;
            }
            else {
              uVar24 = iStack_80 + ((int)uVar8 >> 8);
              if (((int)uVar24 >> 8 < 0) || ((int)uVar24 >> 8 != 0)) goto code_r0x0c091da6;
              if ((int)(uVar11 * 0x1000000) < 0) {
                iVar21 = (uVar11 & 0xff) - 0x80;
                iVar25 = 1;
              }
              else {
                iVar21 = 0x7f - (uVar11 & 0xff);
                iVar25 = -1;
              }
              if ((uVar24 & 0x80) == 0) {
                iStack_b8 = (0x7f - uVar24) * 2;
                uVar11 = (uint)*(byte *)(param_3 + iVar4);
                if (iVar4 != 0) goto code_r0x0c091dbc;
code_r0x0c091d7a:
                if ((iVar25 == -1) || (param_4 == 1)) goto code_r0x0c091dc8;
code_r0x0c091d84:
                *(byte *)puVar15 = (byte)(uVar11 * (0xff - iStack_b8) >> 8);
              }
              else {
                iStack_b8 = (uVar24 - 0x80) * 2;
                uVar11 = (uint)*(byte *)(param_3 + iVar4);
                if (iVar4 == 0) goto code_r0x0c091d7a;
code_r0x0c091dbc:
                if ((param_4 + -1 != iVar4) || (iVar25 != 1)) goto code_r0x0c091d84;
code_r0x0c091dc8:
                *(byte *)puVar15 = (byte)(uVar11 * (iVar21 * -2 + 0xff) >> 8);
              }
            }
            puVar15 = (uint *)((int)puVar15 + 1);
            uVar8 = uVar8 + iVar26;
            uVar16 = uVar16 + iVar6;
          } while (puStack_88 != puVar15);
        }
        else {
          do {
            uVar11 = uStack_90 + ((int)uVar16 >> 8);
            iVar4 = (int)uVar11 >> 8;
            if ((iVar4 < 0) || (param_4 <= iVar4)) {
code_r0x0c0921cc:
              *(byte *)puVar15 = bVar22;
            }
            else {
              iVar21 = iStack_80 + ((int)uVar8 >> 8);
              if ((iVar21 >> 8 < 0) || (iVar21 >> 8 != 0)) goto code_r0x0c0921cc;
              if ((int)(uVar11 * 0x1000000) < 0) {
                iVar19 = (uVar11 & 0xff) - 0x80;
                iVar25 = 1;
              }
              else {
                iVar19 = 0x7f - (uVar11 & 0xff);
                iVar25 = -1;
              }
              if (iVar21 * 0x1000000 < 0) {
                iVar21 = iVar21 + -0x80;
              }
              else {
                iVar21 = 0x7f - iVar21;
              }
              if (iVar4 == 0) {
                if ((iVar25 == -1) || (param_4 == 1)) goto code_r0x0c092278;
code_r0x0c0921a6:
                *(byte *)puVar15 =
                     (byte)((uint)*(byte *)(param_3 + iVar4) * (iVar21 * -2 + 0xff) >> 8);
              }
              else {
                if ((param_4 + -1 != iVar4) || (iVar25 != 1)) goto code_r0x0c0921a6;
code_r0x0c092278:
                *(byte *)puVar15 =
                     (byte)((uint)*(byte *)(param_3 + iVar4) * (iVar19 * -2 + 0xff) >> 8);
              }
            }
            puVar15 = (uint *)((int)puVar15 + 1);
            uVar8 = uVar8 + iVar26;
            uVar16 = uVar16 + iVar6;
          } while (puStack_88 != puVar15);
        }
      }
      else {
        uVar8 = uVar10;
        uVar16 = uVar10;
        puVar15 = param_10;
        if (param_6 == 1) {
          do {
            while( true ) {
              uVar11 = uStack_90 + ((int)uVar16 >> 8);
              iVar4 = (int)uVar11 >> 8;
              if ((-1 < iVar4) && (iVar4 < param_4)) break;
code_r0x0c09164c:
              *(byte *)puVar15 = bVar22;
code_r0x0c091650:
              puVar15 = (uint *)((int)puVar15 + 1);
              uVar8 = uVar8 + iVar26;
              uVar16 = uVar16 + iVar6;
              if (puStack_88 == puVar15) goto LAB_0c0913f2;
            }
            uVar24 = iStack_80 + ((int)uVar8 >> 8);
            iVar21 = (int)uVar24 >> 8;
            if ((iVar21 < 0) || (param_5 <= iVar21)) goto code_r0x0c09164c;
            if ((uVar11 & 0x80) == 0) {
              iVar25 = 0x7f - (uVar11 & 0xff);
              iVar19 = -1;
            }
            else {
              iVar25 = (uVar11 & 0xff) - 0x80;
              iVar19 = 1;
            }
            if ((uVar24 & 0x80) == 0) {
              iVar29 = -1;
              iVar17 = 0x7f - (uVar24 & 0xff);
            }
            else {
              iVar17 = (uVar24 & 0xff) - 0x80;
              iVar29 = 1;
            }
            bVar23 = *(byte *)(param_3 + iVar21 + iVar4);
            *(byte *)puVar15 = bVar23;
            if (iVar4 != 0) {
              if (param_4 + -1 != iVar4) goto code_r0x0c091bb2;
              if (iVar19 == 1) goto code_r0x0c0913cc;
              if (iVar21 != 0) goto code_r0x0c091bb4;
code_r0x0c091c04:
              if (iVar29 == -1) {
code_r0x0c091bc8:
                *(byte *)puVar15 = (byte)((uint)bVar23 * (iVar17 * -2 + 0xff) >> 8);
              }
              goto code_r0x0c091650;
            }
            if ((iVar19 != -1) && (param_4 != 1)) {
code_r0x0c091bb2:
              if (iVar21 == 0) goto code_r0x0c091c04;
code_r0x0c091bb4:
              if ((param_5 + -1 == iVar21) && (iVar29 == 1)) goto code_r0x0c091bc8;
              goto code_r0x0c091650;
            }
code_r0x0c0913cc:
            puVar14 = (uint *)((int)puVar15 + 1);
            *(byte *)puVar15 = (byte)((uint)bVar23 * (iVar25 * -2 + 0xff) >> 8);
            uVar8 = uVar8 + iVar26;
            uVar16 = uVar16 + iVar6;
            puVar15 = puVar14;
          } while (puStack_88 != puVar14);
        }
        else {
          do {
            uVar11 = uStack_90 + ((int)uVar8 >> 8);
            iVar4 = (int)uVar11 >> 8;
            if ((iVar4 < 0) || (param_4 <= iVar4)) {
code_r0x0c09207e:
              *(byte *)puVar15 = bVar22;
            }
            else {
              uVar24 = iStack_80 + ((int)uVar16 >> 8);
              iVar21 = (int)uVar24 >> 8;
              if ((iVar21 < 0) || (param_5 <= iVar21)) goto code_r0x0c09207e;
              if ((uVar11 & 0x80) == 0) {
                iVar25 = -1;
                iVar19 = 0x7f - (uVar11 & 0xff);
              }
              else {
                iVar19 = (uVar11 & 0xff) - 0x80;
                iVar25 = 1;
              }
              if ((int)(uVar24 * 0x1000000) < 0) {
                iVar17 = (uVar24 & 0xff) - 0x80;
                iVar29 = 1;
              }
              else {
                iVar17 = 0x7f - (uVar24 & 0xff);
                iVar29 = -1;
              }
              bVar23 = *(byte *)(iVar21 * param_6 + param_3 + iVar4);
              *(byte *)puVar15 = bVar23;
              if (iVar4 == 0) {
                if ((iVar25 != -1) && (param_4 != 1)) goto code_r0x0c0920ce;
code_r0x0c092070:
                *(byte *)puVar15 = (byte)((uint)bVar23 * (iVar19 * -2 + 0xff) >> 8);
              }
              else {
                if ((iVar4 == param_4 + -1) && (iVar25 == 1)) goto code_r0x0c092070;
code_r0x0c0920ce:
                if (iVar21 == 0) {
                  if (iVar29 == -1) goto code_r0x0c0920e0;
                }
                else if ((iVar21 == param_5 + -1) && (iVar29 == 1)) {
code_r0x0c0920e0:
                  *(byte *)puVar15 = (byte)((uint)bVar23 * (iVar17 * -2 + 0xff) >> 8);
                }
              }
            }
            puVar15 = (uint *)((int)puVar15 + 1);
            uVar8 = uVar8 + iVar6;
            uVar16 = uVar16 + iVar26;
          } while (puStack_88 != puVar15);
        }
      }
    }
    else if (param_6 == 1) {
      iVar4 = 0;
      uStack_98 = 0;
      puVar15 = param_10;
      do {
        uVar8 = uStack_90 + (iVar4 >> 8);
        iVar21 = (int)uVar8 >> 8;
        if ((iVar21 < 0) || (param_4 <= iVar21)) {
code_r0x0c091874:
          *(byte *)puVar15 = 0;
        }
        else {
          uVar16 = iStack_80 + ((int)uStack_98 >> 8);
          iVar25 = (int)uVar16 >> 8;
          if ((iVar25 < 0) || (param_5 <= iVar25)) goto code_r0x0c091874;
          if ((int)(uVar8 * 0x1000000) < 0) {
            iVar19 = 1;
            iVar29 = (uVar8 & 0xff) - 0x80;
            iStack_c4 = 1;
          }
          else {
            iVar29 = 0x7f - (uVar8 & 0xff);
            iVar19 = -1;
            iStack_c4 = -1;
          }
          uStack_bc = iVar29 * 2;
          if ((int)(uVar16 * 0x1000000) < 0) {
            iVar17 = (uVar16 & 0xff) - 0x80;
            iStack_b8 = 1;
          }
          else {
            iVar17 = 0x7f - (uVar16 & 0xff);
            iStack_b8 = -1;
          }
          uStack_c0 = iVar17 * 2;
          bVar22 = *(byte *)(param_3 + iVar25 + iVar21);
          uVar8 = (uint)bVar22;
          iVar18 = iVar25 + iVar21 + param_3;
          *(byte *)puVar15 = bVar22;
          if (iVar19 + iVar21 == -1) goto code_r0x0c0919d6;
          if (iVar19 + iVar21 < param_4) {
            if (iStack_b8 + iVar25 == -1) {
              if (iVar21 == 0) {
                if (param_4 == 1) goto code_r0x0c0919d6;
              }
              else if ((param_4 + -1 == iVar21) && (iVar19 == 1)) goto code_r0x0c0919d6;
              goto code_r0x0c0919ba;
            }
            if (param_5 <= iStack_b8 + iVar25) goto code_r0x0c09199c;
            uVar16 = (uint)*(byte *)(iVar18 + iStack_c4);
            uVar11 = (uint)*(byte *)(iVar18 + iStack_b8);
            if (uVar16 != uVar8) {
              uVar16 = (uVar8 * (iVar17 * -2 + 0x100) + uStack_c0 * uVar16) * 0x10000 >> 0x18;
            }
            if (uVar11 != uVar8) {
              uVar11 = (uVar8 * (iVar29 * -2 + 0x100) + uStack_bc * uVar11) * 0x10000 >> 0x18;
            }
            *(byte *)puVar15 = (byte)((int)(uVar16 + uVar11) >> 1);
          }
          else {
code_r0x0c09199c:
            if (iVar21 == 0) {
              if (param_4 == 1) {
code_r0x0c0919d6:
                *(byte *)puVar15 = (byte)(uVar8 * (iVar29 * -2 + 0xff) >> 8);
                goto code_r0x0c09187a;
              }
            }
            else if ((param_4 + -1 == iVar21) && (iVar19 == 1)) goto code_r0x0c0919d6;
            if (iVar25 == 0) {
              if ((iStack_b8 == -1) || (param_5 == 1)) {
code_r0x0c0919ba:
                *(byte *)puVar15 = (byte)(uVar8 * (iVar17 * -2 + 0xff) >> 8);
              }
            }
            else if ((param_5 + -1 == iVar25) && (iStack_b8 == 1)) goto code_r0x0c0919ba;
          }
        }
code_r0x0c09187a:
        puVar15 = (uint *)((int)puVar15 + 1);
        uStack_98 = uStack_98 + iVar26;
        iVar4 = iVar4 + iVar6;
      } while (puStack_88 != puVar15);
    }
    else {
      iVar4 = 0;
      iVar21 = 0;
      puVar15 = param_10;
      do {
        uVar8 = uStack_90 + (iVar21 >> 8);
        iVar25 = (int)uVar8 >> 8;
        if ((iVar25 < 0) || (param_4 <= iVar25)) {
code_r0x0c091fbc:
          *(byte *)puVar15 = 0;
        }
        else {
          uVar16 = iStack_80 + (iVar4 >> 8);
          iVar19 = (int)uVar16 >> 8;
          if ((iVar19 < 0) || (param_5 <= iVar19)) goto code_r0x0c091fbc;
          if ((int)(uVar8 * 0x1000000) < 0) {
            iVar29 = (uVar8 & 0xff) - 0x80;
            iStack_c8 = 1;
            uStack_98 = 1;
          }
          else {
            iVar29 = 0x7f - (uVar8 & 0xff);
            iStack_c8 = -1;
            uStack_98 = -1;
          }
          uStack_c0 = iVar29 * 2;
          if ((int)(uVar16 * 0x1000000) < 0) {
            iVar17 = (uVar16 & 0xff) - 0x80;
            iStack_b8 = 1;
          }
          else {
            iVar17 = 0x7f - (uVar16 & 0xff);
            iStack_b8 = -1;
          }
          iStack_c4 = iVar17 * 2;
          iVar18 = iVar19 * param_6 + iVar25;
          bVar22 = *(byte *)(param_3 + iVar18);
          uVar8 = (uint)bVar22;
          iVar18 = iVar18 + param_3;
          *(byte *)puVar15 = bVar22;
          if (iVar25 + uStack_98 == -1) goto code_r0x0c091faa;
          if ((int)(iVar25 + uStack_98) < param_4) {
            if (iVar19 + iStack_b8 == -1) {
              if (iVar25 == 0) {
                if (param_4 == 1) goto code_r0x0c091faa;
              }
              else if ((iVar25 == param_4 + -1) && (uStack_98 == 1)) goto code_r0x0c091faa;
              goto code_r0x0c091fac;
            }
            if (param_5 <= iVar19 + iStack_b8) goto code_r0x0c091f82;
            uVar16 = (uint)*(byte *)(iVar18 + param_6 * iStack_b8);
            uVar11 = (uint)*(byte *)(iVar18 + iStack_c8);
            if (uVar8 != uVar11) {
              uVar11 = (uVar8 * (iVar17 * -2 + 0x100) + iStack_c4 * uVar11) * 0x10000 >> 0x18;
            }
            if (uVar8 != uVar16) {
              uVar16 = (uVar8 * (iVar29 * -2 + 0x100) + uStack_c0 * uVar16) * 0x10000 >> 0x18;
            }
            *(byte *)puVar15 = (byte)((int)(uVar16 + uVar11) >> 1);
          }
          else {
code_r0x0c091f82:
            if (iVar25 == 0) {
              if (param_4 == 1) {
code_r0x0c091faa:
                iStack_c4 = uStack_c0;
                goto code_r0x0c091fac;
              }
            }
            else if ((iVar25 == param_4 + -1) && (uStack_98 == 1)) goto code_r0x0c091faa;
            if (iVar19 == 0) {
              if ((iStack_b8 == -1) || (param_5 == 1)) {
code_r0x0c091fac:
                *(byte *)puVar15 = (byte)(uVar8 * (0xff - iStack_c4) >> 8);
              }
            }
            else if ((iVar19 == param_5 + -1) && (iStack_b8 == 1)) goto code_r0x0c091fac;
          }
        }
        puVar15 = (uint *)((int)puVar15 + 1);
        iVar21 = iVar21 + iVar6;
        iVar4 = iVar4 + iVar26;
      } while (puStack_88 != puVar15);
    }
  }
LAB_0c0913f2:
  param_10 = (uint *)((int)param_10 + iStack_78);
  if (puVar27 != (uint *)0x0) {
    puVar27 = (uint *)((int)puVar27 + iVar3);
  }
  iVar4 = iVar20 + iStack_a0;
  puStack_88 = (uint *)((int)puStack_88 + iStack_78);
  bVar30 = iVar12 == iStack_84;
  iStack_84 = iStack_84 + 1;
  if (bVar30) {
    return;
  }
  goto LAB_0c091206;
}


