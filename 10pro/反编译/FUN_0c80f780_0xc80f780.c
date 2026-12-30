// FUN_0c80f780 @ 0xc80f780  (thumb)

void FUN_0c80f780(void)

{
  byte bVar1;
  uint *puVar2;
  byte *pbVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint *puVar10;
  uint *puVar11;
  uint *unaff_r5;
  uint *unaff_r6;
  int unaff_r7;
  uint *puVar12;
  byte *pbVar13;
  undefined1 *puVar14;
  int unaff_r9;
  uint *puVar15;
  uint *unaff_r11;
  bool bVar16;
  
  FUN_0c80c260();
  if (-1 < (int)((uint)*(byte *)(unaff_r9 + 0x3c) << 0x1f)) {
    uVar5 = (uint)(*(byte *)(unaff_r9 + 0x3c) >> 1);
    if (uVar5 == 0) goto LAB_0c80f00e;
    puVar11 = (uint *)(uVar5 + 1);
LAB_0c80f328:
    if (puVar11 < (uint *)0xb) {
      puVar14 = (undefined1 *)0x0;
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      *(undefined4 *)(unaff_r7 + 0x1c) = 0;
      *(undefined4 *)(unaff_r7 + 0x20) = 0;
      *(char *)(unaff_r7 + 0x18) = (char)(((uint)puVar11 & 0x7f) << 1);
    }
    else {
      uVar6 = uVar5 + 0x11 & 0xfffffff0;
      *(uint *)(unaff_r7 + 4) = uVar5;
      puVar14 = (undefined1 *)FUN_0c689664(uVar6);
      *(uint *)(unaff_r7 + 0x18) = uVar6 | 1;
      *(uint **)(unaff_r7 + 0x1c) = puVar11;
      uVar5 = *(uint *)(unaff_r7 + 4);
      *(undefined1 **)(unaff_r7 + 0x20) = puVar14;
    }
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f)) {
      puVar14 = (undefined1 *)(unaff_r7 + 0x19);
    }
    *puVar14 = 0x2d;
    if ((int)((uint)*(byte *)(unaff_r9 + 0x3c) << 0x1f) < 0) {
      iVar9 = *(int *)(unaff_r9 + 0x44);
    }
    else {
      iVar9 = unaff_r9 + 0x3d;
    }
    func_0x0c4c7d80(puVar14 + 1,iVar9,uVar5);
    puVar14[(int)puVar11] = 0;
LAB_0c80f01a:
    unaff_r6 = (uint *)(unaff_r7 + 0x18);
    puVar2 = (uint *)FUN_0c15cf50(unaff_r6,0);
    puVar11 = (uint *)0x0;
    uVar5 = puVar2[1];
    uVar6 = puVar2[2];
    *unaff_r11 = *puVar2;
    unaff_r11[1] = uVar5;
    unaff_r11[2] = uVar6;
    *puVar2 = 0;
    puVar2[1] = 0;
    puVar2[2] = 0;
    if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
    }
    if (-1 < (int)((uint)*(byte *)(unaff_r9 + 0x30) << 0x1f)) {
      uVar4 = *(undefined4 *)(unaff_r9 + 0x34);
      uVar7 = *(undefined4 *)(unaff_r9 + 0x38);
      *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r9 + 0x30);
      *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
      *(undefined4 *)(unaff_r7 + 0x38) = uVar7;
      goto LAB_0c80f064;
    }
    unaff_r5 = *(uint **)(unaff_r9 + 0x34);
    uVar4 = *(undefined4 *)(unaff_r9 + 0x38);
    if (unaff_r5 < (uint *)0xb) {
      *(char *)(unaff_r7 + 0x30) = (char)((int)unaff_r5 << 1);
      iVar9 = unaff_r7 + 0x31;
    }
    else {
      if ((uint *)0xffffffef < unaff_r5) goto LAB_0c80f440;
      iVar9 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x30) = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x34) = unaff_r5;
      *(int *)(unaff_r7 + 0x38) = iVar9;
    }
    func_0x0c4c7d80(iVar9,uVar4,(byte *)((int)unaff_r5 + 1));
