// FUN_0c80f034 @ 0xc80f034  (thumb)

void FUN_0c80f034(uint *param_1)

{
  byte bVar1;
  byte *pbVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  uint *puVar9;
  uint *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint *unaff_r6;
  int unaff_r7;
  uint *puVar13;
  byte *pbVar14;
  int unaff_r9;
  uint *unaff_r11;
  bool bVar15;
  
  puVar11 = (uint *)0x0;
  uVar3 = param_1[1];
  uVar5 = param_1[2];
  *unaff_r11 = *param_1;
  unaff_r11[1] = uVar3;
  unaff_r11[2] = uVar5;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if ((int)((uint)*(byte *)(unaff_r7 + 0x18) << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
  }
  if (-1 < (int)((uint)*(byte *)(unaff_r9 + 0x30) << 0x1f)) {
    uVar4 = *(undefined4 *)(unaff_r9 + 0x34);
    uVar6 = *(undefined4 *)(unaff_r9 + 0x38);
    *(undefined4 *)(unaff_r7 + 0x30) = *(undefined4 *)(unaff_r9 + 0x30);
    *(undefined4 *)(unaff_r7 + 0x34) = uVar4;
    *(undefined4 *)(unaff_r7 + 0x38) = uVar6;
    goto LAB_0c80f064;
  }
  puVar12 = *(uint **)(unaff_r9 + 0x34);
  uVar4 = *(undefined4 *)(unaff_r9 + 0x38);
  if (puVar12 < (uint *)0xb) {
    *(char *)(unaff_r7 + 0x30) = (char)((int)puVar12 << 1);
    iVar8 = unaff_r7 + 0x31;
  }
  else {
    if ((uint *)0xffffffef < puVar12) {
LAB_0c80f440:
      do {
        heapcheck();
        while (FUN_0c688864(puVar12[2],*puVar12 & 0xfffffffe), puVar11 != puVar12) {
LAB_0c80f246:
          while (puVar12 = puVar12 + -3, -1 < (int)((uint)(byte)*puVar12 << 0x1f)) {
            if (puVar11 == puVar12) goto LAB_0c80f254;
          }
        }
LAB_0c80f254:
        puVar12 = *(uint **)(unaff_r9 + 0x10);
        uVar3 = *(int *)(unaff_r9 + 0x18) - (int)puVar12;
LAB_0c80f25e:
        *(uint **)(unaff_r9 + 0x14) = puVar11;
        FUN_0c688864(puVar12,uVar3);
        iVar8 = 0x24;
        *(undefined4 *)(unaff_r9 + 0x10) = 0;
        *(undefined4 *)(unaff_r9 + 0x14) = 0;
        *(undefined4 *)(unaff_r9 + 0x18) = 0;
LAB_0c80f274:
        puVar12 = (uint *)FUN_0c689664(iVar8);
        *(uint **)(unaff_r9 + 0x10) = puVar12;
        *(uint **)(unaff_r9 + 0x14) = puVar12;
        *(byte **)(unaff_r9 + 0x18) = (byte *)(iVar8 + (int)puVar12);
        if (puVar12 == (uint *)0x0) {
          puVar12 = (uint *)0xc;
LAB_0c80f60e:
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f)) goto LAB_0c80f2ac;
LAB_0c80f618:
          puVar11 = *(uint **)(unaff_r7 + 0x34);
          uVar4 = *(undefined4 *)(unaff_r7 + 0x38);
          if (puVar11 < (uint *)0xb) {
            pbVar14 = (byte *)((int)puVar12 + 1);
            *(byte *)puVar12 = (byte)((int)puVar11 << 1);
          }
          else {
            if ((uint *)0xffffffef < puVar11) goto LAB_0c80f440;
            pbVar14 = (byte *)FUN_0c689664((uint)(puVar11 + 4) & 0xfffffff0);
            *puVar12 = (uint)(puVar11 + 4) & 0xfffffff0 | 1;
            puVar12[1] = (uint)puVar11;
            puVar12[2] = (uint)pbVar14;
          }
          func_0x0c4c7d80(pbVar14,uVar4,(byte *)((int)puVar11 + 1));
          puVar9 = puVar12;
        }
        else {
          if ((int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f) < 0) {
            puVar11 = *(uint **)(unaff_r7 + 0x28);
            uVar4 = *(undefined4 *)(unaff_r7 + 0x2c);
            if (puVar11 < (uint *)0xb) {
              pbVar14 = (byte *)((int)puVar12 + 1);
              *(byte *)puVar12 = (byte)((int)puVar11 << 1);
            }
            else {
              if ((uint *)0xffffffef < puVar11) goto LAB_0c80f440;
              pbVar14 = (byte *)FUN_0c689664((uint)(puVar11 + 4) & 0xfffffff0);
              *puVar12 = (uint)(puVar11 + 4) & 0xfffffff0 | 1;
              puVar12[1] = (uint)puVar11;
              puVar12[2] = (uint)pbVar14;
            }
            func_0x0c4c7d80(pbVar14,uVar4,(byte *)((int)puVar11 + 1));
            puVar12 = puVar12 + 3;
            goto LAB_0c80f60e;
          }
          uVar3 = unaff_r11[1];
          uVar5 = unaff_r11[2];
          bVar1 = *(byte *)(unaff_r7 + 0x30);
          *puVar12 = *unaff_r11;
          puVar12[1] = uVar3;
          puVar12[2] = uVar5;
          puVar12 = puVar12 + 3;
          if ((int)((uint)bVar1 << 0x1f) < 0) goto LAB_0c80f618;
LAB_0c80f2ac:
          uVar3 = *(uint *)(unaff_r7 + 0x34);
          uVar5 = *(uint *)(unaff_r7 + 0x38);
          *puVar12 = *(uint *)(unaff_r7 + 0x30);
          puVar12[1] = uVar3;
          puVar12[2] = uVar5;
          puVar9 = puVar12;
        }
        puVar12 = puVar9 + 3;
        uVar3 = (uint)*(byte *)(unaff_r7 + 0x3c);
        if ((int)(uVar3 << 0x1f) < 0) {
          puVar11 = *(uint **)(unaff_r7 + 0x40);
          uVar4 = *(undefined4 *)(unaff_r7 + 0x44);
          if (puVar11 < (uint *)0xb) {
            pbVar14 = (byte *)((int)puVar9 + 0xd);
            *(byte *)puVar12 = (byte)((int)puVar11 << 1);
          }
          else {
            if ((uint *)0xffffffef < puVar11) goto LAB_0c80f440;
            pbVar14 = (byte *)FUN_0c689664((uint)(puVar11 + 4) & 0xfffffff0);
            *puVar12 = (uint)(puVar11 + 4) & 0xfffffff0 | 1;
            puVar9[4] = (uint)puVar11;
            puVar9[5] = (uint)pbVar14;
          }
          func_0x0c4c7d80(pbVar14,uVar4,(byte *)((int)puVar11 + 1));
          uVar3 = (uint)*(byte *)(unaff_r7 + 0x3c);
        }
        else {
          uVar7 = *(uint *)(unaff_r7 + 0x44);
          uVar5 = *(uint *)(unaff_r7 + 0x40);
          *puVar12 = *(uint *)(unaff_r7 + 0x3c);
          puVar9[4] = uVar5;
          puVar9[5] = uVar7;
        }
        *(uint **)(unaff_r9 + 0x14) = puVar9 + 6;
        if ((int)(uVar3 << 0x1f) < 0) {
LAB_0c80f2da:
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x44),*(uint *)(unaff_r7 + 0x3c) & 0xfffffffe);
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x30) << 0x1f)) goto LAB_0c80f3b2;
LAB_0c80f2ee:
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x38),*(uint *)(unaff_r7 + 0x30) & 0xfffffffe);
          if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x24) << 0x1f)) goto LAB_0c80f3ba;
