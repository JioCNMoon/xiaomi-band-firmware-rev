// FUN_0c80ef28 @ 0xc80ef28  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c80ef28(undefined4 *param_1)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  uint *puVar4;
  undefined1 *puVar5;
  byte *pbVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  uint *puVar11;
  uint *unaff_r5;
  uint *unaff_r6;
  uint *puVar12;
  byte *pbVar13;
  undefined4 uVar14;
  uint *puVar15;
  uint *puVar16;
  bool bVar17;
  uint *puStack_64;
  uint *puStack_60;
  int iStack_5c;
  undefined4 uStack_58;
  uint *puStack_54;
  undefined1 *puStack_50;
  undefined4 uStack_4c;
  char cStack_48;
  undefined1 uStack_47;
  undefined1 uStack_46;
  undefined1 uStack_45;
  uint uStack_44;
  undefined4 uStack_40;
  uint *puStack_3c;
  uint uStack_38;
  uint uStack_34;
  uint *puStack_30;
  undefined1 uStack_2c;
  undefined1 uStack_2b;
  undefined2 uStack_2a;
  uint uStack_28;
  
  puVar16 = &uStack_4c;
  uStack_4c._1_3_ = (undefined3)*_FUN_0c80f228;
  uStack_4c = CONCAT31(uStack_4c._1_3_,8);
  cStack_48 = (char)((uint)*_FUN_0c80f228 >> 0x18);
  uStack_47 = 0;
  FUN_0c81de10(&puStack_64,*param_1,puVar16);
  if ((int)(uStack_4c << 0x1f) < 0) {
    FUN_0c688864(uStack_44,uStack_4c & 0xfffffffe);
  }
  puVar3 = puStack_60;
  puVar12 = puStack_64;
  puVar11 = puStack_64;
  if (puStack_60 != puStack_64) {
LAB_0c80ef74:
    puVar15 = puVar11 + 3;
    if ((int)((uint)(byte)*puVar11 << 0x1f) < 0) {
      uVar7 = puVar11[1];
      if (uVar7 < 6) goto LAB_0c80ef8c;
      pbVar13 = (byte *)puVar11[2];
LAB_0c80f18c:
      uStack_4c = CONCAT31(uStack_4c._1_3_,10);
      func_0x0c4c7d80((int)&uStack_4c + 1,pbVar13 + (uVar7 - 5),5);
      uStack_46 = 0;
      iVar8 = FUN_0c15da8c(puVar16,0,0xffffffff,0x2ccb7f5c,5);
      if (iVar8 != 0) {
        if ((int)((uStack_4c & 0xff) << 0x1f) < 0) {
          FUN_0c688864(uStack_44,uStack_4c & 0xfffffffe);
        }
        goto LAB_0c80ef8c;
      }
      if ((int)((uStack_4c & 0xff) << 0x1f) < 0) {
        FUN_0c688864(uStack_44,uStack_4c & 0xfffffffe);
      }
      goto LAB_0c80f152;
    }
    uVar7 = (uint)(byte)((byte)*puVar12 >> 1);
    if (0xb < (byte)*puVar12) {
      pbVar13 = (byte *)((int)puVar11 + 1);
      goto LAB_0c80f18c;
    }
LAB_0c80ef8c:
    unaff_r5 = (uint *)((int)puVar3 + -0xb);
    puVar3 = puVar3 + -3;
    if (puVar3 != puVar12) {
      do {
        if ((int)((uint)*(byte *)((int)unaff_r5 + -1) << 0x1f) < 0) {
          uVar7 = *(uint *)((int)unaff_r5 + 3);
          if (5 < uVar7) {
            puVar4 = *(uint **)((int)unaff_r5 + 7);
LAB_0c80f100:
            uStack_4c = CONCAT31(uStack_4c._1_3_,10);
            func_0x0c4c7d80((int)&uStack_4c + 1,(byte *)((uVar7 - 5) + (int)puVar4),5);
            uStack_46 = 0;
            iVar8 = FUN_0c15da8c(puVar16,0,0xffffffff,0x2ccb7f5c,5);
            if (iVar8 == 0) goto code_r0x0c80f132;
            if ((int)((uStack_4c & 0xff) << 0x1f) < 0) {
              FUN_0c688864(uStack_44,uStack_4c & 0xfffffffe);
            }
          }
        }
        else {
          uVar7 = (uint)(byte)((byte)*puVar3 >> 1);
          puVar4 = unaff_r5;
          if (0xb < (byte)*puVar3) goto LAB_0c80f100;
        }
        puVar3 = puVar3 + -3;
        unaff_r5 = unaff_r5 + -3;
        if (puVar3 == puVar12) break;
      } while( true );
    }
    puVar3 = puVar12;
    if (puStack_60 != puVar12) goto LAB_0c80efc2;
    goto LAB_0c80f16e;
  }
  iVar8 = 0;
  puVar3 = puStack_64;