LAB_0c80f064:
    puVar11 = *(uint **)(unaff_r9 + 0x10);
    *(undefined1 *)(unaff_r7 + 0x45) = 0;
    uVar4 = uRam2cb46ba0;
    iVar9 = *(int *)(unaff_r9 + 0x18);
    *(undefined4 *)(unaff_r7 + 0x41) = uRam2cb46ba4;
    uVar5 = iVar9 - (int)puVar11;
    *(undefined4 *)(unaff_r7 + 0x3c) = 0x10;
    *(undefined4 *)(unaff_r7 + 0x3d) = uVar4;
    if (uVar5 < 0x24) {
      if (puVar11 == (uint *)0x0) {
        uVar5 = ((int)uVar5 >> 2) * 0x55555556;
        if (uVar5 < 3) {
          uVar5 = 3;
        }
        iVar9 = uVar5 * 0xc;
        goto LAB_0c80f274;
      }
      unaff_r5 = *(uint **)(unaff_r9 + 0x14);
      if (puVar11 == unaff_r5) goto LAB_0c80f25e;
      goto LAB_0c80f246;
    }
    unaff_r5 = *(uint **)(unaff_r9 + 0x14);
    uVar5 = (int)unaff_r5 - (int)puVar11;
    if (uVar5 < 0x24) {
      puVar12 = (uint *)((int)unaff_r11 + uVar5);
      puVar2 = unaff_r11;
      if (uVar5 != 0) {
        do {
          unaff_r11 = puVar2 + 3;
          FUN_0c15daf8(puVar11,puVar2);
          puVar11 = puVar11 + 3;
          puVar2 = unaff_r11;
        } while (puVar12 != unaff_r11);
        unaff_r5 = *(uint **)(unaff_r9 + 0x14);
      }
      puVar11 = puVar12 + 3;
      if (unaff_r5 != (uint *)0x0) {
        pbVar13 = (byte *)((int)unaff_r5 + 1);
        goto LAB_0c80f0d8;
      }
      pbVar13 = (byte *)0x1;
      while( true ) {
        bVar16 = (uint *)(unaff_r7 + 0x48) == puVar11;
        unaff_r5 = unaff_r5 + 3;
        puVar11 = puVar11 + 3;
        pbVar13 = pbVar13 + 0xc;
        if (bVar16) break;
LAB_0c80f0d8:
        if ((int)((uint)(byte)puVar11[-3] << 0x1f) < 0) {
          uVar6 = puVar11[-2];
          uVar5 = puVar11[-1];
          if (uVar6 < 0xb) {
            *(byte *)unaff_r5 = (byte)(uVar6 << 1);
            pbVar3 = pbVar13;
          }
          else {
            *(uint *)(unaff_r7 + 4) = uVar5;
            if (0xffffffef < uVar6) goto LAB_0c80f440;
            unaff_r11 = (uint *)(uVar6 + 0x10 & 0xfffffff0);
            pbVar3 = (byte *)FUN_0c689664(unaff_r11);
            *(byte **)(pbVar13 + 7) = pbVar3;
            uVar5 = *(uint *)(unaff_r7 + 4);
            *unaff_r5 = (uint)unaff_r11 | 1;
            *(uint *)(pbVar13 + 3) = uVar6;
          }
          func_0x0c4c7d80(pbVar3,uVar5,uVar6 + 1);
        }
        else {
          uVar6 = puVar11[-1];
          uVar5 = puVar11[-2];
          *(uint *)(pbVar13 + -1) = puVar11[-3];
          *(uint *)(pbVar13 + 3) = uVar5;
          *(uint *)(pbVar13 + 7) = uVar6;
        }
      }
    }
    else {
      unaff_r5 = puVar11 + 9;
      do {
        puVar2 = puVar11 + 3;
        FUN_0c15daf8(puVar11,unaff_r11);
        unaff_r11 = unaff_r11 + 3;
        puVar11 = puVar2;
      } while (puVar2 != unaff_r5);
      puVar11 = *(uint **)(unaff_r9 + 0x14);
      while (puVar2 = puVar11, puVar11 != unaff_r5) {
        while (puVar11 = puVar2 + -3, -1 < (int)((uint)(byte)*puVar11 << 0x1f)) {
          puVar2 = puVar11;
          if (puVar11 == unaff_r5) goto LAB_0c80f39e;
        }
        FUN_0c688864(puVar2[-1],*puVar11 & 0xfffffffe);
      }
    }
