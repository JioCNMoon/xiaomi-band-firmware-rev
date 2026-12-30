// FUN_0c8e3c14 @ 0xc8e3c14  (thumb)

void FUN_0c8e3c14(void)

{
  uint uVar1;
  int iVar2;
  uint *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  uint *puVar9;
  int in_r3;
  undefined4 *puVar10;
  uint *puVar11;
  uint *puVar12;
  uint *unaff_r6;
  undefined1 *unaff_r7;
  undefined4 unaff_r9;
  undefined4 *unaff_r11;
  char cVar13;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  uint *puStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint *puStack_c;
  
  uVar7 = *unaff_r6;
  *(undefined4 *)(uVar7 + in_r3 * 4) = unaff_r9;
  unaff_r6[3] = unaff_r6[3] + 1;
  if (unaff_r11 != (undefined4 *)0x0) {
    uVar7 = (uint)*(byte *)(unaff_r11 + 2);
    puVar8 = unaff_r11 + 2;
    puVar10 = (undefined4 *)*unaff_r11;
    if ((int)(uVar7 << 0x1f) < 0) goto LAB_0c8e28fc;
    while (FUN_0c688864(unaff_r11,0x1c), unaff_r11 = puVar10, puVar10 != (undefined4 *)0x0) {
      while( true ) {
        uVar7 = (uint)*(byte *)(unaff_r11 + 2);
        puVar8 = unaff_r11 + 2;
        puVar10 = (undefined4 *)*unaff_r11;
        if (-1 < (int)(uVar7 << 0x1f)) break;
LAB_0c8e28fc:
        FUN_0c688864(puVar8[2],unaff_r11[2] & 0xfffffffe);
        FUN_0c688864(unaff_r11,0x1c);
        unaff_r11 = puVar10;
        if (puVar10 == (undefined4 *)0x0) goto LAB_0c8e2e7e;
      }
    }
  }
LAB_0c8e2e7e:
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar1 = uRam2013d424;
  puVar11 = puRam2013d420;
  puVar9 = (uint *)(uRam2013d41c & 0xff);
  if ((int)puVar9 << 0x1f < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar5 = unaff_r7 + 0x1a5;
    }
    else {
      cVar13 = (int)puRam2013d420 + 0x11 < 0;
      if ((uint *)0xffffffef < puRam2013d420) goto LAB_0c8e57c2;
      puVar9 = puRam2013d420 + 4;
      puVar5 = (undefined1 *)FUN_0c689664((uint)puVar9 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar9 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar11;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar5;
    }
    func_0x0ca00680(puVar5,uVar1,(int)puVar11 + 1);
  }
  else {
    puVar9 = *(uint **)(unaff_r7 + 0xc);
    *puVar9 = uRam2013d41c;
    puVar9[1] = (uint)puVar11;
    puVar9[2] = uVar1;
  }
  uVar7 = FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar1 = uRam2013d424;
  puVar11 = puRam2013d420;
  puVar9 = (uint *)(uRam2013d41c & 0xff);
  if ((int)puVar9 << 0x1f < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar5 = unaff_r7 + 0x1a5;
    }
    else {
      cVar13 = (int)puRam2013d420 + 0x11 < 0;
      if ((uint *)0xffffffef < puRam2013d420) goto LAB_0c8e57c2;
      puVar9 = puRam2013d420 + 4;
      puVar5 = (undefined1 *)FUN_0c689664((uint)puVar9 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar9 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar11;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar5;
    }
    func_0x0ca00680(puVar5,uVar1,(int)puVar11 + 1);
  }
  else {
    puVar9 = *(uint **)(unaff_r7 + 0xc);
    *puVar9 = uRam2013d41c;
    puVar9[1] = (uint)puVar11;
    puVar9[2] = uVar1;
  }
  uVar4 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar4);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar1 = uRam2013d424;
  puVar11 = puRam2013d420;
  puVar9 = (uint *)(uRam2013d41c & 0xff);
  uVar7 = (int)puVar9 << 0x1f;
  if ((int)uVar7 < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar5 = unaff_r7 + 0x1a5;
    }
    else {
      cVar13 = (int)puRam2013d420 + 0x11 < 0;
      if ((uint *)0xffffffef < puRam2013d420) {
LAB_0c8e57c2:
        puVar12 = puRam2013d420;
        heapcheck();
        iVar2 = iRam0000001f;
        puVar11 = puRam0000001b;
        uVar1 = uRam00000017;
        iVar6 = iRam00000013;
        puVar3 = (uint *)0x2013d41c;
        if (cVar13 != '\0') goto LAB_0c8e5854;
        puStack_c = puVar12;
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
        iStack_18 = iVar2;
        if (iVar2 != 0) {
          uVar7 = puVar11[1];
          if ((uVar1 & uVar1 - 1) == 0) {
            uVar7 = uVar7 & uVar1 - 1;
          }
          else if (uVar1 <= uVar7) {
            uVar7 = uVar7 - uVar1 * (uVar7 / uVar1);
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
        if (puVar11 != (uint *)0x0) {
          puVar9 = puVar11 + 2;
          puVar12 = (uint *)*puVar11;
          unaff_r7 = auStack_28;
          puVar5 = auStack_28;
          if ((int)((uint)(byte)puVar11[5] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(puVar11,0x24), puVar12 != (uint *)0x0) {
            while( true ) {
              puVar9 = puVar12 + 2;
              uVar7 = (uint)(byte)puVar12[5];
              puVar3 = puVar12;
              puVar12 = (uint *)*puVar12;
LAB_0c8e5854:
              puVar11 = puVar3;
              puVar5 = unaff_r7;
              if (-1 < (int)(uVar7 << 0x1f)) break;
LAB_0c8e5858:
              unaff_r7 = puVar5;
              FUN_0c688864(puVar9[5],puVar9[3] & 0xfffffffe);
              FUN_0c688864(puVar11,0x24);
              if (puVar12 == (uint *)0x0) goto LAB_0c8e5870;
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
      puVar9 = puRam2013d420 + 4;
      puVar5 = (undefined1 *)FUN_0c689664((uint)puVar9 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar9 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar11;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar5;
    }
    func_0x0ca00680(puVar5,uVar1,(int)puVar11 + 1);
  }
  else {
    puVar9 = *(uint **)(unaff_r7 + 0xc);
    *puVar9 = uRam2013d41c;
    puVar9[1] = (uint)puVar11;
    puVar9[2] = uVar1;
  }
  uVar4 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar4);
  if (-1 < (int)((uint)(byte)unaff_r7[0x1a4] << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  return;
}


