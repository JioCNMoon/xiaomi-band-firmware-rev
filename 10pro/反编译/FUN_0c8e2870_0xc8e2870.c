// FUN_0c8e2870 @ 0xc8e2870  (thumb)

void FUN_0c8e2870(undefined4 param_1,undefined4 param_2,int *param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  uint *puVar8;
  undefined4 *puVar9;
  uint *puVar10;
  uint unaff_r4;
  uint uVar11;
  undefined4 *puVar12;
  int *unaff_r5;
  uint *puVar13;
  uint *unaff_r6;
  undefined1 *unaff_r7;
  uint uVar14;
  uint *unaff_r9;
  undefined4 *unaff_r11;
  uint in_r12;
  uint uVar15;
  undefined1 in_ZR;
  undefined1 in_CY;
  char cVar16;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  uint *puStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint *puStack_c;
  
  do {
    if (!(bool)in_CY || (bool)in_ZR) {
      param_4 = param_4 - unaff_r4 * (param_4 / unaff_r4);
    }
    if (param_4 == in_r12) {
LAB_0c8e2882:
      piVar3 = (int *)*unaff_r5;
      param_3 = unaff_r5;
      in_r12 = param_4;
    }
    else {
      if (*(int *)(*unaff_r6 + param_4 * 4) == 0) {
        *(int **)(*unaff_r6 + param_4 * 4) = param_3;
        goto LAB_0c8e2882;
      }
      *param_3 = *unaff_r5;
      *unaff_r5 = **(int **)(*unaff_r6 + param_4 * 4);
      **(int **)(*unaff_r6 + param_4 * 4) = (int)unaff_r5;
      piVar3 = (int *)*param_3;
    }
    unaff_r5 = piVar3;
    if (unaff_r5 == (int *)0x0) break;
    param_4 = unaff_r5[1];
    in_CY = param_4 <= unaff_r4;
    in_ZR = unaff_r4 == param_4;
  } while( true );
  uVar14 = unaff_r6[1];
  uVar7 = uVar14 - 1;
  uVar11 = unaff_r9[1];
  uVar15 = uVar14 & uVar7;
  if (uVar15 == 0) {
    uVar11 = uVar11 & uVar7;
    puVar8 = *(uint **)(*unaff_r6 + uVar11 * 4);
    uVar15 = 0;
    if (puVar8 != (uint *)0x0) goto LAB_0c8e28b8;
LAB_0c8e3be2:
    *unaff_r9 = unaff_r6[2];
    unaff_r6[2] = (uint)unaff_r9;
    *(undefined4 *)(*unaff_r6 + uVar11 * 4) = 0x2013d430;
    if (*unaff_r9 != 0) {
      uVar11 = *(uint *)(*unaff_r9 + 4);
      if (uVar15 == 0) {
        uVar11 = uVar11 & uVar7;
      }
      else if (uVar14 <= uVar11) {
        uVar11 = uVar11 - uVar14 * (uVar11 / uVar14);
      }
      uVar7 = *unaff_r6;
      *(uint **)(uVar7 + uVar11 * 4) = unaff_r9;
    }
  }
  else {
    if (uVar14 <= uVar11) {
      uVar11 = uVar11 - uVar14 * (uVar11 / uVar14);
    }
    puVar8 = *(uint **)(*unaff_r6 + uVar11 * 4);
    if (puVar8 == (uint *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
    uVar7 = *puVar8;
    *unaff_r9 = uVar7;
    *puVar8 = (uint)unaff_r9;
  }
  unaff_r6[3] = unaff_r6[3] + 1;
  if (unaff_r11 != (undefined4 *)0x0) {
    uVar7 = (uint)*(byte *)(unaff_r11 + 2);
    puVar9 = unaff_r11 + 2;
    puVar12 = (undefined4 *)*unaff_r11;
    if ((int)(uVar7 << 0x1f) < 0) goto LAB_0c8e28fc;
    while (FUN_0c688864(unaff_r11,0x1c), unaff_r11 = puVar12, puVar12 != (undefined4 *)0x0) {
      while( true ) {
        uVar7 = (uint)*(byte *)(unaff_r11 + 2);
        puVar9 = unaff_r11 + 2;
        puVar12 = (undefined4 *)*unaff_r11;
        if (-1 < (int)(uVar7 << 0x1f)) break;
LAB_0c8e28fc:
        FUN_0c688864(puVar9[2],unaff_r11[2] & 0xfffffffe);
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
  uVar11 = uRam2013d424;
  puVar8 = puRam2013d420;
  puVar10 = (uint *)(uRam2013d41c & 0xff);
  if ((int)puVar10 << 0x1f < 0) {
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
      *(uint **)(unaff_r7 + 0x1a8) = puVar8;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar5;
    }
    func_0x0ca00680(puVar5,uVar11,(int)puVar8 + 1);
  }
  else {
    puVar10 = *(uint **)(unaff_r7 + 0xc);
    *puVar10 = uRam2013d41c;
    puVar10[1] = (uint)puVar8;
    puVar10[2] = uVar11;
  }
  uVar7 = FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar11 = uRam2013d424;
  puVar8 = puRam2013d420;
  puVar10 = (uint *)(uRam2013d41c & 0xff);
  if ((int)puVar10 << 0x1f < 0) {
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
      *(uint **)(unaff_r7 + 0x1a8) = puVar8;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar5;
    }
    func_0x0ca00680(puVar5,uVar11,(int)puVar8 + 1);
  }
  else {
    puVar10 = *(uint **)(unaff_r7 + 0xc);
    *puVar10 = uRam2013d41c;
    puVar10[1] = (uint)puVar8;
    puVar10[2] = uVar11;
  }
  uVar4 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar4);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar11 = uRam2013d424;
  puVar8 = puRam2013d420;
  puVar10 = (uint *)(uRam2013d41c & 0xff);
  uVar7 = (int)puVar10 << 0x1f;
  if ((int)uVar7 < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar5 = unaff_r7 + 0x1a5;
    }
    else {
      cVar16 = (int)puRam2013d420 + 0x11 < 0;
      if ((uint *)0xffffffef < puRam2013d420) {
LAB_0c8e57c2:
        puVar13 = puRam2013d420;
        heapcheck();
        iVar1 = iRam0000001f;
        puVar8 = puRam0000001b;
        uVar11 = uRam00000017;
        iVar6 = iRam00000013;
        puVar2 = (uint *)0x2013d41c;
        if (cVar16 != '\0') goto LAB_0c8e5854;
        puStack_c = puVar13;
        uStack_10 = 0x2013d41c;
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
          uVar7 = puVar8[1];
          if ((uVar11 & uVar11 - 1) == 0) {
            uVar7 = uVar7 & uVar11 - 1;
          }
          else if (uVar11 <= uVar7) {
            uVar7 = uVar7 - uVar11 * (uVar7 / uVar11);
          }
          *(uint ***)(iVar6 + uVar7 * 4) = &puStack_1c;
          if (iRam0000001f != 0) {
            uVar7 = puRam0000001b[1];
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar7 = uVar7 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar7) {
              uVar7 = uVar7 - uRam00000017 * (uVar7 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar7 * 4) = 0x1b;
          }
        }
        if (puVar8 != (uint *)0x0) {
          puVar10 = puVar8 + 2;
          puVar13 = (uint *)*puVar8;
          unaff_r7 = auStack_28;
          puVar5 = auStack_28;
          if ((int)((uint)(byte)puVar8[5] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(puVar8,0x24), puVar13 != (uint *)0x0) {
            while( true ) {
              puVar10 = puVar13 + 2;
              uVar7 = (uint)(byte)puVar13[5];
              puVar2 = puVar13;
              puVar13 = (uint *)*puVar13;
LAB_0c8e5854:
              puVar8 = puVar2;
              puVar5 = unaff_r7;
              if (-1 < (int)(uVar7 << 0x1f)) break;
LAB_0c8e5858:
              unaff_r7 = puVar5;
              FUN_0c688864(puVar10[5],puVar10[3] & 0xfffffffe);
              FUN_0c688864(puVar8,0x24);
              if (puVar13 == (uint *)0x0) goto LAB_0c8e5870;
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
      *(uint **)(unaff_r7 + 0x1a8) = puVar8;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar5;
    }
    func_0x0ca00680(puVar5,uVar11,(int)puVar8 + 1);
  }
  else {
    puVar10 = *(uint **)(unaff_r7 + 0xc);
    *puVar10 = uRam2013d41c;
    puVar10[1] = (uint)puVar8;
    puVar10[2] = uVar11;
  }
  uVar4 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar4);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
    return;
  }
  return;
}