LAB_0c80f39e:
    bVar1 = *(byte *)(unaff_r7 + 0x3c);
    *(uint **)(unaff_r9 + 0x14) = unaff_r5;
    if ((int)((uint)bVar1 << 0x1f) < 0) goto LAB_0c80f2da;
    goto LAB_0c80f3aa;
  }
  uVar5 = *(uint *)(unaff_r9 + 0x40);
  if (uVar5 == 0) {
LAB_0c80f00e:
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    goto LAB_0c80f01a;
  }
  puVar11 = (uint *)(uVar5 + 1);
  if (puVar11 < (uint *)0xfffffff0) goto LAB_0c80f328;
LAB_0c80f440:
  do {
    heapcheck();
    while (FUN_0c688864(unaff_r5[2],*unaff_r5 & 0xfffffffe), puVar11 != unaff_r5) {
LAB_0c80f246:
      while (unaff_r5 = unaff_r5 + -3, -1 < (int)((uint)(byte)*unaff_r5 << 0x1f)) {
        if (puVar11 == unaff_r5) goto LAB_0c80f254;
      }
    }
LAB_0c80f254:
    unaff_r5 = *(uint **)(unaff_r9 + 0x10);
    uVar5 = *(int *)(unaff_r9 + 0x18) - (int)unaff_r5;
LAB_0c80f25e:
    *(uint **)(unaff_r9 + 0x14) = puVar11;
    FUN_0c688864(unaff_r5,uVar5);
    iVar9 = 0x24;
    *(undefined4 *)(unaff_r9 + 0x10) = 0;
    *(undefined4 *)(unaff_r9 + 0x14) = 0;
    *(undefined4 *)(unaff_r9 + 0x18) = 0;
LAB_0c80f274:
    unaff_r5 = (uint *)FUN_0c689664(iVar9);
    *(uint **)(unaff_r9 + 0x10) = unaff_r5;
    *(uint **)(unaff_r9 + 0x14) = unaff_r5;
    *(byte **)(unaff_r9 + 0x18) = (byte *)(iVar9 + (int)unaff_r5);
    if (unaff_r5 == (uint *)0x0) {
      unaff_r5 = (uint *)0xc;
LAB_0c80f60e:
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f)) goto LAB_0c80f2ac;
LAB_0c80f618:
      puVar11 = *(uint **)(unaff_r7 + 0x34);
      uVar4 = *(undefined4 *)(unaff_r7 + 0x38);
      if (puVar11 < (uint *)0xb) {
        pbVar13 = (byte *)((int)unaff_r5 + 1);
        *(byte *)unaff_r5 = (byte)((int)puVar11 << 1);
      }
      else {
        if ((uint *)0xffffffef < puVar11) goto LAB_0c80f440;
        pbVar13 = (byte *)FUN_0c689664((uint)(puVar11 + 4) & 0xfffffff0);
        *unaff_r5 = (uint)(puVar11 + 4) & 0xfffffff0 | 1;
        unaff_r5[1] = (uint)puVar11;
        unaff_r5[2] = (uint)pbVar13;
      }
      func_0x0c4c7d80(pbVar13,uVar4,(byte *)((int)puVar11 + 1));
      puVar2 = unaff_r5;
    }
    else {
      if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
        puVar11 = *(uint **)(unaff_r7 + 0x28);
        uVar4 = *(undefined4 *)(unaff_r7 + 0x2c);
        if (puVar11 < (uint *)0xb) {
          pbVar13 = (byte *)((int)unaff_r5 + 1);
          *(byte *)unaff_r5 = (byte)((int)puVar11 << 1);
        }
        else {
          if ((uint *)0xffffffef < puVar11) goto LAB_0c80f440;
          pbVar13 = (byte *)FUN_0c689664((uint)(puVar11 + 4) & 0xfffffff0);
          *unaff_r5 = (uint)(puVar11 + 4) & 0xfffffff0 | 1;
          unaff_r5[1] = (uint)puVar11;
          unaff_r5[2] = (uint)pbVar13;
        }
        func_0x0c4c7d80(pbVar13,uVar4,(byte *)((int)puVar11 + 1));
        unaff_r5 = unaff_r5 + 3;
        goto LAB_0c80f60e;
      }
      uVar5 = unaff_r11[1];
      uVar6 = unaff_r11[2];
      bVar1 = *(byte *)(unaff_r7 + 0x30);
      *unaff_r5 = *unaff_r11;
      unaff_r5[1] = uVar5;
      unaff_r5[2] = uVar6;
      unaff_r5 = unaff_r5 + 3;
      if ((int)((uint)bVar1 << 0x1f) < 0) goto LAB_0c80f618;