LAB_0c80eff2:
  FUN_0c80c260(puStack_64,puVar3,iVar8,1);
  if (-1 < (int)((uint)*(byte *)(param_1 + 0xf) << 0x1f)) {
    uVar7 = (uint)(*(byte *)(param_1 + 0xf) >> 1);
    if (uVar7 == 0) goto LAB_0c80f00e;
    puVar11 = (uint *)(uVar7 + 1);
LAB_0c80f328:
    if (puVar11 < (uint *)0xb) {
      uStack_58 = ((uint)puVar11 & 0x7f) << 1;
      puStack_54 = (uint *)0x0;
      puStack_50 = (undefined1 *)0x0;
    }
    else {
      uVar9 = uVar7 + 0x11 & 0xfffffff0;
      puStack_50 = (undefined1 *)FUN_0c689664(uVar9);
      uStack_58 = uVar9 | 1;
      puStack_54 = puVar11;
    }
    puVar5 = puStack_50;
    if (-1 < (int)(uStack_58 << 0x1f)) {
      puVar5 = (undefined1 *)((int)&uStack_58 + 1);
    }
    *puVar5 = 0x2d;
    if ((int)((uint)*(byte *)(param_1 + 0xf) << 0x1f) < 0) {
      iVar8 = param_1[0x11];
    }
    else {
      iVar8 = (int)param_1 + 0x3d;
    }
    func_0x0c4c7d80(puVar5 + 1,iVar8,uVar7);
    puVar5[(int)puVar11] = 0;
LAB_0c80f01a:
    unaff_r6 = &uStack_58;
    puVar3 = (uint *)FUN_0c15cf50(unaff_r6,0);
    puVar11 = (uint *)0x0;
    uVar7 = puVar3[1];
    uStack_4c = *puVar3;
    cStack_48 = (char)uVar7;
    uStack_47 = (undefined1)(uVar7 >> 8);
    uStack_46 = (undefined1)(uVar7 >> 0x10);
    uStack_45 = (undefined1)(uVar7 >> 0x18);
    uStack_44 = puVar3[2];
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    if ((int)(uStack_58 << 0x1f) < 0) {
      FUN_0c688864(puStack_50,uStack_58 & 0xfffffffe);
    }
    if (-1 < (int)((uint)*(byte *)(param_1 + 0xc) << 0x1f)) {
      uStack_40 = param_1[0xc];
      puStack_3c = (uint *)param_1[0xd];
      uStack_38 = param_1[0xe];
      goto LAB_0c80f064;
    }
    unaff_r5 = (uint *)param_1[0xd];
    uVar14 = param_1[0xe];
    if (unaff_r5 < (uint *)0xb) {
      uStack_40 = CONCAT31(uStack_40._1_3_,(char)((int)unaff_r5 << 1));
      uVar7 = (int)&uStack_40 + 1;
    }
    else {
      if ((uint *)0xffffffef < unaff_r5) goto LAB_0c80f440;
      uVar7 = FUN_0c689664((uint)(unaff_r5 + 4) & 0xfffffff0);
      uStack_40 = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
      puStack_3c = unaff_r5;
      uStack_38 = uVar7;
    }
    func_0x0c4c7d80(uVar7,uVar14,(byte *)((int)unaff_r5 + 1));
LAB_0c80f064:
    puVar11 = (uint *)param_1[4];
    uStack_2b = 0;
    uStack_2c = (undefined1)((uint)uRam2cb46ba4 >> 0x18);
    uVar7 = param_1[6] - (int)puVar11;
    uStack_34 = CONCAT31((int3)uRam2cb46ba0,0x10);
    puStack_30._0_1_ = (undefined1)((uint)uRam2cb46ba0 >> 0x18);
    puStack_30 = (uint *)CONCAT31((int3)uRam2cb46ba4,puStack_30._0_1_);
    if (uVar7 < 0x24) {
      if (puVar11 != (uint *)0x0) {
        unaff_r5 = (uint *)param_1[5];
        if (puVar11 == unaff_r5) goto LAB_0c80f25e;
        goto LAB_0c80f246;
      }
      uVar7 = ((int)uVar7 >> 2) * 0x55555556;
      if (uVar7 < 3) {
        uVar7 = 3;
      }
      iVar8 = uVar7 * 0xc;
      goto LAB_0c80f274;
    }
    unaff_r5 = (uint *)param_1[5];
    uVar7 = (int)unaff_r5 - (int)puVar11;
    if (uVar7 < 0x24) {
      puVar12 = (uint *)((int)puVar16 + uVar7);
      puVar3 = puVar16;
      if (uVar7 != 0) {
        do {
          puVar16 = puVar3 + 3;
          FUN_0c15daf8(puVar11,puVar3);
          puVar11 = puVar11 + 3;
          puVar3 = puVar16;
        } while (puVar12 != puVar16);
        unaff_r5 = (uint *)param_1[5];
      }
      puVar11 = (uint *)((int)&uStack_40 + uVar7);
      if (unaff_r5 != (uint *)0x0) {
        pbVar13 = (byte *)((int)unaff_r5 + 1);
        goto LAB_0c80f0d8;
      }
      pbVar13 = (byte *)0x1;
      while( true ) {
        bVar17 = &uStack_28 == puVar11;
        unaff_r5 = unaff_r5 + 3;
        puVar11 = puVar11 + 3;
        pbVar13 = pbVar13 + 0xc;
        if (bVar17) break;
LAB_0c80f0d8:
        if ((int)((uint)(byte)puVar11[-3] << 0x1f) < 0) {
          uVar9 = puVar11[-2];
          uVar7 = puVar11[-1];
          if (uVar9 < 0xb) {
            *(byte *)unaff_r5 = (byte)(uVar9 << 1);
            pbVar6 = pbVar13;
          }
          else {
            if (0xffffffef < uVar9) goto LAB_0c80f440;
            puVar16 = (uint *)(uVar9 + 0x10 & 0xfffffff0);
            pbVar6 = (byte *)FUN_0c689664(puVar16);
            *(byte **)(pbVar13 + 7) = pbVar6;
            *unaff_r5 = (uint)puVar16 | 1;
            *(uint *)(pbVar13 + 3) = uVar9;
          }
          func_0x0c4c7d80(pbVar6,uVar7,uVar9 + 1);
        }
        else {
          uVar9 = puVar11[-1];
          uVar7 = puVar11[-2];
          *(uint *)(pbVar13 + -1) = puVar11[-3];
          *(uint *)(pbVar13 + 3) = uVar7;
          *(uint *)(pbVar13 + 7) = uVar9;
        }
      }
    }
    else {
      unaff_r5 = puVar11 + 9;
      do {
        puVar3 = puVar11 + 3;
        FUN_0c15daf8(puVar11,puVar16);
        puVar16 = puVar16 + 3;
        puVar11 = puVar3;
      } while (puVar3 != unaff_r5);
      puVar11 = (uint *)param_1[5];
      while (puVar3 = puVar11, puVar11 != unaff_r5) {
        while (puVar11 = puVar3 + -3, -1 < (int)((uint)(byte)*puVar11 << 0x1f)) {
          puVar3 = puVar11;
          if (puVar11 == unaff_r5) goto LAB_0c80f39e;
        }
        FUN_0c688864(puVar3[-1],*puVar11 & 0xfffffffe);
      }
    }
LAB_0c80f39e:
    param_1[5] = unaff_r5;
    if ((int)(uStack_34 << 0x1f) < 0) goto LAB_0c80f2da;
    goto LAB_0c80f3aa;
  }
  uVar7 = param_1[0x10];
  if (uVar7 == 0) {
LAB_0c80f00e:
    uStack_58 = 0;
    puStack_54 = (uint *)0x0;
    puStack_50 = (undefined1 *)0x0;
    goto LAB_0c80f01a;
  }
  puVar11 = (uint *)(uVar7 + 1);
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
    unaff_r5 = (uint *)param_1[4];
    uVar7 = param_1[6] - (int)unaff_r5;
