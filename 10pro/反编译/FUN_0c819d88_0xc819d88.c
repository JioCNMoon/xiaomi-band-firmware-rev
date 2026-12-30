// FUN_0c819d88 @ 0xc819d88  (thumb)

undefined4 * FUN_0c819d88(undefined4 *param_1,int param_2,undefined1 param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint *puVar6;
  char *pcVar7;
  char *pcVar8;
  uint uVar9;
  char *pcVar10;
  char *extraout_r1;
  uint uVar11;
  undefined4 *puVar12;
  char *pcVar13;
  uint *puVar14;
  int iVar15;
  uint *puVar16;
  char *pcVar17;
  uint uVar18;
  uint *puVar19;
  undefined4 *puVar20;
  char *pcVar21;
  uint uStack_58;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  char *pcStack_44;
  uint uStack_40;
  uint *puStack_3c;
  char *pcStack_38;
  undefined4 uStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  undefined1 uStack_2e;
  undefined1 uStack_2d;
  uint uStack_2c;
  
  *param_1 = 0x2cda7ba0;
  FUN_0c81d2d4(param_1 + 1);
  param_1[3] = 0x2cda6a18;
  *param_1 = 0x2cda7c80;
  puVar20 = param_1 + 9;
  puVar16 = param_1 + 0xd;
  param_1[4] = param_1 + 4;
  param_1[5] = param_1 + 4;
  param_1[1] = 0x2cda7d50;
  param_1[6] = 0x2cda7d60;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  *(undefined1 *)(param_1 + 0xc) = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  *(undefined1 *)((int)param_1 + 0x7e) = param_3;
  *(undefined1 *)(param_1 + 0x1a) = 0;
  param_1[0x1c] = 0;
  *(undefined2 *)(param_1 + 0x1d) = 0;
  param_1[0x1e] = 0;
  *(undefined2 *)(param_1 + 0x1f) = 0;
  *(undefined1 *)((int)param_1 + 0x7f) = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  FUN_0c80924c(param_1 + 0x22);
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  uVar4 = uRam2cda7ff8;
  uVar3 = uRam2cda7ff4;
  uVar2 = uRam2cda7ff0;
  uVar1 = uRam2cda7fec;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  param_1[0x34] = 0;
  param_1[0x35] = 0;
  *(undefined1 *)(param_1 + 0x36) = 0;
  param_1[0x37] = uVar1;
  param_1[0x38] = uVar2;
  param_1[0x39] = uVar3;
  param_1[0x3a] = uVar4;
  uVar2 = uRam2cda8004;
  uVar1 = uRam2cda8000;
  param_1[0x3b] = uRam2cda7ffc;
  param_1[0x3c] = uVar1;
  param_1[0x3d] = uVar2;
  puVar5 = (undefined4 *)FUN_0c689664(0x10);
  if (puVar5 == (undefined4 *)0x0) {
    puVar12 = (undefined4 *)0xc;
  }
  else {
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar12 = puVar5 + 3;
    *puVar5 = 0x2cda7d7c;
    FUN_0c81559c(puVar12);
  }
  param_1[0x3e] = puVar12;
  param_1[0x3f] = puVar5;
  param_1[0x40] = 0;
  puVar6 = (uint *)FUN_0c689664(0x38);
  if (puVar6 != (uint *)0x0) {
    FUN_0c80a258();
  }
  param_1[0x42] = 0;
  param_1[0x43] = 0;
  param_1[0x49] = 0;
  param_1[0x4a] = 0;
  param_1[0x4b] = 0;
  param_1[0x4c] = 0;
  param_1[0x44] = 0;
  *(undefined1 *)(param_1 + 0x48) = 0;
  param_1[0x4d] = 0;
  *(undefined2 *)(param_1 + 0x72) = 0;
  *(undefined1 *)(param_1 + 0x75) = 0;
  param_1[0x76] = 0;
  param_1[0x41] = puVar6;
  param_1[0x4e] = 0;
  param_1[0x4f] = 0;
  if (param_2 == 0) {
    puVar12 = (undefined4 *)0x2cc9c5fc;
    FUN_0c85475c(3,0x2cc960e0,0x2cc9c5a8,0x68,0x2cc9c5fc,0x2cc9c5c8,0x2cb343d8,0x2cc9c5b4);
    FUN_0c124180(0x2cc9c2b4,0x68,0);
    puVar19 = (uint *)0x0;
LAB_0c81a3f2:
    FUN_0c688864(uStack_2c,uStack_34 & 0xfffffffe);
    uStack_58 = uStack_4c;
LAB_0c81a29a:
    uStack_58 = uStack_58 & 1;
    uStack_2d = 0;
    uStack_34._1_3_ = (undefined3)uRam2cc9c63c;
    uStack_34 = CONCAT31(uStack_34._1_3_,0xc);
    uStack_30 = (undefined1)((uint)uRam2cc9c63c >> 0x18);
    uStack_2f = (undefined1)uRam2cc9c640;
    uStack_2e = (undefined1)((ushort)uRam2cc9c640 >> 8);
    pcVar10 = pcStack_44;
    puVar14 = uStack_48;
    if (uStack_58 == 0) {
      pcVar10 = (char *)((int)&uStack_4c + 1);
      puVar14 = (uint *)(uStack_4c >> 1 & 0x7f);
    }
    puVar14 = (uint *)FUN_0c15d1c0(puVar5,pcVar10,puVar14);
    uVar18 = puVar14[1];
    uVar9 = puVar14[2];
    *puVar6 = *puVar14;
    puVar6[1] = uVar18;
    puVar6[2] = uVar9;
    *puVar14 = 0;
    puVar14[1] = 0;
    puVar14[2] = 0;
    if ((int)(uStack_4c << 0x1f) < 0) {
      FUN_0c688864(pcStack_44,uStack_4c & 0xfffffffe);
    }
    uVar18 = uStack_34;
    uVar9 = puVar6[1];
    uVar11 = puVar6[2];
    *puVar19 = *puVar6;
    puVar19[1] = uVar9;
    puVar19[2] = uVar11;
    puVar14 = (uint *)(uVar18 << 0x1f);
    if ((int)puVar14 < 0) {
      FUN_0c688864(uStack_2c,uStack_34 & 0xfffffffe);
    }
  }
  else {
    puVar6 = (uint *)func_0x0c4c85b0(param_2);
    if (puVar6 < (uint *)0xb) {
      uStack_4c = CONCAT31(uStack_4c._1_3_,(char)((int)puVar6 << 1));
      pcVar10 = (char *)((int)&uStack_4c + 1);
      if (puVar6 != (uint *)0x0) goto LAB_0c81a162;
    }
    else {
      pcVar10 = (char *)FUN_0c689664((uint)(puVar6 + 4) & 0xfffffff0);
      uStack_4c = (uint)(puVar6 + 4) & 0xfffffff0 | 1;
      uStack_48 = puVar6;
      pcStack_44 = pcVar10;
LAB_0c81a162:
      pcVar10 = (char *)func_0x0c4c8db0(pcVar10,param_2,puVar6);
    }
    uStack_58 = uStack_4c;
    pcVar10[(int)puVar6] = '\0';
    pcVar10 = pcStack_44;
    puVar6 = uStack_48;
    if ((uStack_4c & 1) == 0) {
      pcVar10 = (char *)((int)&uStack_4c + 1);
      puVar6 = (uint *)(uStack_4c >> 1 & 0x7f);
    }
    pcVar17 = pcVar10 + (int)puVar6;
    pcVar8 = pcVar10;
    puVar14 = puVar6;
    pcVar21 = pcVar10;
    puVar19 = puVar6;
    puVar12 = param_1;
    if ((int)puVar6 < 6) {
      if (3 < (int)puVar6) goto LAB_0c81a188;
LAB_0c81a23e:
      puVar5 = &uStack_34;
      uStack_34._1_3_ = (undefined3)uRam2cbae00c;
      uStack_34 = CONCAT31(uStack_34._1_3_,8);
      uStack_30 = (undefined1)((uint)uRam2cbae00c >> 0x18);
      uStack_2f = 0;
      puVar19 = (uint *)FUN_0c15d1c0(puVar5,pcVar10,puVar6);
      uStack_40 = *puVar19;
      puStack_3c = (uint *)puVar19[1];
      pcStack_38 = (char *)puVar19[2];
      puVar6 = &uStack_40;
      *puVar19 = 0;
      puVar19[1] = 0;
      puVar19[2] = 0;
      if ((int)(uStack_4c << 0x1f) < 0) {
        FUN_0c688864(pcStack_44,uStack_4c & 0xfffffffe);
      }
      puVar19 = &uStack_4c;
      uStack_4c = uStack_40;
      uStack_48 = puStack_3c;
      pcStack_44 = pcStack_38;
      uStack_58 = uStack_40;
      if ((uStack_34 & 1) != 0) goto LAB_0c81a3f2;
      goto LAB_0c81a29a;
    }
    do {
      pcVar7 = (char *)func_0x0c4c8538(pcVar8,0x68,(char *)((int)puVar14 + -5));
      pcVar13 = pcVar17;
      if ((pcVar7 == (char *)0x0) ||
         (iVar15 = FUN_0c130b48(pcVar7,0x2cc9c63c,6), pcVar13 = pcVar7, iVar15 == 0)) break;
      pcVar8 = pcVar7 + 1;
      puVar14 = (uint *)(pcVar17 + -(int)(pcVar7 + 1));
      pcVar13 = pcVar17;
    } while (5 < (int)(pcVar17 + -(int)(pcVar7 + 1)));
    if ((pcVar17 == pcVar13) ||
       (puVar14 = (uint *)(pcVar13 + (1 - (int)pcVar10)), puVar14 == (uint *)0x0)) {
LAB_0c81a188:
      while (pcVar8 = (char *)func_0x0c4c8538(pcVar21,0x61,(char *)((int)puVar19 + -3)),
            pcVar8 != (char *)0x0) {
        if ((((*pcVar8 == 'a') && (pcVar8[1] == 'p')) && (pcVar8[2] == 'p')) && (pcVar8[3] == '/'))
        {
          if ((pcVar17 != pcVar8) && ((int)pcVar8 - (int)pcVar10 != -1)) {
            puVar5 = &uStack_34;
            puVar6 = &uStack_40;
            puVar19 = &uStack_4c;
            goto LAB_0c81a29a;
          }
          break;
        }
        pcVar21 = pcVar8 + 1;
        puVar19 = (uint *)(pcVar17 + -(int)(pcVar8 + 1));
        if ((int)(pcVar17 + -(int)(pcVar8 + 1)) < 4) break;
      }
      goto LAB_0c81a23e;
    }
    puVar19 = &uStack_4c;
  }
  FUN_0c15daf8(puVar20,puVar19);
  uVar18 = uStack_4c & 1;
  if ((uStack_4c & 1) == 0) {
    puVar6 = (uint *)(uStack_4c >> 1 & 0x7f);
    if (0x13 < (uStack_4c & 0xff)) {
      pcVar10 = (char *)((int)&uStack_4c + 1);
      pcVar21 = pcVar10 + (int)puVar6;
      goto LAB_0c819f72;
    }
    if (puVar6 < (uint *)0x6) goto LAB_0c81a384;
    puVar14 = (uint *)((int)puVar6 + -6);
    pcVar10 = (char *)((int)&uStack_48 + 3);
LAB_0c81a30e:
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar14 << 1));
    uVar9 = (int)&uStack_34 + 1;
    if (puVar14 == (uint *)0x0) goto LAB_0c819fe6;
  }
  else {
    if ((int)uStack_48 < 10) {
      if (uStack_48 < (uint *)0x6) goto LAB_0c81a384;
      puVar14 = (uint *)((int)uStack_48 + -6);
      pcVar10 = pcStack_44 + 6;
      if ((uint *)0xffffffef < puVar14) goto LAB_0c81a384;
      if (puVar14 < (uint *)0xb) goto LAB_0c81a30e;
    }
    else {
      pcVar21 = pcStack_44 + (int)uStack_48;
      pcVar10 = pcStack_44;
      puVar6 = uStack_48;
LAB_0c819f72:
      puVar20 = (undefined4 *)0x2cc9c644;
      pcVar8 = pcVar10;
      puVar14 = puVar6;
      while (pcVar8 = (char *)func_0x0c4c8538(pcVar8,0x68,(char *)((int)puVar14 + -9)),
            pcVar8 != (char *)0x0) {
        iVar15 = FUN_0c130b48(pcVar8,0x2cc9c644,10);
        if (iVar15 == 0) {
          if ((pcVar8 != pcVar21) && ((int)pcVar8 - (int)pcVar10 != -1)) {
            puVar14 = (uint *)(((int)pcVar8 - (int)pcVar10) + 10);
            iVar15 = FUN_0c15d314(puVar19,0x2f,puVar14);
            if ((iVar15 == -1) && (iVar15 = FUN_0c15d314(puVar19,0x3f,puVar14), iVar15 == -1)) {
              if ((uStack_4c & 1) == 0) {
                if ((uint *)(uint)((byte)uStack_4c >> 1) < puVar14) goto LAB_0c81a384;
                pcVar10 = (char *)((int)&uStack_4c + 1);
                puVar6 = (uint *)(uint)((byte)uStack_4c >> 1);
              }
              else {
                pcVar10 = pcStack_44;
                puVar6 = uStack_48;
                if (uStack_48 < puVar14) goto LAB_0c81a384;
              }
              puVar20 = (undefined4 *)((int)puVar6 - (int)puVar14);
            }
            else {
              if ((uStack_4c & 1) == 0) {
                if ((uint *)(uint)((byte)uStack_4c >> 1) < puVar14) goto LAB_0c81a384;
                pcVar10 = (char *)((int)&uStack_4c + 1);
                puVar6 = (uint *)(uint)((byte)uStack_4c >> 1);
              }
              else {
                pcVar10 = pcStack_44;
                puVar6 = uStack_48;
                if (uStack_48 < puVar14) goto LAB_0c81a384;
              }
              puVar20 = (undefined4 *)((int)puVar6 - (int)puVar14);
              if ((undefined4 *)(iVar15 - (int)puVar14) <=
                  (undefined4 *)((int)puVar6 - (int)puVar14)) {
                puVar20 = (undefined4 *)(iVar15 - (int)puVar14);
              }
            }
            if ((undefined4 *)0xffffffef < puVar20) goto LAB_0c81a384;
            uVar18 = uStack_4c & 1;
            if ((undefined4 *)0xa < puVar20) goto LAB_0c81a388;
            uStack_34._1_3_ = (undefined3)(uStack_34 >> 8);
            uStack_34 = CONCAT31(uStack_34._1_3_,(char)((int)puVar20 << 1));
            uVar9 = (int)&uStack_34 + 1;
            if (puVar20 != (undefined4 *)0x0) goto LAB_0c81a3b0;
            goto LAB_0c81a08a;
          }
          break;
        }
        pcVar8 = pcVar8 + 1;
        puVar14 = (uint *)(pcVar21 + -(int)pcVar8);
        if ((int)puVar14 < 10) break;
      }
      puVar14 = (uint *)((int)puVar6 + -6);
      pcVar10 = pcVar10 + 6;
      if (puVar14 < (uint *)0xb) {
        uStack_34 = CONCAT31(uStack_34._1_3_,(char)puVar14 * '\x02');
        uVar9 = (int)&uStack_34 + 1;
        goto LAB_0c819fdc;
      }
    }
    puVar20 = (undefined4 *)((uint)(puVar14 + 4) & 0xfffffff0);
    uVar9 = FUN_0c689664(puVar20);
    uStack_34 = (uint)puVar20 | 1;
    uStack_30 = SUB41(puVar14,0);
    uStack_2f = (undefined1)((uint)puVar14 >> 8);
    uStack_2e = (undefined1)((uint)puVar14 >> 0x10);
    uStack_2d = (undefined1)((uint)puVar14 >> 0x18);
    uVar18 = uStack_4c & 1;
    uStack_2c = uVar9;
  }