LAB_0c80f302:
          FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x2c),*(uint *)(unaff_r7 + 0x24) & 0xfffffffe);
          puVar12 = *(uint **)(unaff_r7 + 0xc);
          if (*(uint **)(unaff_r7 + 0x10) == puVar12) {
LAB_0c80f316:
            puVar11 = puVar12;
            if (puVar12 == (uint *)0x0) {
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
          puVar12 = *(uint **)(unaff_r7 + 0xc);
          if (*(uint **)(unaff_r7 + 0x10) == puVar12) goto LAB_0c80f316;
        }
        if ((int)((uint)(byte)*puVar12 << 0x1f) < 0) {
          puVar13 = (uint *)puVar12[1];
          puVar12 = (uint *)puVar12[2];
          puVar11 = (uint *)((int)puVar13 + -5);
          if (puVar13 < puVar11) {
            puVar9 = (uint *)((uint)puVar13 & 0x7f);
            goto LAB_0c80f3d8;
          }
          if ((uint *)0xffffffef < puVar11) goto LAB_0c80f440;
LAB_0c80f478:
          puVar13 = puVar11;
          if (puVar13 < (uint *)0xb) {
            puVar9 = (uint *)((uint)puVar13 & 0x7f);
            goto LAB_0c80f3d8;
          }
          iVar8 = FUN_0c689664((uint)(puVar13 + 4) & 0xfffffff0);
          *(uint *)(unaff_r7 + 0x18) = (uint)(puVar13 + 4) & 0xfffffff0 | 1;
          *(uint **)(unaff_r7 + 0x1c) = puVar13;
          *(int *)(unaff_r7 + 0x20) = iVar8;
LAB_0c80f498:
          iVar8 = func_0x0c4c7d80(iVar8,puVar12,puVar13);
          puVar11 = *(uint **)(unaff_r9 + 0x14);
          puVar9 = *(uint **)(unaff_r9 + 0x18);
          *(byte *)(iVar8 + (int)puVar13) = 0;
          if (puVar11 < puVar9) {
LAB_0c80f3f2:
            if (puVar11 == (uint *)0x0) {
              bVar1 = *(byte *)(unaff_r7 + 0x18);
              *(undefined4 *)(unaff_r9 + 0x14) = 0xc;
              goto LAB_0c80f596;
            }
            uVar3 = unaff_r6[1];
            uVar5 = unaff_r6[2];
            *puVar11 = *unaff_r6;
            puVar11[1] = uVar3;
            puVar11[2] = uVar5;
            *(uint **)(unaff_r9 + 0x14) = puVar11 + 3;
            goto LAB_0c80f408;
          }
        }
        else {
          puVar13 = (uint *)(uint)(byte)((byte)*puVar12 >> 1);
          puVar12 = (uint *)((int)puVar12 + 1);
          puVar9 = puVar13;
          puVar11 = (uint *)((int)puVar13 + -5);
          if ((uint *)((int)puVar13 + -5) <= puVar13) goto LAB_0c80f478;
LAB_0c80f3d8:
          *(char *)(unaff_r7 + 0x18) = (char)((int)puVar9 << 1);
          if (puVar13 != (uint *)0x0) {
            iVar8 = unaff_r7 + 0x19;
            goto LAB_0c80f498;
          }
          puVar11 = *(uint **)(unaff_r9 + 0x14);
          puVar9 = *(uint **)(unaff_r9 + 0x18);
          *(undefined1 *)(unaff_r7 + 0x19) = 0;
          if (puVar11 < puVar9) goto LAB_0c80f3f2;
        }
        puVar13 = *(uint **)(unaff_r9 + 0x10);
        puVar12 = (uint *)((int)puVar11 - (int)puVar13);
        uVar3 = ((int)puVar12 >> 2) * -0x55555555 + 1;
      } while (0x15555555 < uVar3);
      iVar8 = (int)puVar9 - (int)puVar13 >> 2;
      if ((uint)((int)puVar9 - (int)puVar13) < 0x7fffffed) {
        if ((uint)(iVar8 * 0x55555556) < uVar3) {
          puVar9 = puVar12 + 3;
          goto LAB_0c80f668;
        }
        if (iVar8 * 0x55555556 != 0) {
          puVar9 = (uint *)(iVar8 << 3);
          goto LAB_0c80f668;
        }
        iVar8 = 0;
        pbVar14 = (byte *)0x0;
      }
      else {
        puVar9 = (uint *)0xfffffffc;
LAB_0c80f668:
        iVar8 = FUN_0c689664(puVar9);
        puVar13 = *(uint **)(unaff_r9 + 0x10);
        puVar11 = *(uint **)(unaff_r9 + 0x14);
        pbVar14 = (byte *)(iVar8 + (int)puVar9);
      }
      puVar12 = (uint *)(iVar8 + (int)puVar12);
      if (puVar12 != (uint *)0x0) {
        uVar3 = unaff_r6[1];
        uVar5 = unaff_r6[2];
        *puVar12 = *unaff_r6;
        puVar12[1] = uVar3;
        puVar12[2] = uVar5;
        *(undefined4 *)(unaff_r7 + 0x18) = 0;
        unaff_r6[1] = 0;
        unaff_r6[2] = 0;
      }
      if (puVar11 == puVar13) {
        *(uint **)(unaff_r9 + 0x10) = puVar12;
        *(uint **)(unaff_r9 + 0x14) = puVar12 + 3;
        iVar8 = *(int *)(unaff_r9 + 0x18);
        *(byte **)(unaff_r9 + 0x18) = pbVar14;
LAB_0c80f7d6:
        if (puVar13 == (uint *)0x0) goto LAB_0c80f590;
      }
      else {
        *(uint **)(unaff_r7 + 4) = puVar11;
        puVar9 = puVar12;
        do {
          puVar10 = puVar11 + -3;
          uVar3 = *puVar10;
          uVar5 = puVar11[-2];
          uVar7 = puVar11[-1];
          puVar11[-3] = 0;
          puVar9[-3] = uVar3;
          puVar9[-2] = uVar5;
          puVar9[-1] = uVar7;
          puVar11[-2] = 0;
          puVar11[-1] = 0;
          puVar11 = puVar10;
          puVar9 = puVar9 + -3;
        } while (puVar13 != puVar10);
        uVar3 = (*(int *)(unaff_r7 + 4) + -0xc) - (int)puVar13;
        puVar13 = *(uint **)(unaff_r9 + 0x10);
        puVar11 = *(uint **)(unaff_r9 + 0x14);
        iVar8 = *(int *)(unaff_r9 + 0x18);
        *(uint **)(unaff_r9 + 0x10) = puVar12 + (((uVar3 >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) * -3;
        *(byte **)(unaff_r9 + 0x18) = pbVar14;
        *(uint **)(unaff_r9 + 0x14) = puVar12 + 3;
        if (puVar13 == puVar11) goto LAB_0c80f7d6;
        do {
          while (puVar12 = puVar11 + -3, -1 < (int)((uint)(byte)*puVar12 << 0x1f)) {
            puVar11 = puVar12;
            if (puVar12 == puVar13) goto LAB_0c80f586;
          }
          FUN_0c688864(puVar11[-1],*puVar12 & 0xfffffffe);
          puVar11 = puVar12;
        } while (puVar12 != puVar13);
      }
LAB_0c80f586:
      FUN_0c688864(puVar13,iVar8 - (int)puVar13);
LAB_0c80f590:
      bVar1 = *(byte *)(unaff_r7 + 0x18);
LAB_0c80f596:
      if ((bVar1 & 1) != 0) {
        FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x20),*(uint *)(unaff_r7 + 0x18) & 0xfffffffe);
      }
