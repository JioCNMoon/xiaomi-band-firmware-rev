// FUN_0c846b3c @ 0xc846b3c  (thumb)

/* WARNING: Control flow encountered bad instruction data */

undefined8 FUN_0c846b3c(int param_1,undefined4 param_2,uint param_3,int param_4)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 extraout_r1;
  undefined4 uVar4;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  uint extraout_r1_03;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined4 uVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint *unaff_r4;
  uint *unaff_r5;
  uint unaff_r6;
  undefined4 *unaff_r7;
  uint *unaff_r8;
  uint *unaff_r9;
  uint *unaff_r10;
  uint unaff_r11;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  
code_r0x0c846b3c:
  puVar10 = unaff_r5;
  if (param_3 < param_4 + 1U) {
LAB_0c84703c:
    heapcheck();
    unaff_r4 = (uint *)((int)param_3 >> 0x1c);
    uVar5 = extraout_r1_03;
    uVar6 = extraout_r1_03;
    if (SBORROW4((int)unaff_r4,0xb8)) {
      (&stack0x000002a8)[(int)puVar10] = (char)puVar10;
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    while (FUN_0c688864(uVar5,uVar6 & 0xfffffffe), unaff_r9 != unaff_r4) {
      while( true ) {
        unaff_r9 = unaff_r9 + -3;
LAB_0c846f72:
        if ((int)((uint)(byte)*unaff_r9 << 0x1f) < 0) break;
        if (unaff_r9 == unaff_r4) goto LAB_0c846f8e;
      }
      uVar6 = *unaff_r9;
      uVar5 = unaff_r9[2];
    }
LAB_0c846f8e:
    FUN_0c688864(unaff_r4,unaff_r6);
LAB_0c846f96:
    unaff_r5 = (uint *)(unaff_r7[1] + 0xc);
    unaff_r4 = puVar10;
LAB_0c846f9c:
    if (unaff_r11 != 0) {
      FUN_0c688864(unaff_r7[0xf],unaff_r7[0xd] & 0xfffffffe);
    }
LAB_0c846c94:
    uVar13 = unaff_r7[8];
    if ((int)((uint)(byte)unaff_r5[-3] << 0x1f) < 0) {
      pbVar3 = (byte *)unaff_r5[-1];
    }
    else {
      pbVar3 = (byte *)((int)unaff_r5 + -0xb);
    }
    uVar14 = heartrate_measure_cb(uVar13,pbVar3);
    uVar4 = (undefined4)((ulonglong)uVar14 >> 0x20);
    uVar8 = unaff_r7[2];
    unaff_r7[1] = uVar4;
    unaff_r7[2] = (int)uVar14;
    uVar14 = common_settings_ecb(uVar13,uVar4,uVar8,unaff_r7[3]);
    if (unaff_r8 != (uint *)0xc) {
      uVar5 = 0;
      pbVar3 = (byte *)((int)unaff_r4 + 1);
      do {
        uVar8 = (undefined4)((ulonglong)uVar14 >> 0x20);
        FUN_0c7d63f8(uVar13,uVar8,(int)uVar14,uVar8);
        uVar4 = extraout_r1;
        if ((pbVar3[-1] & 1) != 0) {
          uVar4 = *(undefined4 *)(pbVar3 + 7);
        }
        uVar14 = FUN_0c7d6a38(uVar13,uVar4,(int)uVar14,uVar8);
        uVar5 = uVar5 + 1;
        pbVar3 = pbVar3 + 0xc;
      } while (uVar5 < (uint)unaff_r7[7]);
    }
    uVar13 = (undefined4)((ulonglong)uVar14 >> 0x20);
    iVar2 = FUN_0c7d62a8(unaff_r7[6],unaff_r7[5]);
    if (iVar2 == 0) {
      uVar15 = FUN_0c7d62a8((int)uVar14,uVar13);
      if ((int)uVar15 == 0) {
        *(undefined8 *)(unaff_r7 + 0x10) = uVar14;
        unaff_r7[0x12] = unaff_r7[2];
        unaff_r7[0x13] = unaff_r7[1];
        FUN_0c7dbab8(unaff_r7[8],(int)((ulonglong)uVar15 >> 0x20),unaff_r7[6],unaff_r7[5]);
      }
    }
    uVar4 = unaff_r7[8];
    detail_refresh(uVar4,unaff_r7[4]);
    detail_refresh(uVar4,*unaff_r7);
    FUN_0c7d63f8(uVar4,extraout_r1_00,unaff_r7[6],unaff_r7[5]);
    FUN_0c7d63f8(uVar4,extraout_r1_01,unaff_r7[2],unaff_r7[1]);
    FUN_0c7d63f8(uVar4,extraout_r1_02,(int)uVar14,uVar13);
    if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
      FUN_0c688864(unaff_r7[0xc],unaff_r7[10] & 0xfffffffe);
    }
    if (unaff_r4 != (uint *)0x0) {
      while (puVar10 = unaff_r5, unaff_r5 != unaff_r4) {
        while (unaff_r5 = puVar10 + -3, (int)((uint)(byte)*unaff_r5 << 0x1f) < 0) {
          FUN_0c688864(puVar10[-1],*unaff_r5 & 0xfffffffe);
          puVar10 = unaff_r5;
          if (unaff_r4 == unaff_r5) goto LAB_0c846d68;
        }
      }
LAB_0c846d68:
      FUN_0c688864(unaff_r4,unaff_r7[9] - (int)unaff_r4);
    }
    return 0x300000000;
  }
  unaff_r9 = (uint *)(unaff_r7[9] - (int)unaff_r4);
  uVar5 = param_1 * ((int)unaff_r9 >> 2);
  if (unaff_r9 < (uint *)0x7fffffed) {
    if (uVar5 * 2 < param_4 + 1U) {
      puVar10 = unaff_r10 + 3;
      goto LAB_0c846b68;
    }
    if ((uVar5 & 0x7fffffff) != 0) {
      puVar10 = (uint *)(uVar5 * 0x18);
      goto LAB_0c846b68;
    }
    unaff_r7[9] = 0;
  }
  else {
    puVar10 = (uint *)0xfffffffc;
LAB_0c846b68:
    iVar2 = FUN_0c689664(puVar10);
    unaff_r10 = (uint *)(iVar2 + (int)unaff_r10);
    unaff_r7[9] = (byte *)(iVar2 + (int)puVar10);
  }
  if (unaff_r10 == (uint *)0x0) {
    unaff_r11 = *(byte *)(unaff_r7 + 0x10) & 1;
  }
  else {
    unaff_r11 = 0;
    uVar5 = unaff_r7[0x11];
    uVar6 = unaff_r7[0x12];
    *unaff_r10 = unaff_r7[0x10];
    unaff_r10[1] = uVar5;
    unaff_r10[2] = uVar6;
    unaff_r7[0x10] = 0;
    unaff_r7[0x11] = 0;
    unaff_r7[0x12] = 0;
  }
  if (unaff_r5 == unaff_r4) {
    puVar11 = unaff_r10;
    if (unaff_r4 == (uint *)0x0) goto LAB_0c846c0c;
  }
  else {
    unaff_r7[7] = unaff_r6;
    puVar10 = unaff_r10;
    puVar11 = unaff_r5;
    do {
      puVar12 = puVar11 + -3;
      uVar5 = *puVar12;
      uVar6 = puVar11[-2];
      uVar7 = puVar11[-1];
      puVar11[-3] = 0;
      puVar10[-3] = uVar5;
      puVar10[-2] = uVar6;
      puVar10[-1] = uVar7;
      puVar11[-2] = 0;
      puVar11[-1] = 0;
      puVar10 = puVar10 + -3;
      puVar11 = puVar12;
    } while (unaff_r4 != puVar12);
    puVar10 = unaff_r5 + -3;
    uVar5 = (int)puVar10 - (int)unaff_r4;
    unaff_r6 = unaff_r7[7];
    while( true ) {
      if ((int)((uint)(byte)*puVar10 << 0x1f) < 0) {
        FUN_0c688864(puVar10[2],*puVar10 & 0xfffffffe);
      }
      puVar11 = unaff_r10 + (((uVar5 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
      if (unaff_r4 == puVar10) break;
      puVar10 = puVar10 + -3;
    }
  }
  FUN_0c688864(unaff_r4,unaff_r9);
LAB_0c846c0c:
  unaff_r4 = puVar11;
  unaff_r5 = unaff_r10 + 3;
LAB_0c846c10:
  if (unaff_r11 != 0) {
    FUN_0c688864(unaff_r7[0x12],unaff_r7[0x10] & 0xfffffffe);
  }
  do {
    unaff_r8 = (uint *)(unaff_r6 + 1);
    if ((int)((uint)*(byte *)(unaff_r7 + 10) << 0x1f) < 0) {
      puVar10 = (uint *)unaff_r7[0xb];
    }
    else {
      puVar10 = (uint *)(uint)(*(byte *)(unaff_r7 + 10) >> 1);
    }
    if (puVar10 <= unaff_r8) {
      unaff_r8 = (uint *)((int)unaff_r5 - (int)unaff_r4);
      unaff_r7[7] = ((int)unaff_r8 >> 2) * -0x55555555 + -1;
      goto LAB_0c846c94;
    }
    unaff_r6 = FUN_0c15d314(unaff_r7 + 10,0x2e,unaff_r8);
    if (unaff_r6 == 0xffffffff) {
      bVar1 = *(byte *)(unaff_r7 + 10);
      param_3 = (uint)bVar1 << 0x1f;
      unaff_r9 = unaff_r5;
      if ((int)param_3 < 0) {
        puVar10 = (uint *)unaff_r7[0xb];
        if (puVar10 < unaff_r8) goto LAB_0c84703c;
        unaff_r6 = unaff_r7[0xc];
      }
      else {
        puVar10 = (uint *)(uint)(bVar1 >> 1);
        if ((uint *)(uint)(bVar1 >> 1) < unaff_r8) goto LAB_0c84703c;
        unaff_r6 = (int)unaff_r7 + 0x29;
      }
      puVar10 = (uint *)((int)puVar10 - (int)unaff_r8);
      if ((uint *)0xffffffef < puVar10) goto LAB_0c84703c;
      if (puVar10 < (uint *)0xb) {
        *(char *)(unaff_r7 + 0xd) = (char)puVar10 * '\x02';
        iVar2 = (int)unaff_r7 + 0x35;
        if (puVar10 != (uint *)0x0) goto LAB_0c846fcc;
      }
      else {
        iVar2 = FUN_0c689664((uint)(puVar10 + 4) & 0xfffffff0);
        unaff_r7[0xe] = puVar10;
        unaff_r7[0xf] = iVar2;
        unaff_r7[0xd] = (uint)(puVar10 + 4) & 0xfffffff0 | 1;
LAB_0c846fcc:
        iVar2 = func_0x0c4c7d80(iVar2,(byte *)(unaff_r6 + (int)unaff_r8),puVar10);
      }
      *(byte *)(iVar2 + (int)puVar10) = 0;
      if (unaff_r5 < (uint *)unaff_r7[9]) {
        if (unaff_r5 != (uint *)0x0) {
          unaff_r8 = (uint *)((int)(unaff_r5 + 3) - (int)unaff_r4);
          unaff_r7[7] = ((int)unaff_r8 >> 2) * -0x55555555 + -1;
          uVar5 = unaff_r7[0xe];
          uVar6 = unaff_r7[0xf];
          *unaff_r5 = unaff_r7[0xd];
          unaff_r5[1] = uVar5;
          unaff_r5[2] = uVar6;
          unaff_r5 = unaff_r5 + 3;
          goto LAB_0c846c94;
        }
        unaff_r8 = (uint *)(0xc - (int)unaff_r4);
        unaff_r7[7] = ((int)unaff_r8 >> 2) * -0x55555555 + -1;
        unaff_r5 = (uint *)0xc;
        unaff_r11 = *(byte *)(unaff_r7 + 0xd) & 1;
        goto LAB_0c846f9c;
      }
      unaff_r8 = (uint *)((int)unaff_r5 - (int)unaff_r4);
      param_3 = 0x15555555;
      uVar5 = ((int)unaff_r8 >> 2) * -0x55555555 + 1;
      if (0x15555555 < uVar5) goto LAB_0c84703c;
      unaff_r6 = unaff_r7[9] - (int)unaff_r4;
      iVar2 = (int)unaff_r6 >> 2;
      if (unaff_r6 < 0x7fffffed) {
        if ((uint)(iVar2 * 0x55555556) < uVar5) {
          puVar10 = unaff_r8 + 3;
          goto LAB_0c846ed8;
        }
        if (iVar2 * 0x55555556 != 0) {
          puVar10 = (uint *)(iVar2 * 8);
          goto LAB_0c846ed8;
        }
        unaff_r7[9] = 0;
        iVar2 = 0;
      }
      else {
        puVar10 = (uint *)0xfffffffc;
LAB_0c846ed8:
        iVar2 = FUN_0c689664(puVar10);
        unaff_r7[9] = (byte *)(iVar2 + (int)puVar10);
      }
      pbVar3 = (byte *)(iVar2 + (int)unaff_r8);
      unaff_r7[1] = pbVar3;
      if (pbVar3 == (byte *)0x0) {
        unaff_r11 = *(byte *)(unaff_r7 + 0xd) & 1;
      }
      else {
        unaff_r11 = 0;
        uVar13 = unaff_r7[0xe];
        uVar4 = unaff_r7[0xf];
        *(undefined4 *)pbVar3 = unaff_r7[0xd];
        *(undefined4 *)(pbVar3 + 4) = uVar13;
        *(undefined4 *)(pbVar3 + 8) = uVar4;
        unaff_r7[0xd] = 0;
        unaff_r7[0xe] = 0;
        unaff_r7[0xf] = 0;
      }
      if (unaff_r5 != unaff_r4) {
        puVar10 = (uint *)unaff_r7[1];
        puVar11 = unaff_r5;
        do {
          puVar12 = puVar11 + -3;
          uVar5 = *puVar12;
          uVar6 = puVar11[-2];
          uVar7 = puVar11[-1];
          puVar11[-3] = 0;
          puVar10[-3] = uVar5;
          puVar10[-2] = uVar6;
          puVar10[-1] = uVar7;
          puVar11[-2] = 0;
          puVar11[-1] = 0;
          puVar10 = puVar10 + -3;
          puVar11 = puVar12;
        } while (unaff_r4 != puVar12);
        unaff_r9 = unaff_r5 + -3;
        iVar2 = (((uint)((int)unaff_r9 - (int)unaff_r4) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1;
        puVar10 = (uint *)(unaff_r7[1] + iVar2 * -0xc);
        unaff_r8 = (uint *)(iVar2 * 0xc + 0xc);
        unaff_r7[7] = ((int)unaff_r8 >> 2) * -0x55555555 + -1;
        goto LAB_0c846f72;
      }
      if (unaff_r4 == (uint *)0x0) {
        puVar10 = (uint *)unaff_r7[1];
        unaff_r8 = (uint *)0xc;
        unaff_r7[7] = unaff_r5;
        goto LAB_0c846f96;
      }
      puVar10 = (uint *)unaff_r7[1];
      unaff_r8 = (uint *)0xc;
      unaff_r7[7] = 0;
      goto LAB_0c846f8e;
    }
    bVar1 = *(byte *)(unaff_r7 + 10);
    param_3 = (uint)bVar1;
    puVar10 = unaff_r5;
    if ((int)(param_3 << 0x1f) < 0) {
      puVar11 = (uint *)unaff_r7[0xb];
      if (puVar11 < unaff_r8) goto LAB_0c84703c;
      iVar2 = unaff_r7[0xc];
    }
    else {
      puVar11 = (uint *)(uint)(bVar1 >> 1);
      if ((uint *)(uint)(bVar1 >> 1) < unaff_r8) goto LAB_0c84703c;
      iVar2 = (int)unaff_r7 + 0x29;
    }
    unaff_r9 = (uint *)((int)puVar11 - (int)unaff_r8);
    if ((uint *)(unaff_r6 - (int)unaff_r8) <= (uint *)((int)puVar11 - (int)unaff_r8)) {
      unaff_r9 = (uint *)(unaff_r6 - (int)unaff_r8);
    }
    if ((uint *)0xffffffef < unaff_r9) goto LAB_0c84703c;
    if (unaff_r9 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x10) = (char)((int)unaff_r9 << 1);
      iVar9 = (int)unaff_r7 + 0x41;
      if (unaff_r9 != (uint *)0x0) goto LAB_0c846c40;
    }
    else {
      unaff_r11 = (uint)(unaff_r9 + 4) & 0xfffffff0;
      iVar9 = FUN_0c689664(unaff_r11);
      unaff_r7[0x11] = unaff_r9;
      unaff_r7[0x12] = iVar9;
      unaff_r7[0x10] = unaff_r11 | 1;
LAB_0c846c40:
      iVar9 = func_0x0c4c7d80(iVar9,(byte *)(iVar2 + (int)unaff_r8),unaff_r9);
    }
    *(byte *)(iVar9 + (int)unaff_r9) = 0;
    if ((uint *)unaff_r7[9] <= unaff_r5) {
      param_1 = -0x55555555;
      unaff_r10 = (uint *)((int)unaff_r5 - (int)unaff_r4);
      param_4 = ((int)unaff_r10 >> 2) * -0x55555555;
      param_3 = 0x15555555;
      goto code_r0x0c846b3c;
    }
    if (unaff_r5 == (uint *)0x0) break;
    uVar5 = unaff_r7[0x11];
    uVar6 = unaff_r7[0x12];
    *unaff_r5 = unaff_r7[0x10];
    unaff_r5[1] = uVar5;
    unaff_r5[2] = uVar6;
    unaff_r5 = unaff_r5 + 3;
  } while( true );
  unaff_r5 = (uint *)0xc;
  unaff_r11 = *(byte *)(unaff_r7 + 0x10) & 1;
  goto LAB_0c846c10;
}