LAB_0c80f25e:
    param_1[5] = puVar11;
    FUN_0c688864(unaff_r5,uVar7);
    iVar8 = 0x24;
    param_1[4] = 0;
    param_1[5] = 0;
    param_1[6] = 0;
LAB_0c80f274:
    unaff_r5 = (uint *)FUN_0c689664(iVar8);
    uVar7 = uStack_44;
    param_1[4] = unaff_r5;
    param_1[5] = unaff_r5;
    param_1[6] = (byte *)(iVar8 + (int)unaff_r5);
    if (unaff_r5 == (uint *)0x0) {
      unaff_r5 = (uint *)0xc;
LAB_0c80f60e:
      if (-1 < (int)(uStack_40 << 0x1f)) goto LAB_0c80f2ac;
LAB_0c80f618:
      uVar7 = uStack_38;
      puVar11 = puStack_3c;
      if (puStack_3c < (uint *)0xb) {
        pbVar13 = (byte *)((int)unaff_r5 + 1);
        *(byte *)unaff_r5 = (byte)((int)puStack_3c << 1);
      }
      else {
        if ((uint *)0xffffffef < puStack_3c) goto LAB_0c80f440;
        puVar3 = puStack_3c + 4;
        pbVar13 = (byte *)FUN_0c689664((uint)puVar3 & 0xfffffff0);
        *unaff_r5 = (uint)puVar3 & 0xfffffff0 | 1;
        unaff_r5[1] = (uint)puVar11;
        unaff_r5[2] = (uint)pbVar13;
      }
      func_0x0c4c7d80(pbVar13,uVar7,(byte *)((int)puVar11 + 1));
      puVar3 = unaff_r5;
    }
    else {
      if ((int)(uStack_4c << 0x1f) < 0) {
        puVar11 = (uint *)CONCAT13(uStack_45,CONCAT12(uStack_46,CONCAT11(uStack_47,cStack_48)));
        if (puVar11 < (uint *)0xb) {
          pbVar13 = (byte *)((int)unaff_r5 + 1);
          *(char *)unaff_r5 = cStack_48 << 1;
        }
        else {
          if ((uint *)0xffffffef < puVar11) goto LAB_0c80f440;
          pbVar13 = (byte *)FUN_0c689664((uint)(puVar11 + 4) & 0xfffffff0);
          *unaff_r5 = (uint)(puVar11 + 4) & 0xfffffff0 | 1;
          unaff_r5[1] = (uint)puVar11;
          unaff_r5[2] = (uint)pbVar13;
        }
        func_0x0c4c7d80(pbVar13,uVar7,(byte *)((int)puVar11 + 1));
        unaff_r5 = unaff_r5 + 3;
        goto LAB_0c80f60e;
      }
      uVar7 = puVar16[1];
      uVar9 = puVar16[2];
      *unaff_r5 = *puVar16;
      unaff_r5[1] = uVar7;
      unaff_r5[2] = uVar9;
      unaff_r5 = unaff_r5 + 3;
      if ((int)(uStack_40 << 0x1f) < 0) goto LAB_0c80f618;
LAB_0c80f2ac:
      *unaff_r5 = uStack_40;
      unaff_r5[1] = (uint)puStack_3c;
      unaff_r5[2] = uStack_38;
      puVar3 = unaff_r5;
    }
    puVar11 = puStack_30;
    unaff_r5 = puVar3 + 3;
    uVar7 = uStack_34 & 0xff;
    if ((int)(uVar7 << 0x1f) < 0) {
      uVar14 = CONCAT22(uStack_2a,CONCAT11(uStack_2b,uStack_2c));
      if (puStack_30 < (uint *)0xb) {
        pbVar13 = (byte *)((int)puVar3 + 0xd);
        *(byte *)unaff_r5 = (byte)((int)puStack_30 << 1);
      }
      else {
        if ((uint *)0xffffffef < puStack_30) goto LAB_0c80f440;
        puVar12 = puStack_30 + 4;
        pbVar13 = (byte *)FUN_0c689664((uint)puVar12 & 0xfffffff0);
        *unaff_r5 = (uint)puVar12 & 0xfffffff0 | 1;
        puVar3[4] = (uint)puVar11;
        puVar3[5] = (uint)pbVar13;
      }
      func_0x0c4c7d80(pbVar13,uVar14,(byte *)((int)puVar11 + 1));
      uVar7 = uStack_34 & 0xff;
    }
    else {
      *unaff_r5 = uStack_34;
      puVar3[4] = (uint)puStack_30;
      puVar3[5] = CONCAT22(uStack_2a,CONCAT11(uStack_2b,uStack_2c));
    }
    param_1[5] = puVar3 + 6;
    if ((int)(uVar7 << 0x1f) < 0) {
LAB_0c80f2da:
      FUN_0c688864(CONCAT22(uStack_2a,CONCAT11(uStack_2b,uStack_2c)),uStack_34 & 0xfffffffe);
      if ((int)(uStack_40 << 0x1f) < 0) goto LAB_0c80f2ee;
LAB_0c80f3b2:
      if (-1 < (int)(uStack_4c << 0x1f)) goto LAB_0c80f3ba;
LAB_0c80f302:
      FUN_0c688864(uStack_44,uStack_4c & 0xfffffffe);
      if (puStack_60 == puStack_64) {
LAB_0c80f316:
        puVar16 = puStack_64;
        if (puStack_64 == (uint *)0x0) {
          return;
        }
        goto LAB_0c80f422;
      }
    }
    else {
LAB_0c80f3aa:
      if (-1 < (int)(uStack_40 << 0x1f)) goto LAB_0c80f3b2;
LAB_0c80f2ee:
      FUN_0c688864(uStack_38,uStack_40 & 0xfffffffe);
      if ((int)(uStack_4c << 0x1f) < 0) goto LAB_0c80f302;
LAB_0c80f3ba:
      if (puStack_60 == puStack_64) goto LAB_0c80f316;
    }
    uVar7 = uStack_58;
    if ((int)((uint)(byte)*puStack_64 << 0x1f) < 0) {
      puVar12 = (uint *)puStack_64[1];
      unaff_r5 = (uint *)puStack_64[2];
      puVar11 = (uint *)((int)puVar12 + -5);
      if (puVar12 < puVar11) {
        puVar3 = (uint *)((uint)puVar12 & 0x7f);
        goto LAB_0c80f3d8;
      }
      if ((uint *)0xffffffef < puVar11) goto LAB_0c80f440;
LAB_0c80f478:
      puVar12 = puVar11;
      if (puVar12 < (uint *)0xb) {
        puVar3 = (uint *)((uint)puVar12 & 0x7f);
        goto LAB_0c80f3d8;
      }
      puVar5 = (undefined1 *)FUN_0c689664((uint)(puVar12 + 4) & 0xfffffff0);
      uStack_58 = (uint)(puVar12 + 4) & 0xfffffff0 | 1;
      puStack_54 = puVar12;
      puStack_50 = puVar5;
LAB_0c80f498:
      iVar8 = func_0x0c4c7d80(puVar5,unaff_r5,puVar12);
      puVar11 = (uint *)param_1[5];
      puVar3 = (uint *)param_1[6];
      *(byte *)(iVar8 + (int)puVar12) = 0;
      if (puVar11 < puVar3) {
LAB_0c80f3f2:
        if (puVar11 != (uint *)0x0) {
          uVar7 = unaff_r6[1];
          uVar9 = unaff_r6[2];
          *puVar11 = *unaff_r6;
          puVar11[1] = uVar7;
          puVar11[2] = uVar9;
          param_1[5] = puVar11 + 3;
          goto LAB_0c80f408;
        }
        param_1[5] = 0xc;
        goto LAB_0c80f596;
      }
    }
    else {
      puVar12 = (uint *)(uint)(byte)((byte)*puStack_64 >> 1);
      unaff_r5 = (uint *)((int)puStack_64 + 1);
      puVar3 = puVar12;
      puVar11 = (uint *)((int)puVar12 + -5);
      if ((uint *)((int)puVar12 + -5) <= puVar12) goto LAB_0c80f478;
LAB_0c80f3d8:
      bVar1 = (byte)((int)puVar3 << 1);
      uStack_58 = CONCAT31(uStack_58._1_3_,bVar1);
      if (puVar12 != (uint *)0x0) {
        puVar5 = (undefined1 *)((int)&uStack_58 + 1);
        goto LAB_0c80f498;
      }
      puVar11 = (uint *)param_1[5];
      puVar3 = (uint *)param_1[6];
      uStack_58._2_2_ = SUB42(uVar7,2);
      uStack_58._0_2_ = (ushort)bVar1;
      if (puVar11 < puVar3) goto LAB_0c80f3f2;
    }
    puVar12 = (uint *)param_1[4];
    unaff_r5 = (uint *)((int)puVar11 - (int)puVar12);
    uVar7 = ((int)unaff_r5 >> 2) * -0x55555555 + 1;
  } while (0x15555555 < uVar7);
  iVar8 = (int)puVar3 - (int)puVar12 >> 2;
  if ((uint)((int)puVar3 - (int)puVar12) < 0x7fffffed) {
    if ((uint)(iVar8 * 0x55555556) < uVar7) {
      puVar16 = unaff_r5 + 3;
      goto LAB_0c80f668;
    }
    if (iVar8 * 0x55555556 != 0) {
      puVar16 = (uint *)(iVar8 << 3);
      goto LAB_0c80f668;
    }
    iVar8 = 0;
    pbVar13 = (byte *)0x0;
  }
  else {
    puVar16 = (uint *)0xfffffffc;
LAB_0c80f668:
    iVar8 = FUN_0c689664(puVar16);
    puVar12 = (uint *)param_1[4];
    puVar11 = (uint *)param_1[5];
    pbVar13 = (byte *)(iVar8 + (int)puVar16);
  }
  puVar16 = (uint *)(iVar8 + (int)unaff_r5);
  if (puVar16 != (uint *)0x0) {
    uVar7 = unaff_r6[1];
    uVar9 = unaff_r6[2];
    *puVar16 = *unaff_r6;
    puVar16[1] = uVar7;
    puVar16[2] = uVar9;
    uStack_58 = 0;
    unaff_r6[1] = 0;
    unaff_r6[2] = 0;
  }
  puVar3 = puVar11;
  puVar15 = puVar16;
  if (puVar11 == puVar12) {
    param_1[4] = puVar16;
    param_1[5] = puVar16 + 3;
    iVar8 = param_1[6];
    param_1[6] = pbVar13;
LAB_0c80f7d6:
    if (puVar12 == (uint *)0x0) goto LAB_0c80f590;
  }
  else {
    do {
      puVar4 = puVar3 + -3;
      uVar7 = *puVar4;
      uVar9 = puVar3[-2];
      uVar10 = puVar3[-1];
      puVar3[-3] = 0;
      puVar15[-3] = uVar7;
      puVar15[-2] = uVar9;
      puVar15[-1] = uVar10;
      puVar3[-2] = 0;
      puVar3[-1] = 0;
      puVar3 = puVar4;
      puVar15 = puVar15 + -3;
    } while (puVar12 != puVar4);
    iVar2 = -0xc - (int)puVar12;
    puVar12 = (uint *)param_1[4];
    puVar3 = (uint *)param_1[5];
    iVar8 = param_1[6];
    param_1[4] = puVar16 + ((((uint)((int)puVar11 + iVar2) >> 2) * 0x2aaaaaab & 0x3fffffff) + 1) *
                           -3;
    param_1[6] = pbVar13;
    param_1[5] = puVar16 + 3;
    if (puVar12 == puVar3) goto LAB_0c80f7d6;
    do {
      while (puVar16 = puVar3 + -3, (int)((uint)(byte)*puVar16 << 0x1f) < 0) {
        FUN_0c688864(puVar3[-1],*puVar16 & 0xfffffffe);
        puVar3 = puVar16;
        if (puVar16 == puVar12) goto LAB_0c80f586;
      }
      puVar3 = puVar16;
    } while (puVar16 != puVar12);
  }
