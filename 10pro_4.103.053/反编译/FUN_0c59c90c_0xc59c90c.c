// FUN_0c59c90c @ 0xc59c90c  (thumb)

int FUN_0c59c90c(int param_1,uint *param_2)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  byte *pbVar8;
  byte *pbVar9;
  int iVar10;
  uint uVar11;
  uint uVar12;
  undefined8 uVar13;
  uint uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  uint uStack_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 *puStack_164;
  int iStack_160;
  int iStack_15c;
  uint uStack_158;
  undefined1 *puStack_154;
  undefined1 *puStack_150;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined1 auStack_138 [4];
  undefined4 uStack_134;
  undefined1 uStack_130;
  undefined1 uStack_12f;
  undefined1 uStack_12e;
  undefined1 uStack_12d;
  undefined1 uStack_12c;
  undefined2 uStack_12b;
  undefined1 uStack_128;
  undefined4 uStack_127;
  undefined4 uStack_123;
  undefined1 uStack_11f;
  
  uVar2 = FUN_0c5667bc();
  uStack_140 = FUN_0c54c948(0x2cc364e0,0);
  *(undefined4 *)(param_1 + 0x1c) = uStack_140;
  FUN_0ca4ef40(6,0,0x2cc36694,0x2cc364a0);
  uStack_134 = *(undefined4 *)(param_1 + 0x18);
  uStack_12e = 0x10;
  uVar7 = *(undefined4 *)(param_1 + 0x1c);
  uStack_12f = 1;
  uStack_12d = (undefined1)uVar7;
  uStack_12c = (undefined1)((uint)uVar7 >> 8);
  uStack_12b = (undefined2)((uint)uVar7 >> 0x10);
  uStack_130 = uVar2;
  func_0x0c596e18(&uStack_128,0,0x100);
  FUN_0c91811c(&uStack_134,&uStack_128,0x100);
  if (param_2 != (uint *)0x0) {
    uVar3 = func_0x0c5975d8(&uStack_128);
    if ((int)((uint)(byte)*param_2 << 0x1f) < 0) {
      uVar11 = (*param_2 & 0xfffffffe) - 1;
      if (uVar11 < uVar3) {
        pbVar8 = (byte *)(uVar3 - uVar11);
        pbVar9 = (byte *)(-0x12 - uVar11);
        if (pbVar9 < pbVar8) {
          uVar7 = 0xc59cb7f;
          uVar13 = FUN_0ca47fd4();
          iVar10 = (int)((ulonglong)uVar13 >> 0x20);
          *(int *)(param_1 + 0x4c) = (int)uVar13;
          *(int *)(param_1 + 0x48) = (int)uVar13;
          *(int *)(pbVar8 + 0x68) = param_1;
          iStack_160 = (int)pbVar8 * param_1;
          uRam0000007c = 0x10;
          iVar4 = 0x10;
          *(int *)(uVar3 + 0x6c) = iStack_160;
          *(undefined4 *)(iVar10 + 0x70) = 0x10;
          *(int *)(pbVar9 + 0x6c) = iStack_160;
          iRam44132958 = iStack_160;
          *(undefined4 *)(uVar3 + 0x68) = 0x10;
          iStack_15c = 0x44132904;
          uStack_158 = uVar3;
          puStack_154 = auStack_138;
          puStack_150 = (undefined1 *)uVar11;
          uStack_144 = uVar7;
          if (iVar10 == 0x2ce0a768) {
            uVar3 = (uint)*pbVar9;
            iVar4 = FUN_0ca4ef40(6,0,0x2cc3672c,0x2cc364a0,uVar3);
            bVar1 = *pbVar9;
            if (bVar1 == 0) {
              uRam00000028 = *(undefined4 *)(pbVar9 + 4);
              cRam20104d28 = '\0';
            }
            else if (bVar1 == 2) {
              if (cRam20104d28 == '\x01') {
                uVar7 = 0x2cc36738;
                uStack_140 = 1;
code_r0x0ca4ef40:
                uStack_144 = 0x2cc364a0;
                puStack_150 = puStack_154;
                puStack_154 = (undefined1 *)uStack_158;
                uStack_158 = iStack_15c;
                iStack_15c = iStack_160;
                iVar4 = FUN_0ca4efc4();
                if (iVar4 != 0) {
                  puStack_164 = &uStack_144;
                  iVar4 = FUN_0c9fbb04(6,0,uVar7,&puStack_164);
                }
                return iVar4;
              }
              uVar3 = (uint)pbVar9[4];
              uRam20104354 = CONCAT31(uRam20104354._1_3_,pbVar9[4]);
              FUN_0ca4ef40(6,0,0x2cc3674c,0x2cc364a0,uVar3);
              uStack_23c = 0;
              uStack_238 = 0;
              uStack_234 = 0;
              iVar4 = FUN_0c59c90c(0x10,&uStack_23c);
              if (iVar4 < 0) {
                FUN_0ca4ef40(3,0,0x2cc36760,0x2cc364a0,uVar3);
                iVar4 = uStack_23c << 0x1f;
                iVar10 = iVar4;
              }
              else {
                if (pbVar9[4] != 0) {
                  cRam20104d28 = cRam20104d28 + '\x01';
                  func_0x0c596e18(&uStack_230,0,0xcc);
                  puStack_164 = (undefined4 *)0x10000;
                  uStack_228 = CONCAT22(uStack_228._2_2_,0x60b);
                  uStack_230 = CONCAT31(uStack_230._1_3_,2);
                  iVar4 = FUN_0c287554(uRam00000030,&uStack_230,uRam2cdbc2a0);
                  uRam20104354 = 0;
                  uRam20104358 = 0;
                  uRam0000001e = 0;
                  uRam00000028 = 0;
                  uRam2010435c = 0;
                  uRam00000021 = 0;
                  uRam00000025 = 0;
                  iRam20104d24 = 0;
                  uRam0000001f = 0x3c;
                  uRam00000020 = 0;
                }
                iVar10 = uStack_23c << 0x1f;
              }
              if (iVar10 < 0) {
                iVar4 = FUN_0c9c1eac(uStack_234,uStack_23c & 0xfffffffe);
              }
            }
            else if (bVar1 == 4) {
              if (cRam20104d28 == '\x01') {
                uVar7 = 0x2cc36770;
                goto code_r0x0ca4ef40;
              }
              uStack_230 = 0;
              uStack_22c = 0;
              uStack_228 = 0;
              iVar4 = FUN_0c59c90c(0x10,&uStack_230);
              if (iVar4 < 0) {
                iVar4 = FUN_0ca4ef40(3,0,0x2cc36760,0x2cc364a0,uVar3);
              }
              else if (pbVar9[4] == 1) {
                iVar4 = FUN_0ca4ef40(6,0,0x2cc3678c,0x2cc364a0,uVar3);
              }
              if ((int)(uStack_230 << 0x1f) < 0) {
                iVar4 = FUN_0c9c1eac(uStack_228,uStack_230 & 0xfffffffe);
              }
            }
          }
          else if ((iVar10 == 0x2ce0a778) && (*pbVar9 == 1)) {
            iVar4 = FUN_0ca4ef40(6,0,0x2cc367a8,0x2cc364a0,pbVar9[0x11]);
            if (pbVar9[0x13] == 1) {
              iRam20104d24 = *(int *)(pbVar9 + 0x18);
              iVar4 = *(int *)(pbVar9 + 0x20);
              uRam20104354._1_3_ = (undefined3)*(undefined4 *)(pbVar9 + 0x1c);
              uRam20104358._1_3_ = (undefined3)iVar4;
              uRam20104358 = CONCAT31(uRam20104358._1_3_,
                                      (char)((uint)*(undefined4 *)(pbVar9 + 0x1c) >> 0x18));
              uRam2010435c = (undefined1)((uint)iVar4 >> 0x18);
            }
            else if ((pbVar9[0x13] == 0) && (uVar3 = (uint)pbVar9[0x12], uVar3 != 0)) {
              iVar4 = 0x20104d24;
              uRam2010435c = (undefined1)
                             ((uint)*(undefined4 *)(pbVar9 + (uVar3 - 1) * 0xc + 0x20) >> 0x18);
              uRam20104354._1_3_ = (undefined3)*(undefined4 *)(pbVar9 + 0x1c);
              uRam20104358._0_1_ = (undefined1)((uint)*(undefined4 *)(pbVar9 + 0x1c) >> 0x18);
              uRam20104358 = CONCAT31((int3)*(undefined4 *)(pbVar9 + (uVar3 - 1) * 0xc + 0x20),
                                      (undefined1)uRam20104358);
              iRam20104d24 = iRam20104d24 + *(int *)(pbVar9 + 0x18);
              if ((((uVar3 != 1) &&
                   (((iRam20104d24 = iRam20104d24 + *(int *)(pbVar9 + 0x24), uVar3 != 2 &&
                     (iRam20104d24 = iRam20104d24 + *(int *)(pbVar9 + 0x30), uVar3 != 3)) &&
                    (iRam20104d24 = iRam20104d24 + *(int *)(pbVar9 + 0x3c), uVar3 != 4)))) &&
                  ((((iRam20104d24 = iRam20104d24 + *(int *)(pbVar9 + 0x48), uVar3 != 5 &&
                     (iRam20104d24 = iRam20104d24 + *(int *)(pbVar9 + 0x54), uVar3 != 6)) &&
                    (iRam20104d24 = iRam20104d24 + *(int *)(pbVar9 + 0x60), uVar3 != 7)) &&
                   ((iRam20104d24 = iRam20104d24 + *(int *)(pbVar9 + 0x6c), uVar3 != 8 &&
                    (iRam20104d24 = iRam20104d24 + *(int *)(pbVar9 + 0x78), uVar3 != 9)))))) &&
                 ((iRam20104d24 = iRam20104d24 + *(int *)(pbVar9 + 0x84), uVar3 != 10 &&
                  (((iRam20104d24 = iRam20104d24 + *(int *)(pbVar9 + 0x90), uVar3 != 0xb &&
                    (iRam20104d24 = iRam20104d24 + *(int *)(pbVar9 + 0x9c), uVar3 != 0xc)) &&
                   (iRam20104d24 = iRam20104d24 + *(int *)(pbVar9 + 0xa8), uVar3 != 0xd)))))) {
                uVar12 = 0xd;
                do {
                  uVar12 = uVar12 + 1 & 0xff;
                  iRam20104d24 = iRam20104d24 + *(int *)(pbVar9 + 0xb4);
                  pbVar9 = pbVar9 + 0xc;
                } while (uVar3 != uVar12);
              }
            }
          }
          return iVar4;
        }
        uVar12 = uVar11 * 2;
        if (uVar11 * 2 < uVar3) {
          uVar12 = uVar3;
        }
        pbVar8 = (byte *)param_2[2];
        if (10 < uVar12) goto LAB_0c59caba;
        uVar5 = FUN_0c9c1e5c(0xb);
        uVar12 = 5;
LAB_0c59cace:
        func_0x0c595e30(uVar5,&uStack_128,uVar3);
        if (uVar11 != 10) {
          FUN_0c9c1eac(pbVar8,uVar11 + 1);
        }
        *param_2 = uVar12 << 1 | 1;
        param_2[1] = uVar3;
        param_2[2] = uVar5;
        *(undefined1 *)(uVar5 + uVar3) = 0;
        goto LAB_0c59c9ae;
      }
      pbVar8 = (byte *)param_2[2];
      if (uVar3 != 0) {
LAB_0c59cafe:
        pbVar8 = (byte *)func_0x0c595c58(pbVar8,&uStack_128,uVar3);
        if (-1 < (int)((uint)(byte)*param_2 << 0x1f)) goto LAB_0c59c9a6;
      }
      param_2[1] = uVar3;
    }
    else {
      if (10 < uVar3) {
        uVar11 = 10;
        uVar12 = uVar3;
        if (uVar3 < 0x14) {
          uVar12 = 0x14;
        }
        pbVar8 = (byte *)((int)param_2 + 1);
LAB_0c59caba:
        uVar12 = uVar12 + 0x10 & 0xfffffff0;
        uVar5 = FUN_0c9c1e5c(uVar12);
        uVar12 = uVar12 >> 1;
        goto LAB_0c59cace;
      }
      pbVar8 = (byte *)((int)param_2 + 1);
      if (uVar3 != 0) goto LAB_0c59cafe;
LAB_0c59c9a6:
      *(byte *)param_2 = (byte)(uVar3 << 1);
    }
    pbVar8[uVar3] = 0;
  }