LAB_0c80f408:
      puVar11 = *(uint **)(unaff_r7 + 0xc);
      if (puVar11 != (uint *)0x0) {
        puVar12 = *(uint **)(unaff_r7 + 0x10);
        if (puVar11 != puVar12) {
          do {
            while (puVar9 = puVar12 + -3, -1 < (int)((uint)(byte)*puVar9 << 0x1f)) {
              puVar12 = puVar9;
              if (puVar11 == puVar9) goto LAB_0c80f420;
            }
            FUN_0c688864(puVar12[-1],*puVar9 & 0xfffffffe);
            puVar12 = puVar9;
          } while (puVar11 != puVar9);
LAB_0c80f420:
          puVar12 = *(uint **)(unaff_r7 + 0xc);
        }
LAB_0c80f422:
        *(uint **)(unaff_r7 + 0x10) = puVar11;
        FUN_0c688864(puVar12,*(int *)(unaff_r7 + 0x14) - (int)puVar12);
      }
      return;
    }
    iVar8 = FUN_0c689664((uint)(puVar12 + 4) & 0xfffffff0);
    *(uint *)(unaff_r7 + 0x30) = (uint)(puVar12 + 4) & 0xfffffff0 | 1;
    *(uint **)(unaff_r7 + 0x34) = puVar12;
    *(int *)(unaff_r7 + 0x38) = iVar8;
  }
  func_0x0c4c7d80(iVar8,uVar4,(byte *)((int)puVar12 + 1));
