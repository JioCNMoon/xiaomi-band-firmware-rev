// FUN_0c8e3bac @ 0xc8e3bac  (thumb)

void FUN_0c8e3bac(undefined4 param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  uint *puVar10;
  uint *puVar11;
  undefined4 *puVar12;
  uint *unaff_r4;
  uint uVar13;
  uint *unaff_r6;
  undefined1 *unaff_r7;
  uint uVar14;
  uint *unaff_r9;
  undefined4 *unaff_r11;
  uint uVar15;
  char in_ZR;
  char cVar16;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  uint *puStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  uint *puStack_10;
  uint *puStack_c;
  
  if (in_ZR == '\0') {
    cVar16 = (int)(unaff_r4 + -0x10000000) < 0;
    puVar11 = unaff_r4;
    if ((uint *)0x3fffffff < unaff_r4) goto LAB_0c8e57c2;
    puVar4 = (undefined4 *)FUN_0c689664((int)unaff_r4 * 4);
    uVar3 = *unaff_r6;
    *unaff_r6 = (uint)puVar4;
    if (uVar3 == 0) {
      unaff_r6[1] = (uint)unaff_r4;
    }
    else {
      FUN_0c688864(uVar3,unaff_r6[1] << 2);
      puVar4 = (undefined4 *)*unaff_r6;
      unaff_r6[1] = (uint)unaff_r4;
    }
    uVar3 = 0;
    *puVar4 = 0;
    if (unaff_r4 == (uint *)0x1) {
      piVar7 = (int *)unaff_r6[2];
      if (piVar7 != (int *)0x0) {
        puVar11 = (uint *)piVar7[1];
LAB_0c8e564e:
        *(undefined4 *)(*unaff_r6 + ((uint)puVar11 & uVar3) * 4) = 0x2013d430;
        uVar13 = (uint)puVar11 & uVar3;
        piVar8 = (int *)*piVar7;
        while (piVar9 = piVar8, piVar9 != (int *)0x0) {
          uVar14 = piVar9[1] & uVar3;
          if (uVar14 != uVar13) {
            if (*(int *)(*unaff_r6 + uVar14 * 4) == 0) {
              *(int **)(*unaff_r6 + uVar14 * 4) = piVar7;
            }
            else {
              *piVar7 = *piVar9;
              *piVar9 = **(undefined4 **)(*unaff_r6 + uVar14 * 4);
              **(int **)(*unaff_r6 + uVar14 * 4) = (int)piVar9;
              piVar9 = piVar7;
              uVar14 = uVar13;
            }
          }
          uVar13 = uVar14;
          piVar7 = piVar9;
          piVar8 = (int *)*piVar9;
        }
      }
    }
    else {
      iVar6 = 4;
      do {
        *(undefined4 *)(*unaff_r6 + iVar6) = 0;
        iVar6 = iVar6 + 4;
      } while ((int)unaff_r4 * 4 - iVar6 != 0);
      piVar7 = (int *)unaff_r6[2];
      if (piVar7 != (int *)0x0) {
        uVar3 = (int)unaff_r4 - 1;
        puVar11 = (uint *)piVar7[1];
        if ((uVar3 & (uint)unaff_r4) == 0) goto LAB_0c8e564e;
        if (unaff_r4 <= puVar11) {
          puVar11 = (uint *)((int)puVar11 - (int)unaff_r4 * ((uint)puVar11 / (uint)unaff_r4));
        }
        *(undefined4 *)(*unaff_r6 + (int)puVar11 * 4) = 0x2013d430;
        for (piVar8 = (int *)*piVar7; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
          puVar10 = (uint *)piVar8[1];
          if (unaff_r4 <= puVar10) {
            puVar10 = (uint *)((int)puVar10 - (int)unaff_r4 * ((uint)puVar10 / (uint)unaff_r4));
          }
          if (puVar10 != puVar11) {
            if (*(int *)(*unaff_r6 + (int)puVar10 * 4) == 0) {
              *(int **)(*unaff_r6 + (int)puVar10 * 4) = piVar7;
            }
            else {
              *piVar7 = *piVar8;
              *piVar8 = **(int **)(*unaff_r6 + (int)puVar10 * 4);
              **(undefined4 **)(*unaff_r6 + (int)puVar10 * 4) = piVar8;
              piVar8 = piVar7;
              puVar10 = puVar11;
            }
          }
          piVar7 = piVar8;
          puVar11 = puVar10;
        }
      }
    }
    uVar14 = unaff_r6[1];
    param_3 = uVar14 - 1;
    uVar13 = unaff_r9[1];
    uVar3 = *unaff_r6;
    uVar15 = uVar14 & param_3;
    if (uVar15 == 0) goto LAB_0c8e3bd2;
    if (uVar14 <= uVar13) {
      uVar13 = uVar13 - uVar14 * (uVar13 / uVar14);
    }
    puVar11 = *(uint **)(uVar3 + uVar13 * 4);
    if (puVar11 == (uint *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
    param_3 = *puVar11;
    *unaff_r9 = param_3;
    *puVar11 = (uint)unaff_r9;
  }
  else {
    uVar3 = *unaff_r6;
    *unaff_r6 = (uint)unaff_r4;
    if (uVar3 == 0) {
      unaff_r6[1] = (uint)unaff_r4;
      uVar3 = 0;
    }
    else {
      FUN_0c688864(uVar3,unaff_r6[1] << 2);
      uVar3 = *unaff_r6;
      unaff_r6[1] = (uint)unaff_r4;
    }
    uVar14 = 0;
    param_3 = 0xffffffff;
    uVar13 = unaff_r9[1];
LAB_0c8e3bd2:
    uVar13 = uVar13 & param_3;
    puVar11 = *(uint **)(uVar3 + uVar13 * 4);
    uVar15 = 0;
    if (puVar11 != (uint *)0x0) goto LAB_0c8e28b8;
LAB_0c8e3be2:
    *unaff_r9 = unaff_r6[2];
    unaff_r6[2] = (uint)unaff_r9;
    *(undefined4 *)(*unaff_r6 + uVar13 * 4) = 0x2013d430;
    if (*unaff_r9 != 0) {
      uVar3 = *(uint *)(*unaff_r9 + 4);
      if (uVar15 == 0) {
        uVar3 = uVar3 & param_3;
      }
      else if (uVar14 <= uVar3) {
        uVar3 = uVar3 - uVar14 * (uVar3 / uVar14);
      }
      param_3 = *unaff_r6;
      *(uint **)(param_3 + uVar3 * 4) = unaff_r9;
    }
  }
  unaff_r6[3] = unaff_r6[3] + 1;
  if (unaff_r11 != (undefined4 *)0x0) {
    param_3 = (uint)*(byte *)(unaff_r11 + 2);
    puVar4 = unaff_r11 + 2;
    puVar12 = (undefined4 *)*unaff_r11;
    if ((int)(param_3 << 0x1f) < 0) goto LAB_0c8e28fc;
    while (FUN_0c688864(unaff_r11,0x1c), unaff_r11 = puVar12, puVar12 != (undefined4 *)0x0) {
      while( true ) {
        param_3 = (uint)*(byte *)(unaff_r11 + 2);
        puVar4 = unaff_r11 + 2;
        puVar12 = (undefined4 *)*unaff_r11;
        if (-1 < (int)(param_3 << 0x1f)) break;
LAB_0c8e28fc:
        FUN_0c688864(puVar4[2],unaff_r11[2] & 0xfffffffe);
        FUN_0c688864(unaff_r11,0x1c);
        unaff_r11 = puVar12;
        if (puVar12 == (undefined4 *)0x0) goto LAB_0c8e2e7e;
      }
    }
  }
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar3 = uRam2013d424;
  puVar11 = puRam2013d420;
  unaff_r4 = (uint *)0x2013d41c;
  param_4 = (uint *)(uRam2013d41c & 0xff);
  if ((int)param_4 << 0x1f < 0) {
    if (puRam2013d420 < 0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar5 = unaff_r7 + 0x1a5;
    }
    else {
      cVar16 = (int)((int)puRam2013d420 + 0x11U) < 0;
      if (0xffffffef < puRam2013d420) goto LAB_0c8e57c2;
      puVar10 = puRam2013d420 + 4;
      puVar5 = (undefined1 *)FUN_0c689664((uint)puVar10 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar10 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar11;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar5;
    }
    func_0x0ca00680(puVar5,uVar3,(int)puVar11 + 1);
  }
  else {
    puVar10 = *(uint **)(unaff_r7 + 0xc);
    *puVar10 = uRam2013d41c;
    puVar10[1] = (uint)puVar11;
    puVar10[2] = uVar3;
  }
  param_3 = FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar3 = uRam2013d424;
  puVar11 = puRam2013d420;
  param_4 = (uint *)(uRam2013d41c & 0xff);
  if ((int)param_4 << 0x1f < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar5 = unaff_r7 + 0x1a5;
    }
    else {
      cVar16 = (int)puRam2013d420 + 0x11 < 0;
      if ((uint *)0xffffffef < puRam2013d420) goto LAB_0c8e57c2;
      puVar10 = puRam2013d420 + 4;
      puVar5 = (undefined1 *)FUN_0c689664((uint)puVar10 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar10 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar11;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar5;
    }
    func_0x0ca00680(puVar5,uVar3,(int)puVar11 + 1);
  }
  else {
    puVar10 = *(uint **)(unaff_r7 + 0xc);
    *puVar10 = uRam2013d41c;
    puVar10[1] = (uint)puVar11;
    puVar10[2] = uVar3;
  }
  uVar2 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar2);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar3 = uRam2013d424;
  puVar11 = puRam2013d420;
  param_4 = (uint *)(uRam2013d41c & 0xff);
  param_3 = (int)param_4 << 0x1f;
  if ((int)param_3 < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar5 = unaff_r7 + 0x1a5;
    }
    else {
      cVar16 = (int)puRam2013d420 + 0x11 < 0;
      if ((uint *)0xffffffef < puRam2013d420) {
LAB_0c8e57c2:
        heapcheck();
        iVar1 = iRam0000001f;
        puVar10 = puRam0000001b;
        uVar3 = uRam00000017;
        iVar6 = iRam00000013;
        if (cVar16 != '\0') goto LAB_0c8e5854;
        puStack_c = puVar11;
        puStack_10 = unaff_r4;
        unaff_r7 = auStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_24 = iVar6;
        uStack_20 = uRam00000017;
        uRam00000017 = 0;
        puStack_1c = puRam0000001b;
        puRam0000001b = (uint *)0x0;
        iStack_18 = iVar1;
        if (iVar1 != 0) {
          uVar13 = puVar10[1];
          if ((uVar3 & uVar3 - 1) == 0) {
            uVar13 = uVar13 & uVar3 - 1;
          }
          else if (uVar3 <= uVar13) {
            uVar13 = uVar13 - uVar3 * (uVar13 / uVar3);
          }
          *(uint ***)(iVar6 + uVar13 * 4) = &puStack_1c;
          if (iRam0000001f != 0) {
            uVar3 = puRam0000001b[1];
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar3 = uVar3 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar3) {
              uVar3 = uVar3 - uRam00000017 * (uVar3 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar3 * 4) = 0x1b;
          }
        }
        if (puVar10 != (uint *)0x0) {
          param_4 = puVar10 + 2;
          puVar11 = (uint *)*puVar10;
          unaff_r7 = auStack_28;
          puVar5 = auStack_28;
          if ((int)((uint)(byte)puVar10[5] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(puVar10,0x24), puVar11 != (uint *)0x0) {
            while( true ) {
              param_4 = puVar11 + 2;
              param_3 = (uint)(byte)puVar11[5];
              unaff_r4 = puVar11;
              puVar11 = (uint *)*puVar11;
LAB_0c8e5854:
              puVar10 = unaff_r4;
              puVar5 = unaff_r7;
              if (-1 < (int)(param_3 << 0x1f)) break;
LAB_0c8e5858:
              unaff_r7 = puVar5;
              FUN_0c688864(param_4[5],param_4[3] & 0xfffffffe);
              FUN_0c688864(puVar10,0x24);
              if (puVar11 == (uint *)0x0) goto LAB_0c8e5870;
            }
          }
        }
LAB_0c8e5870:
        iVar6 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar6 != 0) {
          FUN_0c688864(iVar6,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      puVar10 = puRam2013d420 + 4;
      puVar5 = (undefined1 *)FUN_0c689664((uint)puVar10 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar10 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar11;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar5;
    }
    func_0x0ca00680(puVar5,uVar3,(int)puVar11 + 1);
  }
  else {
    puVar10 = *(uint **)(unaff_r7 + 0xc);
    *puVar10 = uRam2013d41c;
    puVar10[1] = (uint)puVar11;
    puVar10[2] = uVar3;
  }
  uVar2 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar2);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
    return;
  }
  return;
}


