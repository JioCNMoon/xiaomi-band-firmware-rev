// FUN_0c8e44b0 @ 0xc8e44b0  (thumb)

void FUN_0c8e44b0(undefined4 param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  uint *puVar7;
  int *piVar8;
  uint *puVar9;
  uint uVar10;
  int *piVar11;
  undefined4 *unaff_r4;
  uint unaff_r5;
  uint *puVar12;
  uint *unaff_r6;
  undefined1 *unaff_r7;
  uint uVar13;
  uint *unaff_r9;
  int *unaff_r11;
  uint in_r12;
  uint uVar14;
  char cVar15;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  uint *puStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint *puStack_c;
  
  do {
    if (*(int *)(*unaff_r6 + param_4 * 4) == 0) {
      *(undefined4 **)(*unaff_r6 + param_4 * 4) = param_3;
    }
    else {
      *param_3 = *unaff_r4;
      *unaff_r4 = **(undefined4 **)(*unaff_r6 + param_4 * 4);
      **(undefined4 **)(*unaff_r6 + param_4 * 4) = unaff_r4;
      unaff_r4 = param_3;
      param_4 = in_r12;
    }
    do {
      in_r12 = param_4;
      param_3 = unaff_r4;
      unaff_r4 = (undefined4 *)*param_3;
      if (unaff_r4 == (undefined4 *)0x0) {
        uVar13 = unaff_r6[1];
        uVar6 = uVar13 - 1;
        uVar10 = unaff_r9[1];
        uVar14 = uVar13 & uVar6;
        if (uVar14 == 0) {
          uVar10 = uVar10 & uVar6;
          puVar7 = *(uint **)(*unaff_r6 + uVar10 * 4);
          uVar14 = 0;
          if (puVar7 != (uint *)0x0) goto LAB_0c8e28b8;
LAB_0c8e3be2:
          *unaff_r9 = unaff_r6[2];
          unaff_r6[2] = (uint)unaff_r9;
          *(undefined4 *)(*unaff_r6 + uVar10 * 4) = 0x2013d430;
          if (*unaff_r9 != 0) {
            uVar10 = *(uint *)(*unaff_r9 + 4);
            if (uVar14 == 0) {
              uVar10 = uVar10 & uVar6;
            }
            else if (uVar13 <= uVar10) {
              uVar10 = uVar10 - uVar13 * (uVar10 / uVar13);
            }
            uVar6 = *unaff_r6;
            *(uint **)(uVar6 + uVar10 * 4) = unaff_r9;
          }
        }
        else {
          if (uVar13 <= uVar10) {
            uVar10 = uVar10 - uVar13 * (uVar10 / uVar13);
          }
          puVar7 = *(uint **)(*unaff_r6 + uVar10 * 4);
          if (puVar7 == (uint *)0x0) goto LAB_0c8e3be2;
LAB_0c8e28b8:
          uVar6 = *puVar7;
          *unaff_r9 = uVar6;
          *puVar7 = (uint)unaff_r9;
        }
        unaff_r6[3] = unaff_r6[3] + 1;
        if (unaff_r11 == (int *)0x0) goto LAB_0c8e2e7e;
        uVar6 = (uint)*(byte *)(unaff_r11 + 2);
        piVar8 = unaff_r11 + 2;
        piVar11 = (int *)*unaff_r11;
        if ((int)(uVar6 << 0x1f) < 0) goto LAB_0c8e28fc;
        goto LAB_0c8e28de;
      }
      param_4 = unaff_r4[1];
      if (unaff_r5 <= param_4) {
        param_4 = param_4 - unaff_r5 * (param_4 / unaff_r5);
      }
    } while (param_4 == in_r12);
  } while( true );
LAB_0c8e28de:
  FUN_0c688864(unaff_r11,0x1c);
  unaff_r11 = piVar11;
  while( true ) {
    if (unaff_r11 == (int *)0x0) goto LAB_0c8e2e7e;
    uVar6 = (uint)*(byte *)(unaff_r11 + 2);
    piVar8 = unaff_r11 + 2;
    piVar11 = (int *)*unaff_r11;
    if (-1 < (int)(uVar6 << 0x1f)) break;
LAB_0c8e28fc:
    FUN_0c688864(piVar8[2],unaff_r11[2] & 0xfffffffe);
    FUN_0c688864(unaff_r11,0x1c);
    unaff_r11 = piVar11;
  }
  goto LAB_0c8e28de;
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar10 = uRam2013d424;
  puVar7 = puRam2013d420;
  puVar9 = (uint *)(uRam2013d41c & 0xff);
  if ((int)puVar9 << 0x1f < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar4 = unaff_r7 + 0x1a5;
    }
    else {
      cVar15 = (int)puRam2013d420 + 0x11 < 0;
      if ((uint *)0xffffffef < puRam2013d420) goto LAB_0c8e57c2;
      puVar9 = puRam2013d420 + 4;
      puVar4 = (undefined1 *)FUN_0c689664((uint)puVar9 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar9 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar7;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar4;
    }
    func_0x0ca00680(puVar4,uVar10,(int)puVar7 + 1);
  }
  else {
    puVar9 = *(uint **)(unaff_r7 + 0xc);
    *puVar9 = uRam2013d41c;
    puVar9[1] = (uint)puVar7;
    puVar9[2] = uVar10;
  }
  uVar6 = FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar10 = uRam2013d424;
  puVar7 = puRam2013d420;
  puVar9 = (uint *)(uRam2013d41c & 0xff);
  if ((int)puVar9 << 0x1f < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar4 = unaff_r7 + 0x1a5;
    }
    else {
      cVar15 = (int)puRam2013d420 + 0x11 < 0;
      if ((uint *)0xffffffef < puRam2013d420) goto LAB_0c8e57c2;
      puVar9 = puRam2013d420 + 4;
      puVar4 = (undefined1 *)FUN_0c689664((uint)puVar9 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar9 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar7;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar4;
    }
    func_0x0ca00680(puVar4,uVar10,(int)puVar7 + 1);
  }
  else {
    puVar9 = *(uint **)(unaff_r7 + 0xc);
    *puVar9 = uRam2013d41c;
    puVar9[1] = (uint)puVar7;
    puVar9[2] = uVar10;
  }
  uVar3 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar3);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar10 = uRam2013d424;
  puVar7 = puRam2013d420;
  puVar9 = (uint *)(uRam2013d41c & 0xff);
  uVar6 = (int)puVar9 << 0x1f;
  if ((int)uVar6 < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar4 = unaff_r7 + 0x1a5;
    }
    else {
      cVar15 = (int)puRam2013d420 + 0x11 < 0;
      if ((uint *)0xffffffef < puRam2013d420) {
LAB_0c8e57c2:
        puVar12 = puRam2013d420;
        heapcheck();
        iVar1 = iRam0000001f;
        puVar7 = puRam0000001b;
        uVar10 = uRam00000017;
        iVar5 = iRam00000013;
        puVar2 = (uint *)0x2013d41c;
        if (cVar15 != '\0') goto LAB_0c8e5854;
        puStack_c = puVar12;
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
          uVar6 = puVar7[1];
          if ((uVar10 & uVar10 - 1) == 0) {
            uVar6 = uVar6 & uVar10 - 1;
          }
          else if (uVar10 <= uVar6) {
            uVar6 = uVar6 - uVar10 * (uVar6 / uVar10);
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
        if (puVar7 != (uint *)0x0) {
          puVar9 = puVar7 + 2;
          puVar12 = (uint *)*puVar7;
          unaff_r7 = auStack_28;
          puVar4 = auStack_28;
          if ((int)((uint)(byte)puVar7[5] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(puVar7,0x24), puVar12 != (uint *)0x0) {
            while( true ) {
              puVar9 = puVar12 + 2;
              uVar6 = (uint)(byte)puVar12[5];
              puVar2 = puVar12;
              puVar12 = (uint *)*puVar12;
LAB_0c8e5854:
              puVar7 = puVar2;
              puVar4 = unaff_r7;
              if (-1 < (int)(uVar6 << 0x1f)) break;
LAB_0c8e5858:
              unaff_r7 = puVar4;
              FUN_0c688864(puVar9[5],puVar9[3] & 0xfffffffe);
              FUN_0c688864(puVar7,0x24);
              if (puVar12 == (uint *)0x0) goto LAB_0c8e5870;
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
      puVar9 = puRam2013d420 + 4;
      puVar4 = (undefined1 *)FUN_0c689664((uint)puVar9 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar9 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar7;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar4;
    }
    func_0x0ca00680(puVar4,uVar10,(int)puVar7 + 1);
  }
  else {
    puVar9 = *(uint **)(unaff_r7 + 0xc);
    *puVar9 = uRam2013d41c;
    puVar9[1] = (uint)puVar7;
    puVar9[2] = uVar10;
  }
  uVar3 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar3);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
    return;
  }
  return;
}


