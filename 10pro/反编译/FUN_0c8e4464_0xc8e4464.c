// FUN_0c8e4464 @ 0xc8e4464  (thumb)

void FUN_0c8e4464(undefined4 param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  uint *puVar10;
  undefined4 *puVar11;
  uint *puVar12;
  int iVar13;
  undefined4 *puVar14;
  int unaff_r4;
  uint unaff_r5;
  uint *puVar15;
  uint *unaff_r6;
  undefined1 *unaff_r7;
  uint uVar16;
  uint *unaff_r9;
  undefined4 *unaff_r11;
  uint uVar17;
  char cVar18;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  uint *puStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint *puStack_c;
  
  FUN_0c688864(param_1,unaff_r6[1] << 2);
  unaff_r6[1] = unaff_r5;
  uVar4 = 0;
  *(undefined4 *)*unaff_r6 = 0;
  if (unaff_r5 == 1) {
    piVar7 = (int *)unaff_r6[2];
    if (piVar7 != (int *)0x0) {
      uVar6 = piVar7[1];
LAB_0c8e564e:
      *(undefined4 *)(*unaff_r6 + (uVar6 & uVar4) * 4) = 0x2013d430;
      uVar6 = uVar6 & uVar4;
      piVar8 = (int *)*piVar7;
      while (piVar9 = piVar8, piVar9 != (int *)0x0) {
        uVar16 = piVar9[1] & uVar4;
        if (uVar16 != uVar6) {
          if (*(int *)(*unaff_r6 + uVar16 * 4) == 0) {
            *(int **)(*unaff_r6 + uVar16 * 4) = piVar7;
          }
          else {
            *piVar7 = *piVar9;
            *piVar9 = **(undefined4 **)(*unaff_r6 + uVar16 * 4);
            **(int **)(*unaff_r6 + uVar16 * 4) = (int)piVar9;
            piVar9 = piVar7;
            uVar16 = uVar6;
          }
        }
        uVar6 = uVar16;
        piVar7 = piVar9;
        piVar8 = (int *)*piVar9;
      }
    }
  }
  else {
    iVar13 = 4;
    do {
      *(undefined4 *)(*unaff_r6 + iVar13) = 0;
      iVar13 = iVar13 + 4;
    } while (unaff_r4 != iVar13);
    piVar7 = (int *)unaff_r6[2];
    if (piVar7 != (int *)0x0) {
      uVar4 = unaff_r5 - 1;
      uVar6 = piVar7[1];
      if ((uVar4 & unaff_r5) == 0) goto LAB_0c8e564e;
      if (unaff_r5 <= uVar6) {
        uVar6 = uVar6 - unaff_r5 * (uVar6 / unaff_r5);
      }
      *(undefined4 *)(*unaff_r6 + uVar6 * 4) = 0x2013d430;
      for (piVar8 = (int *)*piVar7; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
        uVar4 = piVar8[1];
        if (unaff_r5 <= uVar4) {
          uVar4 = uVar4 - unaff_r5 * (uVar4 / unaff_r5);
        }
        if (uVar4 != uVar6) {
          if (*(int *)(*unaff_r6 + uVar4 * 4) == 0) {
            *(int **)(*unaff_r6 + uVar4 * 4) = piVar7;
          }
          else {
            *piVar7 = *piVar8;
            *piVar8 = **(int **)(*unaff_r6 + uVar4 * 4);
            **(undefined4 **)(*unaff_r6 + uVar4 * 4) = piVar8;
            piVar8 = piVar7;
            uVar4 = uVar6;
          }
        }
        piVar7 = piVar8;
        uVar6 = uVar4;
      }
    }
  }
  uVar16 = unaff_r6[1];
  uVar4 = uVar16 - 1;
  uVar6 = unaff_r9[1];
  uVar17 = uVar16 & uVar4;
  if (uVar17 == 0) {
    uVar6 = uVar6 & uVar4;
    puVar10 = *(uint **)(*unaff_r6 + uVar6 * 4);
    uVar17 = 0;
    if (puVar10 != (uint *)0x0) goto LAB_0c8e28b8;
LAB_0c8e3be2:
    *unaff_r9 = unaff_r6[2];
    unaff_r6[2] = (uint)unaff_r9;
    *(undefined4 *)(*unaff_r6 + uVar6 * 4) = 0x2013d430;
    if (*unaff_r9 != 0) {
      uVar6 = *(uint *)(*unaff_r9 + 4);
      if (uVar17 == 0) {
        uVar6 = uVar6 & uVar4;
      }
      else if (uVar16 <= uVar6) {
        uVar6 = uVar6 - uVar16 * (uVar6 / uVar16);
      }
      uVar4 = *unaff_r6;
      *(uint **)(uVar4 + uVar6 * 4) = unaff_r9;
    }
  }
  else {
    if (uVar16 <= uVar6) {
      uVar6 = uVar6 - uVar16 * (uVar6 / uVar16);
    }
    puVar10 = *(uint **)(*unaff_r6 + uVar6 * 4);
    if (puVar10 == (uint *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
    uVar4 = *puVar10;
    *unaff_r9 = uVar4;
    *puVar10 = (uint)unaff_r9;
  }
  unaff_r6[3] = unaff_r6[3] + 1;
  if (unaff_r11 != (undefined4 *)0x0) {
    uVar4 = (uint)*(byte *)(unaff_r11 + 2);
    puVar11 = unaff_r11 + 2;
    puVar14 = (undefined4 *)*unaff_r11;
    if ((int)(uVar4 << 0x1f) < 0) goto LAB_0c8e28fc;
    while (FUN_0c688864(unaff_r11,0x1c), unaff_r11 = puVar14, puVar14 != (undefined4 *)0x0) {
      while( true ) {
        uVar4 = (uint)*(byte *)(unaff_r11 + 2);
        puVar11 = unaff_r11 + 2;
        puVar14 = (undefined4 *)*unaff_r11;
        if (-1 < (int)(uVar4 << 0x1f)) break;
LAB_0c8e28fc:
        FUN_0c688864(puVar11[2],unaff_r11[2] & 0xfffffffe);
        FUN_0c688864(unaff_r11,0x1c);
        unaff_r11 = puVar14;
        if (puVar14 == (undefined4 *)0x0) goto LAB_0c8e2e7e;
      }
    }
  }
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar6 = uRam2013d424;
  puVar10 = puRam2013d420;
  puVar12 = (uint *)(uRam2013d41c & 0xff);
  if ((int)puVar12 << 0x1f < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar5 = unaff_r7 + 0x1a5;
    }
    else {
      cVar18 = (int)puRam2013d420 + 0x11 < 0;
      if ((uint *)0xffffffef < puRam2013d420) goto LAB_0c8e57c2;
      puVar12 = puRam2013d420 + 4;
      puVar5 = (undefined1 *)FUN_0c689664((uint)puVar12 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar12 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar10;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar5;
    }
    func_0x0ca00680(puVar5,uVar6,(int)puVar10 + 1);
  }
  else {
    puVar12 = *(uint **)(unaff_r7 + 0xc);
    *puVar12 = uRam2013d41c;
    puVar12[1] = (uint)puVar10;
    puVar12[2] = uVar6;
  }
  uVar4 = FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar6 = uRam2013d424;
  puVar10 = puRam2013d420;
  puVar12 = (uint *)(uRam2013d41c & 0xff);
  if ((int)puVar12 << 0x1f < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar5 = unaff_r7 + 0x1a5;
    }
    else {
      cVar18 = (int)puRam2013d420 + 0x11 < 0;
      if ((uint *)0xffffffef < puRam2013d420) goto LAB_0c8e57c2;
      puVar12 = puRam2013d420 + 4;
      puVar5 = (undefined1 *)FUN_0c689664((uint)puVar12 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar12 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar10;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar5;
    }
    func_0x0ca00680(puVar5,uVar6,(int)puVar10 + 1);
  }
  else {
    puVar12 = *(uint **)(unaff_r7 + 0xc);
    *puVar12 = uRam2013d41c;
    puVar12[1] = (uint)puVar10;
    puVar12[2] = uVar6;
  }
  uVar3 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar3);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar6 = uRam2013d424;
  puVar10 = puRam2013d420;
  puVar12 = (uint *)(uRam2013d41c & 0xff);
  uVar4 = (int)puVar12 << 0x1f;
  if ((int)uVar4 < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar5 = unaff_r7 + 0x1a5;
    }
    else {
      cVar18 = (int)puRam2013d420 + 0x11 < 0;
      if ((uint *)0xffffffef < puRam2013d420) {
LAB_0c8e57c2:
        puVar15 = puRam2013d420;
        heapcheck();
        iVar1 = iRam0000001f;
        puVar10 = puRam0000001b;
        uVar6 = uRam00000017;
        iVar13 = iRam00000013;
        puVar2 = (uint *)0x2013d41c;
        if (cVar18 != '\0') goto LAB_0c8e5854;
        puStack_c = puVar15;
        uStack_10 = 0x2013d41c;
        unaff_r7 = auStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_24 = iVar13;
        uStack_20 = uRam00000017;
        uRam00000017 = 0;
        puStack_1c = puRam0000001b;
        puRam0000001b = (uint *)0x0;
        iStack_18 = iVar1;
        if (iVar1 != 0) {
          uVar4 = puVar10[1];
          if ((uVar6 & uVar6 - 1) == 0) {
            uVar4 = uVar4 & uVar6 - 1;
          }
          else if (uVar6 <= uVar4) {
            uVar4 = uVar4 - uVar6 * (uVar4 / uVar6);
          }
          *(uint ***)(iVar13 + uVar4 * 4) = &puStack_1c;
          if (iRam0000001f != 0) {
            uVar4 = puRam0000001b[1];
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar4 = uVar4 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar4) {
              uVar4 = uVar4 - uRam00000017 * (uVar4 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar4 * 4) = 0x1b;
          }
        }
        if (puVar10 != (uint *)0x0) {
          puVar12 = puVar10 + 2;
          puVar15 = (uint *)*puVar10;
          unaff_r7 = auStack_28;
          puVar5 = auStack_28;
          if ((int)((uint)(byte)puVar10[5] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(puVar10,0x24), puVar15 != (uint *)0x0) {
            while( true ) {
              puVar12 = puVar15 + 2;
              uVar4 = (uint)(byte)puVar15[5];
              puVar2 = puVar15;
              puVar15 = (uint *)*puVar15;
LAB_0c8e5854:
              puVar10 = puVar2;
              puVar5 = unaff_r7;
              if (-1 < (int)(uVar4 << 0x1f)) break;
LAB_0c8e5858:
              unaff_r7 = puVar5;
              FUN_0c688864(puVar12[5],puVar12[3] & 0xfffffffe);
              FUN_0c688864(puVar10,0x24);
              if (puVar15 == (uint *)0x0) goto LAB_0c8e5870;
            }
          }
        }
LAB_0c8e5870:
        iVar13 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar13 != 0) {
          FUN_0c688864(iVar13,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      puVar12 = puRam2013d420 + 4;
      puVar5 = (undefined1 *)FUN_0c689664((uint)puVar12 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar12 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar10;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar5;
    }
    func_0x0ca00680(puVar5,uVar6,(int)puVar10 + 1);
  }
  else {
    puVar12 = *(uint **)(unaff_r7 + 0xc);
    *puVar12 = uRam2013d41c;
    puVar12[1] = (uint)puVar10;
    puVar12[2] = uVar6;
  }
  uVar3 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar3);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
    return;
  }
  return;
}