LAB_0c80f586:
  FUN_0c688864(puVar12,iVar8 - (int)puVar12);
LAB_0c80f590:
LAB_0c80f596:
  if (((byte)uStack_58 & 1) != 0) {
    FUN_0c688864(puStack_50,uStack_58 & 0xfffffffe);
  }
LAB_0c80f408:
  puVar3 = puStack_64;
  puVar11 = puStack_60;
  puVar16 = puStack_60;
  if (puStack_64 != (uint *)0x0) {
    while (puVar3 != puVar11) {
      while (puVar12 = puVar11 + -3, -1 < (int)((uint)(byte)*puVar12 << 0x1f)) {
        puVar16 = puStack_64;
        puVar11 = puVar12;
        if (puVar3 == puVar12) goto LAB_0c80f422;
      }
      FUN_0c688864(puVar11[-1],*puVar12 & 0xfffffffe);
      puVar11 = puVar12;
      puVar16 = puStack_64;
    }
LAB_0c80f422:
    FUN_0c688864(puVar16,iStack_5c - (int)puVar16);
  }
  return;
code_r0x0c80f132:
  unaff_r5 = (uint *)((uStack_4c & 0xff) << 0x1f);
  if ((int)unaff_r5 < 0) {
    FUN_0c688864(uStack_44,uStack_4c & 0xfffffffe);
  }
  uStack_4c = *puVar11;
  uVar7 = puVar11[1];
  uStack_44 = puVar11[2];
  cStack_48 = (char)uVar7;
  uStack_47 = (undefined1)(uVar7 >> 8);
  uStack_46 = (undefined1)(uVar7 >> 0x10);
  uStack_45 = (undefined1)(uVar7 >> 0x18);
  uVar9 = puVar3[1];
  uVar10 = puVar3[2];
  *puVar11 = *puVar3;
  puVar11[1] = uVar9;
  puVar11[2] = uVar10;
  *puVar3 = uStack_4c;
  puVar3[1] = uVar7;
  puVar3[2] = uStack_44;