LAB_0c59c9ae:
  iVar4 = FUN_0ca284b8(&uStack_128,0x426,0x1b6);
  if (iVar4 < 0) {
    puVar6 = (undefined4 *)FUN_0ca40254();
    uStack_140 = *puVar6;
    FUN_0ca4ef40(3,0,0x2cc366b0,0x2cc364a0);
    return -1;
  }
  FUN_0c59c60c(param_1,0);
  uStack_134 = uRam20104354;
  uStack_130 = (undefined1)uRam20104358;
  uStack_12f = (undefined1)((uint)uRam20104358 >> 8);
  uStack_12e = (undefined1)((uint)uRam20104358 >> 0x10);
  uStack_12d = (undefined1)((uint)uRam20104358 >> 0x18);
  uStack_128 = *(undefined1 *)(param_1 + 0xe);
  uStack_12c = uRam2010435c;
  uStack_123 = uRam20104358;
  uStack_127 = uRam20104354;
  uStack_11f = uRam2010435c;
  uVar13 = FUN_0ca2a76c(iVar4,&uStack_128,10,&uStack_12c);
  if ((int)uVar13 == 10) {
    uStack_140 = 2;
    uStack_140 = FUN_0ca27eb8(iVar4,(int)((ulonglong)uVar13 >> 0x20),0,0);
    FUN_0ca4ef40(3,0,0x2cc366c0,0x2cc364a0);
    uVar13 = FUN_0c59c6ac(param_1,iVar4,0);
    if (-1 < (int)uVar13) {
      uStack_140 = 2;
      FUN_0ca27eb8(iVar4,(int)((ulonglong)uVar13 >> 0x20),0,0);
      uVar13 = FUN_0ca2a76c(iVar4,0x20104d24,4);
      if ((int)uVar13 == 4) {
        uStack_140 = 2;
        uStack_140 = FUN_0ca27eb8(iVar4,(int)((ulonglong)uVar13 >> 0x20),0,0);
        FUN_0ca4ef40(3,0,0x2cc366f4,0x2cc364a0);
        uVar13 = FUN_0c59c84c(param_1,iVar4);
        if (-1 < (int)uVar13) {
          uStack_140 = 2;
          uStack_140 = FUN_0ca27eb8(iVar4,(int)((ulonglong)uVar13 >> 0x20),0,0);
          FUN_0ca4ef40(3,0,0x2cc36708,0x2cc364a0);
          iVar10 = 0;
          goto LAB_0c59ca98;
        }
      }
      else {
        FUN_0ca4ef40(3,0,0x2cc366dc,0x2cc364a0);
      }
    }
  }
  else {
    puVar6 = (undefined4 *)FUN_0ca40254();
    uStack_140 = *puVar6;
    FUN_0ca4ef40(3,0,0x2cc3656c,0x2cc364a0);
  }
  iVar10 = -1;
LAB_0c59ca98:
  FUN_0ca2661c(iVar4);
  return iVar10;
}