LAB_0c80f2ac:
      uVar5 = *(uint *)(unaff_r7 + 0x34);
      uVar6 = *(uint *)(unaff_r7 + 0x38);
      *unaff_r5 = *(uint *)(unaff_r7 + 0x30);
      unaff_r5[1] = uVar5;
      unaff_r5[2] = uVar6;
      puVar2 = unaff_r5;
    }
    unaff_r5 = puVar2 + 3;
    uVar5 = (uint)*(byte *)(unaff_r7 + 0x3c);
    if ((int)(uVar5 << 0x1f) < 0) {
      puVar11 = *(uint **)(unaff_r7 + 0x40);
      uVar4 = *(undefined4 *)(unaff_r7 + 0x44);
      if (puVar11 < (uint *)0xb) {
        pbVar13 = (byte *)((int)puVar2 + 0xd);
        *(byte *)unaff_r5 = (byte)((int)puVar11 << 1);
      }
      else {
        if ((uint *)0xffffffef < puVar11) goto LAB_0c80f440;
        pbVar13 = (byte *)FUN_0c689664((uint)(puVar11 + 4) & 0xfffffff0);
        *unaff_r5 = (uint)(puVar11 + 4) & 0xfffffff0 | 1;
        puVar2[4] = (uint)puVar11;
        puVar2[5] = (uint)pbVar13;
      }
      func_0x0c4c7d80(pbVar13,uVar4,(byte *)((int)puVar11 + 1));
      uVar5 = (uint)*(byte *)(unaff_r7 + 0x3c);
    }
    else {
      uVar8 = *(uint *)(unaff_r7 + 0x44);
      uVar6 = *(uint *)(unaff_r7 + 0x40);
      *unaff_r5 = *(uint *)(unaff_r7 + 0x3c);
      puVar2[4] = uVar6;
      puVar2[5] = uVar8;
    }
    *(uint **)(unaff_r9 + 0x14) = puVar2 + 6;
    if ((int)(uVar5 << 0x1f) < 0) {
LAB_0c80f2da:
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f)) goto LAB_0c80f3b2;
LAB_0c80f2ee:
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
      if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f)) goto LAB_0c80f3ba;
LAB_0c80f302:
      FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
      puVar11 = *(uint **)(unaff_r7 + 0xc);
      if (*(uint **)(unaff_r7 + 0x10) == puVar11) {
LAB_0c80f316:
        puVar2 = puVar11;
        if (puVar11 == (uint *)0x0) {
          return;
        }
        goto LAB_0c80f422;
      }
    }
    else {
LAB_0c80f3aa:
      if ((int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f) < 0) goto LAB_0c80f2ee;
LAB_0c80f3b2:
      if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) goto LAB_0c80f302;