LAB_0c80f064:
  puVar11 = *(uint **)(unaff_r9 + 0x10);
  *(undefined1 *)(unaff_r7 + 0x45) = 0;
  uVar4 = uRam2cb46ba0;
  iVar8 = *(int *)(unaff_r9 + 0x18);
  *(undefined4 *)(unaff_r7 + 0x41) = uRam2cb46ba4;
  uVar3 = iVar8 - (int)puVar11;
  *(undefined4 *)(unaff_r7 + 0x3c) = 0x10;
  *(undefined4 *)(unaff_r7 + 0x3d) = uVar4;
  if (uVar3 < 0x24) {
    if (puVar11 == (uint *)0x0) {
      uVar3 = ((int)uVar3 >> 2) * 0x55555556;
      if (uVar3 < 3) {
        uVar3 = 3;
      }
      iVar8 = uVar3 * 0xc;
      goto LAB_0c80f274;
    }
    puVar12 = *(uint **)(unaff_r9 + 0x14);
    if (puVar11 == puVar12) goto LAB_0c80f25e;
    goto LAB_0c80f246;
  }
  puVar12 = *(uint **)(unaff_r9 + 0x14);
  uVar3 = (int)puVar12 - (int)puVar11;
  if (uVar3 < 0x24) {
    puVar13 = (uint *)((int)unaff_r11 + uVar3);
    puVar9 = unaff_r11;
    if (uVar3 != 0) {
      do {
        unaff_r11 = puVar9 + 3;
        FUN_0c15daf8(puVar11,puVar9);
        puVar11 = puVar11 + 3;
        puVar9 = unaff_r11;
      } while (puVar13 != unaff_r11);
      puVar12 = *(uint **)(unaff_r9 + 0x14);
    }
    puVar11 = puVar13 + 3;
    if (puVar12 != (uint *)0x0) {
      pbVar14 = (byte *)((int)puVar12 + 1);
      goto LAB_0c80f0d8;
    }
    pbVar14 = (byte *)0x1;
    while( true ) {
      bVar15 = (uint *)(unaff_r7 + 0x48) == puVar11;
      puVar12 = puVar12 + 3;
      puVar11 = puVar11 + 3;
      pbVar14 = pbVar14 + 0xc;
      if (bVar15) break;
LAB_0c80f0d8:
      if ((int)((uint)(byte)puVar11[-3] << 0x1f) < 0) {
        uVar5 = puVar11[-2];
        uVar3 = puVar11[-1];
        if (uVar5 < 0xb) {
          *(byte *)puVar12 = (byte)(uVar5 << 1);
          pbVar2 = pbVar14;
        }
        else {
          *(uint *)(unaff_r7 + 4) = uVar3;
          if (0xffffffef < uVar5) goto LAB_0c80f440;
          unaff_r11 = (uint *)(uVar5 + 0x10 & 0xfffffff0);
          pbVar2 = (byte *)FUN_0c689664(unaff_r11);
          *(byte **)(pbVar14 + 7) = pbVar2;
          uVar3 = *(uint *)(unaff_r7 + 4);
          *puVar12 = (uint)unaff_r11 | 1;
          *(uint *)(pbVar14 + 3) = uVar5;
        }
        func_0x0c4c7d80(pbVar2,uVar3,uVar5 + 1);
      }
      else {
        uVar5 = puVar11[-1];
        uVar3 = puVar11[-2];
        *(uint *)(pbVar14 + -1) = puVar11[-3];
        *(uint *)(pbVar14 + 3) = uVar3;
        *(uint *)(pbVar14 + 7) = uVar5;
      }
    }
  }
  else {
    puVar12 = puVar11 + 9;
    do {
      puVar9 = puVar11 + 3;
      FUN_0c15daf8(puVar11,unaff_r11);
      unaff_r11 = unaff_r11 + 3;
      puVar11 = puVar9;
    } while (puVar9 != puVar12);
    puVar11 = *(uint **)(unaff_r9 + 0x14);
    while (puVar9 = puVar11, puVar11 != puVar12) {
      while (puVar11 = puVar9 + -3, -1 < (int)((uint)(byte)*puVar11 << 0x1f)) {
        puVar9 = puVar11;
        if (puVar11 == puVar12) goto LAB_0c80f39e;
      }
      FUN_0c688864(puVar9[-1],*puVar11 & 0xfffffffe);
    }
  }
LAB_0c80f39e:
  bVar1 = *(byte *)(unaff_r7 + 0x3c);
  *(uint **)(unaff_r9 + 0x14) = puVar12;
  if ((int)((uint)bVar1 << 0x1f) < 0) goto LAB_0c80f2da;
  goto LAB_0c80f3aa;
}


