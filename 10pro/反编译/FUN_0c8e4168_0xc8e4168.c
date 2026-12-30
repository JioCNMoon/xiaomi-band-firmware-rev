// FUN_0c8e4168 @ 0xc8e4168  (thumb)

void FUN_0c8e4168(uint param_1)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  uint *puVar9;
  undefined4 *puVar10;
  uint *puVar11;
  uint uVar12;
  undefined4 *puVar13;
  uint *puVar14;
  uint *unaff_r6;
  undefined1 *unaff_r7;
  uint uVar15;
  uint *unaff_r9;
  undefined4 *unaff_r11;
  uint uVar16;
  char cVar17;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  uint *puStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint *puStack_c;
  
  piVar7 = (int *)unaff_r6[2];
  if (piVar7 != (int *)0x0) {
    uVar6 = piVar7[1];
    *(undefined4 *)(*unaff_r6 + (uVar6 & param_1) * 4) = 0x2013d430;
    uVar6 = uVar6 & param_1;
    for (piVar8 = (int *)*piVar7; piVar8 != (int *)0x0; piVar8 = (int *)*piVar8) {
      uVar12 = piVar8[1] & param_1;
      if (uVar12 != uVar6) {
        if (*(int *)(*unaff_r6 + uVar12 * 4) == 0) {
          *(int **)(*unaff_r6 + uVar12 * 4) = piVar7;
        }
        else {
          *piVar7 = *piVar8;
          *piVar8 = **(undefined4 **)(*unaff_r6 + uVar12 * 4);
          **(int **)(*unaff_r6 + uVar12 * 4) = (int)piVar8;
          piVar8 = piVar7;
          uVar12 = uVar6;
        }
      }
      piVar7 = piVar8;
      uVar6 = uVar12;
    }
  }
  uVar15 = unaff_r6[1];
  uVar6 = uVar15 - 1;
  uVar12 = unaff_r9[1];
  uVar16 = uVar15 & uVar6;
  if (uVar16 == 0) {
    uVar12 = uVar12 & uVar6;
    puVar9 = *(uint **)(*unaff_r6 + uVar12 * 4);
    uVar16 = 0;
    if (puVar9 != (uint *)0x0) goto LAB_0c8e28b8;
LAB_0c8e3be2:
    *unaff_r9 = unaff_r6[2];
    unaff_r6[2] = (uint)unaff_r9;
    *(undefined4 *)(*unaff_r6 + uVar12 * 4) = 0x2013d430;
    if (*unaff_r9 != 0) {
      uVar12 = *(uint *)(*unaff_r9 + 4);
      if (uVar16 == 0) {
        uVar12 = uVar12 & uVar6;
      }
      else if (uVar15 <= uVar12) {
        uVar12 = uVar12 - uVar15 * (uVar12 / uVar15);
      }
      uVar6 = *unaff_r6;
      *(uint **)(uVar6 + uVar12 * 4) = unaff_r9;
    }
  }
  else {
    if (uVar15 <= uVar12) {
      uVar12 = uVar12 - uVar15 * (uVar12 / uVar15);
    }
    puVar9 = *(uint **)(*unaff_r6 + uVar12 * 4);
    if (puVar9 == (uint *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
    uVar6 = *puVar9;
    *unaff_r9 = uVar6;
    *puVar9 = (uint)unaff_r9;
  }
  unaff_r6[3] = unaff_r6[3] + 1;
  if (unaff_r11 != (undefined4 *)0x0) {
    uVar6 = (uint)*(byte *)(unaff_r11 + 2);
    puVar10 = unaff_r11 + 2;
    puVar13 = (undefined4 *)*unaff_r11;
    if ((int)(uVar6 << 0x1f) < 0) goto LAB_0c8e28fc;
    while (FUN_0c688864(unaff_r11,0x1c), unaff_r11 = puVar13, puVar13 != (undefined4 *)0x0) {
      while( true ) {
        uVar6 = (uint)*(byte *)(unaff_r11 + 2);
        puVar10 = unaff_r11 + 2;
        puVar13 = (undefined4 *)*unaff_r11;
        if (-1 < (int)(uVar6 << 0x1f)) break;
LAB_0c8e28fc:
        FUN_0c688864(puVar10[2],unaff_r11[2] & 0xfffffffe);
        FUN_0c688864(unaff_r11,0x1c);
        unaff_r11 = puVar13;
        if (puVar13 == (undefined4 *)0x0) goto LAB_0c8e2e7e;
      }
    }
  }
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar12 = uRam2013d424;
  puVar9 = puRam2013d420;
  puVar11 = (uint *)(uRam2013d41c & 0xff);
  if ((int)puVar11 << 0x1f < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar4 = unaff_r7 + 0x1a5;
    }
    else {
      cVar17 = (int)puRam2013d420 + 0x11 < 0;
      if ((uint *)0xffffffef < puRam2013d420) goto LAB_0c8e57c2;
      puVar11 = puRam2013d420 + 4;
      puVar4 = (undefined1 *)FUN_0c689664((uint)puVar11 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar11 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar9;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar4;
    }
    func_0x0ca00680(puVar4,uVar12,(int)puVar9 + 1);
  }
  else {
    puVar11 = *(uint **)(unaff_r7 + 0xc);
    *puVar11 = uRam2013d41c;
    puVar11[1] = (uint)puVar9;
    puVar11[2] = uVar12;
  }
  uVar6 = FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar12 = uRam2013d424;
  puVar9 = puRam2013d420;
  puVar11 = (uint *)(uRam2013d41c & 0xff);
  if ((int)puVar11 << 0x1f < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar4 = unaff_r7 + 0x1a5;
    }
    else {
      cVar17 = (int)puRam2013d420 + 0x11 < 0;
      if ((uint *)0xffffffef < puRam2013d420) goto LAB_0c8e57c2;
      puVar11 = puRam2013d420 + 4;
      puVar4 = (undefined1 *)FUN_0c689664((uint)puVar11 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar11 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar9;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar4;
    }
    func_0x0ca00680(puVar4,uVar12,(int)puVar9 + 1);
  }
  else {
    puVar11 = *(uint **)(unaff_r7 + 0xc);
    *puVar11 = uRam2013d41c;
    puVar11[1] = (uint)puVar9;
    puVar11[2] = uVar12;
  }
  uVar3 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar3);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar12 = uRam2013d424;
  puVar9 = puRam2013d420;
  puVar11 = (uint *)(uRam2013d41c & 0xff);
  uVar6 = (int)puVar11 << 0x1f;
  if ((int)uVar6 < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar4 = unaff_r7 + 0x1a5;
    }
    else {
      cVar17 = (int)puRam2013d420 + 0x11 < 0;
      if ((uint *)0xffffffef < puRam2013d420) {
LAB_0c8e57c2:
        puVar14 = puRam2013d420;
        heapcheck();
        iVar1 = iRam0000001f;
        puVar9 = puRam0000001b;
        uVar12 = uRam00000017;
        iVar5 = iRam00000013;
        puVar2 = (uint *)0x2013d41c;
        if (cVar17 != '\0') goto LAB_0c8e5854;
        puStack_c = puVar14;
        uStack_10 = 0x2013d41c;
        unaff_r7 = auStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_24 = iVar5;
        uStack_20 = uRam00000017;
        uRam00000017 = 0;
        puStack_1c = puRam0000001b;
        puRam0000001b = (uint *)0x0;
        iStack_18 = iVar1;
        if (iVar1 != 0) {
          uVar6 = puVar9[1];
          if ((uVar12 & uVar12 - 1) == 0) {
            uVar6 = uVar6 & uVar12 - 1;
          }
          else if (uVar12 <= uVar6) {
            uVar6 = uVar6 - uVar12 * (uVar6 / uVar12);
          }
          *(uint ***)(iVar5 + uVar6 * 4) = &puStack_1c;
          if (iRam0000001f != 0) {
            uVar6 = puRam0000001b[1];
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar6 = uVar6 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar6) {
              uVar6 = uVar6 - uRam00000017 * (uVar6 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar6 * 4) = 0x1b;
          }
        }
        if (puVar9 != (uint *)0x0) {
          puVar11 = puVar9 + 2;
          puVar14 = (uint *)*puVar9;
          unaff_r7 = auStack_28;
          puVar4 = auStack_28;
          if ((int)((uint)(byte)puVar9[5] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(puVar9,0x24), puVar14 != (uint *)0x0) {
            while( true ) {
              puVar11 = puVar14 + 2;
              uVar6 = (uint)(byte)puVar14[5];
              puVar2 = puVar14;
              puVar14 = (uint *)*puVar14;
LAB_0c8e5854:
              puVar9 = puVar2;
              puVar4 = unaff_r7;
              if (-1 < (int)(uVar6 << 0x1f)) break;
LAB_0c8e5858:
              unaff_r7 = puVar4;
              FUN_0c688864(puVar11[5],puVar11[3] & 0xfffffffe);
              FUN_0c688864(puVar9,0x24);
              if (puVar14 == (uint *)0x0) goto LAB_0c8e5870;
            }
          }
        }
LAB_0c8e5870:
        iVar5 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar5 != 0) {
          FUN_0c688864(iVar5,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      puVar11 = puRam2013d420 + 4;
      puVar4 = (undefined1 *)FUN_0c689664((uint)puVar11 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar11 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar9;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar4;
    }
    func_0x0ca00680(puVar4,uVar12,(int)puVar9 + 1);
  }
  else {
    puVar11 = *(uint **)(unaff_r7 + 0xc);
    *puVar11 = uRam2013d41c;
    puVar11[1] = (uint)puVar9;
    puVar11[2] = uVar12;
  }
  uVar3 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar3);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
    return;
  }
  return;
}


