// FUN_0c846a6c @ 0xc846a6c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined8 FUN_0c846a6c(int param_1)

{
  byte bVar1;
  uint uVar2;
  byte *pbVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  uint extraout_r1_03;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  uint *puVar11;
  uint *puVar12;
  uint *puVar13;
  int unaff_r4;
  uint *puVar14;
  uint *puVar15;
  undefined4 *unaff_r7;
  uint *puVar16;
  uint *unaff_r9;
  uint unaff_r11;
  undefined4 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  
  *(char *)(unaff_r7 + 10) = (char)(param_1 << 1);
  iVar9 = (int)unaff_r7 + 0x29;
  if (param_1 != 0) {
    iVar9 = func_0x0c4c7d80(iVar9,unaff_r7[4]);
  }
  *(undefined1 *)(iVar9 + unaff_r4) = 0;
  puVar16 = (uint *)0x0;
  puVar14 = (uint *)0x0;
  puVar15 = (uint *)0x0;
  unaff_r7[9] = 0;
  while( true ) {
    if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
      puVar11 = (uint *)unaff_r7[0xb];
    }
    else {
      puVar11 = (uint *)(uint)(*(byte *)(unaff_r7 + 10) >> 1);
    }
    if (puVar11 <= puVar16) {
      puVar16 = (uint *)((int)puVar15 - (int)puVar14);
      unaff_r7[7] = ((int)puVar16 >> 2) * -0x55555555 + -1;
      goto LAB_0c846c94;
    }
    uVar2 = FUN_0c15d314(unaff_r7 + 10,0x2e,puVar16);
    if (uVar2 == 0xffffffff) break;
    bVar1 = *(byte *)(unaff_r7 + 10);
    uVar6 = (uint)bVar1;
    puVar11 = puVar15;
    if ((int)(uVar6 << 0x1f) < 0) {
      puVar12 = (uint *)unaff_r7[0xb];
      if (puVar12 < puVar16) goto LAB_0c84703c;
      iVar9 = unaff_r7[0xc];
    }
    else {
      puVar12 = (uint *)(uint)(bVar1 >> 1);
      if ((uint *)(uint)(bVar1 >> 1) < puVar16) goto LAB_0c84703c;
      iVar9 = (int)unaff_r7 + 0x29;
    }
    unaff_r9 = (uint *)((int)puVar12 - (int)puVar16);
    if ((uint *)(uVar2 - (int)puVar16) <= (uint *)((int)puVar12 - (int)puVar16)) {
      unaff_r9 = (uint *)(uVar2 - (int)puVar16);
    }
    if ((uint *)0xffffffef < unaff_r9) goto LAB_0c84703c;
    if (unaff_r9 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x10) = (char)((int)unaff_r9 << 1);
      iVar10 = (int)unaff_r7 + 0x41;
      if (unaff_r9 != (uint *)0x0) goto LAB_0c846c40;
    }
    else {
      unaff_r11 = (uint)(unaff_r9 + 4) & 0xfffffff0;
      iVar10 = FUN_0c689664(unaff_r11);
      unaff_r7[0x11] = unaff_r9;
      unaff_r7[0x12] = iVar10;
      unaff_r7[0x10] = unaff_r11 | 1;
LAB_0c846c40:
      iVar10 = func_0x0c4c7d80(iVar10,(byte *)(iVar9 + (int)puVar16),unaff_r9);
    }
    *(byte *)(iVar10 + (int)unaff_r9) = 0;
    if (puVar15 < (uint *)unaff_r7[9]) {
      if (puVar15 == (uint *)0x0) {
        puVar15 = (uint *)0xc;
        unaff_r11 = *(byte *)(unaff_r7 + 0x10) & 1;
        goto LAB_0c846c10;
      }
      uVar6 = unaff_r7[0x11];
      uVar5 = unaff_r7[0x12];
      *puVar15 = unaff_r7[0x10];
      puVar15[1] = uVar6;
      puVar15[2] = uVar5;
      puVar15 = puVar15 + 3;
    }
    else {
      puVar12 = (uint *)((int)puVar15 - (int)puVar14);
      uVar6 = 0x15555555;
      uVar5 = ((int)puVar12 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar5) goto LAB_0c84703c;
      unaff_r9 = (uint *)(unaff_r7[9] - (int)puVar14);
      iVar9 = (int)unaff_r9 >> 2;
      if (unaff_r9 < (uint *)0x7fffffed) {
        if ((uint)(iVar9 * 0x55555556) < uVar5) {
          puVar16 = puVar12 + 3;
          goto LAB_0c846b68;
        }
        if (iVar9 * 0x55555556 != 0) {
          puVar16 = (uint *)(iVar9 << 3);
          goto LAB_0c846b68;
        }
        unaff_r7[9] = 0;
        if (puVar12 == (uint *)0x0) goto LAB_0c846c60;
LAB_0c846b7a:
        unaff_r11 = 0;
        uVar6 = unaff_r7[0x11];
        uVar5 = unaff_r7[0x12];
        *puVar12 = unaff_r7[0x10];
        puVar12[1] = uVar6;
        puVar12[2] = uVar5;
        unaff_r7[0x10] = 0;
        unaff_r7[0x11] = 0;
        unaff_r7[0x12] = 0;
      }
      else {
        puVar16 = (uint *)0xfffffffc;
LAB_0c846b68:
        iVar9 = FUN_0c689664(puVar16);
        puVar12 = (uint *)(iVar9 + (int)puVar12);
        unaff_r7[9] = (byte *)(iVar9 + (int)puVar16);
        if (puVar12 != (uint *)0x0) goto LAB_0c846b7a;
LAB_0c846c60:
        unaff_r11 = *(byte *)(unaff_r7 + 0x10) & 1;
      }
      if (puVar15 == puVar14) {
        puVar16 = puVar12;
        if (puVar14 != (uint *)0x0) goto LAB_0c846c04;
      }
      else {
        unaff_r7[7] = uVar2;
        puVar16 = puVar12;
        do {
          puVar13 = puVar11 + -3;
          uVar2 = *puVar13;
          uVar6 = puVar11[-2];
          uVar5 = puVar11[-1];
          puVar11[-3] = 0;
          puVar16[-3] = uVar2;
          puVar16[-2] = uVar6;
          puVar16[-1] = uVar5;
          puVar11[-2] = 0;
          puVar11[-1] = 0;
          puVar16 = puVar16 + -3;
          puVar11 = puVar13;
        } while (puVar14 != puVar13);
        puVar15 = puVar15 + -3;
        uVar6 = (int)puVar15 - (int)puVar14;
        uVar2 = unaff_r7[7];
        while( true ) {
          if ((int)((uint)(byte)*puVar15 << 0x1f) < 0) {
            FUN_0c688864(puVar15[2],*puVar15 & 0xfffffffe);
          }
          puVar16 = puVar12 + (((uVar6 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
          if (puVar14 == puVar15) break;
          puVar15 = puVar15 + -3;
        }
LAB_0c846c04:
        FUN_0c688864(puVar14,unaff_r9);
      }
      puVar15 = puVar12 + 3;
      puVar14 = puVar16;
LAB_0c846c10:
      if (unaff_r11 != 0) {
        FUN_0c688864(unaff_r7[0x12],unaff_r7[0x10] & 0xfffffffe);
      }
    }
    puVar16 = (uint *)(uVar2 + 1);
  }
  bVar1 = *(byte *)(unaff_r7 + 10);
  uVar6 = (uint)bVar1 << 0x1f;
  unaff_r9 = puVar15;
  if ((int)uVar6 < 0) {
    puVar11 = (uint *)unaff_r7[0xb];
    if (puVar11 < puVar16) goto LAB_0c84703c;
    uVar2 = unaff_r7[0xc];
  }
  else {
    puVar11 = (uint *)(uint)(bVar1 >> 1);
    if ((uint *)(uint)(bVar1 >> 1) < puVar16) goto LAB_0c84703c;
    uVar2 = (int)unaff_r7 + 0x29;
  }
  puVar11 = (uint *)((int)puVar11 - (int)puVar16);
  if (puVar11 < (uint *)0xfffffff0) {
    if (puVar11 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0xd) = (char)puVar11 * '\x02';
      iVar9 = (int)unaff_r7 + 0x35;
      if (puVar11 != (uint *)0x0) goto LAB_0c846fcc;
    }
    else {
      iVar9 = FUN_0c689664((uint)(puVar11 + 4) & 0xfffffff0);
      unaff_r7[0xe] = puVar11;
      unaff_r7[0xf] = iVar9;
      unaff_r7[0xd] = (uint)(puVar11 + 4) & 0xfffffff0 | 1;
LAB_0c846fcc:
      iVar9 = func_0x0c4c7d80(iVar9,(byte *)(uVar2 + (int)puVar16),puVar11);
    }
    *(byte *)(iVar9 + (int)puVar11) = 0;
    if (puVar15 < (uint *)unaff_r7[9]) {
      if (puVar15 != (uint *)0x0) {
        puVar16 = (uint *)((int)(puVar15 + 3) - (int)puVar14);
        unaff_r7[7] = ((int)puVar16 >> 2) * -0x55555555 + -1;
        uVar2 = unaff_r7[0xe];
        uVar6 = unaff_r7[0xf];
        *puVar15 = unaff_r7[0xd];
        puVar15[1] = uVar2;
        puVar15[2] = uVar6;
        puVar15 = puVar15 + 3;
        goto LAB_0c846c94;
      }
      puVar16 = (uint *)(0xc - (int)puVar14);
      unaff_r7[7] = ((int)puVar16 >> 2) * -0x55555555 + -1;
      puVar15 = (uint *)0xc;
      unaff_r11 = *(byte *)(unaff_r7 + 0xd) & 1;
      goto LAB_0c846f9c;
    }
    puVar16 = (uint *)((int)puVar15 - (int)puVar14);
    uVar6 = 0x15555555;
    uVar5 = ((int)puVar16 >> 2) * -0x55555555 + 1;
    if (uVar5 < 0x15555556) {
      uVar2 = unaff_r7[9] - (int)puVar14;
      iVar9 = (int)uVar2 >> 2;
      if (uVar2 < 0x7fffffed) {
        if ((uint)(iVar9 * 0x55555556) < uVar5) {
          puVar11 = puVar16 + 3;
          goto LAB_0c846ed8;
        }
        if (iVar9 * 0x55555556 != 0) {
          puVar11 = (uint *)(iVar9 * 8);
          goto LAB_0c846ed8;
        }
        unaff_r7[9] = 0;
        iVar9 = 0;
      }
      else {
        puVar11 = (uint *)0xfffffffc;
LAB_0c846ed8:
        iVar9 = FUN_0c689664(puVar11);
        unaff_r7[9] = (byte *)(iVar9 + (int)puVar11);
      }
      pbVar3 = (byte *)(iVar9 + (int)puVar16);
      unaff_r7[1] = pbVar3;
      if (pbVar3 == (byte *)0x0) {
        unaff_r11 = *(byte *)(unaff_r7 + 0xd) & 1;
      }
      else {
        unaff_r11 = 0;
        uVar17 = unaff_r7[0xe];
        uVar4 = unaff_r7[0xf];
        *(undefined4 *)pbVar3 = unaff_r7[0xd];
        *(undefined4 *)(pbVar3 + 4) = uVar17;
        *(undefined4 *)(pbVar3 + 8) = uVar4;
        unaff_r7[0xd] = 0;
        unaff_r7[0xe] = 0;
        unaff_r7[0xf] = 0;
      }
      if (puVar15 != puVar14) {
        puVar16 = (uint *)unaff_r7[1];
        puVar11 = puVar15;
        do {
          puVar12 = puVar11 + -3;
          uVar6 = *puVar12;
          uVar5 = puVar11[-2];
          uVar8 = puVar11[-1];
          puVar11[-3] = 0;
          puVar16[-3] = uVar6;
          puVar16[-2] = uVar5;
          puVar16[-1] = uVar8;
          puVar11[-2] = 0;
          puVar11[-1] = 0;
          puVar16 = puVar16 + -3;
          puVar11 = puVar12;
        } while (puVar14 != puVar12);
        unaff_r9 = puVar15 + -3;
        iVar9 = (((uint)((int)unaff_r9 - (int)puVar14) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1;
        puVar11 = (uint *)(unaff_r7[1] + iVar9 * -0xc);
        puVar16 = (uint *)(iVar9 * 0xc + 0xc);
        unaff_r7[7] = ((int)puVar16 >> 2) * -0x55555555 + -1;
        goto LAB_0c846f72;
      }
      if (puVar14 == (uint *)0x0) {
        puVar11 = (uint *)unaff_r7[1];
        puVar16 = (uint *)0xc;
        unaff_r7[7] = puVar15;
        goto LAB_0c846f96;
      }
      puVar11 = (uint *)unaff_r7[1];
      puVar16 = (uint *)0xc;
      unaff_r7[7] = 0;
      goto LAB_0c846f8e;
    }
  }
LAB_0c84703c:
  heapcheck();
  puVar14 = (uint *)((int)uVar6 >> 0x1c);
  uVar6 = extraout_r1_03;
  uVar5 = extraout_r1_03;
  if (SBORROW4((int)puVar14,0xb8)) {
    (&stack0x000002a8)[(int)puVar11] = (char)puVar11;
                    /* WARNING: Bad instruction - Truncating control flow here */
    halt_baddata();
  }
  while (FUN_0c688864(uVar6,uVar5 & 0xfffffffe), unaff_r9 != puVar14) {
    while( true ) {
      unaff_r9 = unaff_r9 + -3;
LAB_0c846f72:
      if ((int)((uint)(byte)*unaff_r9 << 0x1f) < 0) break;
      if (unaff_r9 == puVar14) goto LAB_0c846f8e;
    }
    uVar5 = *unaff_r9;
    uVar6 = unaff_r9[2];
  }
LAB_0c846f8e:
  FUN_0c688864(puVar14,uVar2);
LAB_0c846f96:
  puVar15 = (uint *)(unaff_r7[1] + 0xc);
  puVar14 = puVar11;
LAB_0c846f9c:
  if (unaff_r11 != 0) {
    FUN_0c688864(unaff_r7[0xf],unaff_r7[0xd] & 0xfffffffe);
  }
LAB_0c846c94:
  uVar17 = unaff_r7[8];
  if ((int)((uint)(byte)puVar15[-3] << 0x1f) < 0) {
    pbVar3 = (byte *)puVar15[-1];
  }
  else {
    pbVar3 = (byte *)((int)puVar15 + -0xb);
  }
  uVar18 = heartrate_measure_cb(uVar17,pbVar3);
  uVar4 = (undefined4)((ulonglong)uVar18 >> 0x20);
  uVar7 = unaff_r7[2];
  unaff_r7[1] = uVar4;
  unaff_r7[2] = (int)uVar18;
  uVar18 = common_settings_ecb(uVar17,uVar4,uVar7,unaff_r7[3]);
  if (puVar16 != (uint *)0xc) {
    uVar2 = 0;
    pbVar3 = (byte *)((int)puVar14 + 1);
    do {
      uVar7 = (undefined4)((ulonglong)uVar18 >> 0x20);
      FUN_0c7d63f8(uVar17,uVar7,(int)uVar18,uVar7);
      uVar4 = extraout_r1;
      if ((pbVar3[-1] & 1) != 0) {
        uVar4 = *(undefined4 *)(pbVar3 + 7);
      }
      uVar18 = FUN_0c7d6a38(uVar17,uVar4,(int)uVar18,uVar7);
      uVar2 = uVar2 + 1;
      pbVar3 = pbVar3 + 0xc;
    } while (uVar2 < (uint)unaff_r7[7]);
  }
  uVar17 = (undefined4)((ulonglong)uVar18 >> 0x20);
  iVar9 = FUN_0c7d62a8(unaff_r7[6],unaff_r7[5]);
  if (iVar9 == 0) {
    uVar19 = FUN_0c7d62a8((int)uVar18,uVar17);
    if ((int)uVar19 == 0) {
      *(undefined8 *)(unaff_r7 + 0x10) = uVar18;
      unaff_r7[0x12] = unaff_r7[2];
      unaff_r7[0x13] = unaff_r7[1];
      FUN_0c7dbab8(unaff_r7[8],(int)((ulonglong)uVar19 >> 0x20),unaff_r7[6],unaff_r7[5]);
    }
  }
  uVar4 = unaff_r7[8];
  detail_refresh(uVar4,unaff_r7[4]);
  detail_refresh(uVar4,*unaff_r7);
  FUN_0c7d63f8(uVar4,extraout_r1_00,unaff_r7[6],unaff_r7[5]);
  FUN_0c7d63f8(uVar4,extraout_r1_01,unaff_r7[2],unaff_r7[1]);
  FUN_0c7d63f8(uVar4,extraout_r1_02,(int)uVar18,uVar17);
  if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
    FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
  }
  if (puVar14 != (uint *)0x0) {
    while (puVar16 = puVar15, puVar15 != puVar14) {
      while (puVar15 = puVar16 + -3, (int)((uint)(byte)*puVar15 << 0x1f) < 0) {
        FUN_0c688864(puVar16[-1],*puVar15 & 0xfffffffe);
        puVar16 = puVar15;
        if (puVar14 == puVar15) goto LAB_0c846d68;
      }
    }
LAB_0c846d68:
    FUN_0c688864(puVar14,unaff_r7[9] - (int)puVar14);
  }
  return 0x300000000;
}