LAB_0c80f152:
  puVar12 = puVar12 + 3;
  puVar11 = puVar15;
  if (puVar3 == puVar15) goto code_r0x0c80f160;
  goto LAB_0c80ef74;
code_r0x0c80f160:
  if (puStack_60 == puVar3) {
LAB_0c80f16e:
    if (puVar3 == puStack_64) goto LAB_0c80f176;
  }
  else {
LAB_0c80efc2:
    do {
      puVar11 = puStack_60 + -3;
      if (-1 < (int)((uint)(byte)*puVar11 << 0x1f)) {
        puStack_60 = puVar11;
        if (puVar11 == puVar3) break;
        goto LAB_0c80efc2;
      }
      FUN_0c688864(puStack_60[-1],*puVar11 & 0xfffffffe);
      puStack_60 = puVar11;
    } while (puVar11 != puVar3);
    puStack_60 = puVar3;
    if (puVar3 == puStack_64) {
LAB_0c80f176:
      iVar8 = 0;
      unaff_r6 = puVar12;
      goto LAB_0c80eff2;
    }
  }
  iVar8 = (0x1f - LZCOUNT(((int)puVar3 - (int)puStack_64 >> 2) * -0x55555555)) * 2;
  unaff_r6 = puVar12;
  goto LAB_0c80eff2;
}