LAB_0c819fdc:
  uVar9 = func_0x0c4c7d80(uVar9,pcVar10,puVar14);
LAB_0c819fe6:
  *(char *)(uVar9 + (int)puVar14) = '\0';
  while( true ) {
    if (uVar18 != 0) {
      FUN_0c688864(pcStack_44,uStack_4c & 0xfffffffe);
    }
    uVar9 = uStack_2c;
    uVar18 = CONCAT13(uStack_2d,CONCAT12(uStack_2e,CONCAT11(uStack_2f,uStack_30)));
    *puVar19 = uStack_34;
    puVar19[1] = uVar18;
    puVar19[2] = uVar9;
    FUN_0c15daf8(puVar16,puVar19);
    uStack_34 = 0;
    FUN_0c8591a0(&uStack_40,puVar16,&uStack_34);
    if ((int)((uint)*(byte *)(puVar12 + 0x13) << 0x1f) < 0) {
      FUN_0c688864(puVar12[0x15],puVar12[0x13] & 0xfffffffe);
    }
    param_1[0x13] = uStack_40;
    param_1[0x14] = puStack_3c;
    param_1[0x15] = pcStack_38;
    if ((int)(uStack_34 << 0x1f) < 0) {
      FUN_0c688864(uStack_2c,uStack_34 & 0xfffffffe);
    }
    puVar14 = (uint *)FUN_0c689664(0x28);
    if (puVar14 == (uint *)0x0) goto LAB_0c81a10a;
    if (-1 < (int)((uint)*(byte *)(puVar12 + 0xd) << 0x1f)) {
      uVar18 = puVar16[1];
      uVar9 = puVar16[2];
      *puVar14 = *puVar16;
      puVar14[1] = uVar18;
      puVar14[2] = uVar9;
      goto LAB_0c81a0f4;
    }
    puVar16 = (uint *)puVar12[0xe];
    puVar19 = (uint *)puVar12[0xf];
    if (puVar16 < (uint *)0xb) {
      pcVar10 = (char *)((int)puVar14 + 1);
      *(char *)puVar14 = (char)((int)puVar16 << 1);
      goto LAB_0c81a1f2;
    }
    if (puVar16 < (uint *)0xfffffff0) break;
LAB_0c81a384:
    heapcheck();
    pcVar10 = extraout_r1;
LAB_0c81a388:
    uVar9 = FUN_0c689664((uint)(puVar20 + 4) & 0xfffffff0);
    uStack_34 = (uint)(puVar20 + 4) & 0xfffffff0 | 1;
    uStack_30 = SUB41(puVar20,0);
    uStack_2f = (undefined1)((uint)puVar20 >> 8);
    uStack_2e = (undefined1)((uint)puVar20 >> 0x10);
    uStack_2d = (undefined1)((uint)puVar20 >> 0x18);
    uVar18 = uStack_4c & 1;
    uStack_2c = uVar9;
LAB_0c81a3b0:
    uVar9 = func_0x0c4c7d80(uVar9,pcVar10 + (int)puVar14,puVar20);
LAB_0c81a08a:
    *(undefined1 *)(uVar9 + (int)puVar20) = 0;
  }
  pcVar10 = (char *)FUN_0c689664((uint)(puVar16 + 4) & 0xfffffff0);
  *puVar14 = (uint)(puVar16 + 4) & 0xfffffff0 | 1;
  puVar14[1] = (uint)puVar16;
  puVar14[2] = (uint)pcVar10;
LAB_0c81a1f2:
  func_0x0c4c7d80(pcVar10,puVar19,(int)puVar16 + 1);
LAB_0c81a0f4:
  puVar14[7] = 0;
  puVar14[8] = 0;
  puVar14[4] = 0;
  puVar14[5] = 3;
  puVar14[6] = (uint)(puVar14 + 7);
  puVar14[3] = 0;
LAB_0c81a10a:
  iVar15 = puVar12[0x43];
  puVar12[0x43] = puVar14;
  if (iVar15 != 0) {
    FUN_0c859ce8(iVar15);
    FUN_0c688864(iVar15,0x28);
  }
  if ((int)(uStack_4c << 0x1f) < 0) {
    FUN_0c688864(pcStack_44,uStack_4c & 0xfffffffe);
    return puVar12;
  }
  return puVar12;
}