LAB_0c80f3ba:
      puVar11 = *(uint **)(unaff_r7 + 0xc);
      if (*(uint **)(unaff_r7 + 0x10) == puVar11) goto LAB_0c80f316;
    }
    if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) {
      puVar12 = (uint *)puVar11[1];
      unaff_r5 = (uint *)puVar11[2];
      puVar11 = (uint *)((int)puVar12 + -5);
      if (puVar12 < puVar11) {
        puVar2 = (uint *)((uint)puVar12 & 0x7f);
        goto LAB_0c80f3d8;
      }
      if ((uint *)0xffffffef < puVar11) goto LAB_0c80f440;
LAB_0c80f478:
      puVar12 = puVar11;
      if (puVar12 < (uint *)0xb) {
        puVar2 = (uint *)((uint)puVar12 & 0x7f);
        goto LAB_0c80f3d8;
      }
      iVar9 = FUN_0c689664((uint)(puVar12 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x18) = (uint)(puVar12 + 4) & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1c) = puVar12;
      *(int *)(unaff_r7 + 0x20) = iVar9;
LAB_0c80f498:
      iVar9 = func_0x0c4c7d80(iVar9,unaff_r5,puVar12);
      puVar11 = *(uint **)(unaff_r9 + 0x14);
      puVar2 = *(uint **)(unaff_r9 + 0x18);
      *(byte *)(iVar9 + (int)puVar12) = 0;
      if (puVar11 < puVar2) {
LAB_0c80f3f2:
        if (puVar11 == (uint *)0x0) {
          bVar1 = *(byte *)(unaff_r7 + 0x18);
          *(undefined4 *)(unaff_r9 + 0x14) = 0xc;
          goto LAB_0c80f596;
        }
        uVar5 = unaff_r6[1];
        uVar6 = unaff_r6[2];
        *puVar11 = *unaff_r6;
        puVar11[1] = uVar5;
        puVar11[2] = uVar6;
        *(uint **)(unaff_r9 + 0x14) = puVar11 + 3;
        goto LAB_0c80f408;
      }
    }
    else {
      puVar12 = (uint *)(uint)(byte)((byte)*puVar11 >> 1);
      unaff_r5 = (uint *)((int)puVar11 + 1);
      puVar2 = puVar12;
      puVar11 = (uint *)((int)puVar12 + -5);
      if ((uint *)((int)puVar12 + -5) <= puVar12) goto LAB_0c80f478;
LAB_0c80f3d8:
      *(char *)(unaff_r7 + 0x18) = (char)((int)puVar2 << 1);
      if (puVar12 != (uint *)0x0) {
        iVar9 = unaff_r7 + 0x19;
        goto LAB_0c80f498;
      }
      puVar11 = *(uint **)(unaff_r9 + 0x14);
      puVar2 = *(uint **)(unaff_r9 + 0x18);
      *(undefined1 *)(unaff_r7 + 0x19) = 0;
      if (puVar11 < puVar2) goto LAB_0c80f3f2;
    }
    puVar12 = *(uint **)(unaff_r9 + 0x10);
    unaff_r5 = (uint *)((int)puVar11 - (int)puVar12);
    uVar5 = ((int)unaff_r5 >> 2) * -0x55555555 + 1;
  } while (0x15555555 < uVar5);
  iVar9 = (int)puVar2 - (int)puVar12 >> 2;
  if ((uint)((int)puVar2 - (int)puVar12) < 0x7fffffed) {
    if ((uint)(iVar9 * 0x55555556) < uVar5) {
      puVar2 = unaff_r5 + 3;
      goto LAB_0c80f668;
    }
    if (iVar9 * 0x55555556 != 0) {
      puVar2 = (uint *)(iVar9 << 3);
      goto LAB_0c80f668;
    }
    iVar9 = 0;
    pbVar13 = (byte *)0x0;
  }
  else {
    puVar2 = (uint *)0xfffffffc;
LAB_0c80f668:
    iVar9 = FUN_0c689664(puVar2);
    puVar12 = *(uint **)(unaff_r9 + 0x10);
    puVar11 = *(uint **)(unaff_r9 + 0x14);
    pbVar13 = (byte *)(iVar9 + (int)puVar2);
  }
  puVar2 = (uint *)(iVar9 + (int)unaff_r5);
  if (puVar2 != (uint *)0x0) {
    uVar5 = unaff_r6[1];
    uVar6 = unaff_r6[2];
    *puVar2 = *unaff_r6;
    puVar2[1] = uVar5;
    puVar2[2] = uVar6;
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    unaff_r6[1] = 0;
    unaff_r6[2] = 0;
  }
  if (puVar11 == puVar12) {
    *(uint **)(unaff_r9 + 0x10) = puVar2;
    *(uint **)(unaff_r9 + 0x14) = puVar2 + 3;
    iVar9 = *(int *)(unaff_r9 + 0x18);
    *(byte **)(unaff_r9 + 0x18) = pbVar13;
LAB_0c80f7d6:
    if (puVar12 == (uint *)0x0) goto LAB_0c80f590;
  }
  else {
    *(uint **)(unaff_r7 + 4) = puVar11;
    puVar15 = puVar2;
    do {
      puVar10 = puVar11 + -3;
      uVar5 = *puVar10;
      uVar6 = puVar11[-2];
      uVar8 = puVar11[-1];
      puVar11[-3] = 0;
      puVar15[-3] = uVar5;
      puVar15[-2] = uVar6;
      puVar15[-1] = uVar8;
      puVar11[-2] = 0;
      puVar11[-1] = 0;
      puVar11 = puVar10;
      puVar15 = puVar15 + -3;
    } while (puVar12 != puVar10);
    uVar5 = (*(int *)(unaff_r7 + 4) + -0xc) - (int)puVar12;
    puVar12 = *(uint **)(unaff_r9 + 0x10);
    puVar11 = *(uint **)(unaff_r9 + 0x14);
    iVar9 = *(int *)(unaff_r9 + 0x18);
    *(uint **)(unaff_r9 + 0x10) = puVar2 + (((uVar5 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
    *(byte **)(unaff_r9 + 0x18) = pbVar13;
    *(uint **)(unaff_r9 + 0x14) = puVar2 + 3;
    if (puVar12 == puVar11) goto LAB_0c80f7d6;
    do {
      while (puVar2 = puVar11 + -3, -1 < (int)((uint)(byte)*puVar2 << 0x1f)) {
        puVar11 = puVar2;
        if (puVar2 == puVar12) goto LAB_0c80f586;
      }
      FUN_0c688864(puVar11[-1],*puVar2 & 0xfffffffe);
      puVar11 = puVar2;
    } while (puVar2 != puVar12);
  }
LAB_0c80f586:
  FUN_0c688864(puVar12,iVar9 - (int)puVar12);
LAB_0c80f590:
  bVar1 = *(byte *)(unaff_r7 + 0x18);
LAB_0c80f596:
  if ((bVar1 & 1) != 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
  }
LAB_0c80f408:
  puVar2 = *(uint **)(unaff_r7 + 0xc);
  if (puVar2 != (uint *)0x0) {
    puVar11 = *(uint **)(unaff_r7 + 0x10);
    if (puVar2 != puVar11) {
      do {
        while (puVar12 = puVar11 + -3, -1 < (int)((uint)(byte)*puVar12 << 0x1f)) {
          puVar11 = puVar12;
          if (puVar2 == puVar12) goto LAB_0c80f420;
        }
        FUN_0c688864(puVar11[-1],*puVar12 & 0xfffffffe);
        puVar11 = puVar12;
      } while (puVar2 != puVar12);
LAB_0c80f420:
      puVar11 = *(uint **)(unaff_r7 + 0xc);
    }
LAB_0c80f422:
    *(uint **)(unaff_r7 + 0x10) = puVar2;
    FUN_0c688864(puVar11,*(int *)(unaff_r7 + 0x14) - (int)puVar11);
  }
  return;
}


