// FUN_0c8e3bdc @ 0xc8e3bdc  (thumb)

void FUN_0c8e3bdc(undefined4 param_1,undefined4 param_2,uint param_3,uint *param_4)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  undefined4 *puVar6;
  uint *puVar7;
  uint uVar8;
  uint uVar9;
  undefined4 *puVar10;
  int unaff_r4;
  uint *puVar11;
  uint *puVar12;
  uint *unaff_r6;
  undefined1 *unaff_r7;
  uint unaff_r8;
  uint *unaff_r9;
  undefined4 *unaff_r11;
  int in_lr;
  char cVar13;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  uint *puStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint *puStack_c;
  
  if (param_4 == (uint *)0x0) {
    *unaff_r9 = unaff_r6[2];
    unaff_r6[2] = (uint)unaff_r9;
    *(undefined4 *)(*unaff_r6 + unaff_r4 * 4) = 0x2013d430;
    if (*unaff_r9 != 0) {
      uVar8 = *(uint *)(*unaff_r9 + 4);
      if (in_lr == 0) {
        uVar8 = uVar8 & param_3;
      }
      else if (unaff_r8 <= uVar8) {
        uVar8 = uVar8 - unaff_r8 * (uVar8 / unaff_r8);
      }
      param_3 = *unaff_r6;
      *(uint **)(param_3 + uVar8 * 4) = unaff_r9;
    }
  }
  else {
    param_3 = *param_4;
    *unaff_r9 = param_3;
    *param_4 = (uint)unaff_r9;
  }
  unaff_r6[3] = unaff_r6[3] + 1;
  if (unaff_r11 != (undefined4 *)0x0) {
    param_3 = (uint)*(byte *)(unaff_r11 + 2);
    puVar6 = unaff_r11 + 2;
    puVar10 = (undefined4 *)*unaff_r11;
    if ((int)(param_3 << 0x1f) < 0) goto LAB_0c8e28fc;
    while (FUN_0c688864(unaff_r11,0x1c), unaff_r11 = puVar10, puVar10 != (undefined4 *)0x0) {
      while( true ) {
        param_3 = (uint)*(byte *)(unaff_r11 + 2);
        puVar6 = unaff_r11 + 2;
        puVar10 = (undefined4 *)*unaff_r11;
        if (-1 < (int)(param_3 << 0x1f)) break;
LAB_0c8e28fc:
        FUN_0c688864(puVar6[2],unaff_r11[2] & 0xfffffffe);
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
  uVar8 = uRam2013d424;
  puVar11 = puRam2013d420;
  puVar7 = (uint *)(uRam2013d41c & 0xff);
  if ((int)puVar7 << 0x1f < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar4 = unaff_r7 + 0x1a5;
    }
    else {
      cVar13 = (int)puRam2013d420 + 0x11 < 0;
      if ((uint *)0xffffffef < puRam2013d420) goto LAB_0c8e57c2;
      puVar7 = puRam2013d420 + 4;
      puVar4 = (undefined1 *)FUN_0c689664((uint)puVar7 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar7 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar11;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar4;
    }
    func_0x0ca00680(puVar4,uVar8,(int)puVar11 + 1);
  }
  else {
    puVar7 = *(uint **)(unaff_r7 + 0xc);
    *puVar7 = uRam2013d41c;
    puVar7[1] = (uint)puVar11;
    puVar7[2] = uVar8;
  }
  param_3 = FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar8 = uRam2013d424;
  puVar11 = puRam2013d420;
  puVar7 = (uint *)(uRam2013d41c & 0xff);
  if ((int)puVar7 << 0x1f < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar4 = unaff_r7 + 0x1a5;
    }
    else {
      cVar13 = (int)puRam2013d420 + 0x11 < 0;
      if ((uint *)0xffffffef < puRam2013d420) goto LAB_0c8e57c2;
      puVar7 = puRam2013d420 + 4;
      puVar4 = (undefined1 *)FUN_0c689664((uint)puVar7 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar7 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar11;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar4;
    }
    func_0x0ca00680(puVar4,uVar8,(int)puVar11 + 1);
  }
  else {
    puVar7 = *(uint **)(unaff_r7 + 0xc);
    *puVar7 = uRam2013d41c;
    puVar7[1] = (uint)puVar11;
    puVar7[2] = uVar8;
  }
  uVar3 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar3);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar8 = uRam2013d424;
  puVar11 = puRam2013d420;
  puVar7 = (uint *)(uRam2013d41c & 0xff);
  param_3 = (int)puVar7 << 0x1f;
  if ((int)param_3 < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar4 = unaff_r7 + 0x1a5;
    }
    else {
      cVar13 = (int)puRam2013d420 + 0x11 < 0;
      if ((uint *)0xffffffef < puRam2013d420) {
LAB_0c8e57c2:
        puVar12 = puRam2013d420;
        heapcheck();
        iVar1 = iRam0000001f;
        puVar11 = puRam0000001b;
        uVar8 = uRam00000017;
        iVar5 = iRam00000013;
        puVar2 = (uint *)0x2013d41c;
        if (cVar13 != '\0') goto LAB_0c8e5854;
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
          uVar9 = puVar11[1];
          if ((uVar8 & uVar8 - 1) == 0) {
            uVar9 = uVar9 & uVar8 - 1;
          }
          else if (uVar8 <= uVar9) {
            uVar9 = uVar9 - uVar8 * (uVar9 / uVar8);
          }
          *(uint ***)(iVar5 + uVar9 * 4) = &puStack_1c;
          if (iRam0000001f != 0) {
            uVar8 = puRam0000001b[1];
            if ((uRam00000017 & uRam00000017 - 1) == 0) {
              uVar8 = uVar8 & uRam00000017 - 1;
            }
            else if (uRam00000017 <= uVar8) {
              uVar8 = uVar8 - uRam00000017 * (uVar8 / uRam00000017);
            }
            *(undefined4 *)(iRam00000013 + uVar8 * 4) = 0x1b;
          }
        }
        if (puVar11 != (uint *)0x0) {
          puVar7 = puVar11 + 2;
          puVar12 = (uint *)*puVar11;
          unaff_r7 = auStack_28;
          puVar4 = auStack_28;
          if ((int)((uint)(byte)puVar11[5] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(puVar11,0x24), puVar12 != (uint *)0x0) {
            while( true ) {
              puVar7 = puVar12 + 2;
              param_3 = (uint)(byte)puVar12[5];
              puVar2 = puVar12;
              puVar12 = (uint *)*puVar12;
LAB_0c8e5854:
              puVar11 = puVar2;
              puVar4 = unaff_r7;
              if (-1 < (int)(param_3 << 0x1f)) break;
LAB_0c8e5858:
              unaff_r7 = puVar4;
              FUN_0c688864(puVar7[5],puVar7[3] & 0xfffffffe);
              FUN_0c688864(puVar11,0x24);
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
      puVar7 = puRam2013d420 + 4;
      puVar4 = (undefined1 *)FUN_0c689664((uint)puVar7 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar7 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar11;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar4;
    }
    func_0x0ca00680(puVar4,uVar8,(int)puVar11 + 1);
  }
  else {
    puVar7 = *(uint **)(unaff_r7 + 0xc);
    *puVar7 = uRam2013d41c;
    puVar7[1] = (uint)puVar11;
    puVar7[2] = uVar8;
  }
  uVar3 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar3);
  if (-1 < (int)((uint)(byte)unaff_r7[0x1a4] << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  return;
}


