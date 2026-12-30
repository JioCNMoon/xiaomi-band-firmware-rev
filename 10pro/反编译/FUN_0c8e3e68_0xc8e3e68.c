// FUN_0c8e3e68 @ 0xc8e3e68  (thumb)

void FUN_0c8e3e68(uint param_1,int *param_2,int *param_3,uint param_4)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  uint uVar6;
  int *piVar7;
  uint *puVar8;
  int iVar9;
  uint *puVar10;
  uint *unaff_r5;
  uint *puVar11;
  uint *unaff_r6;
  undefined1 *unaff_r7;
  uint uVar12;
  uint unaff_r8;
  uint in_r12;
  char cVar13;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  uint *puStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint *puStack_c;
  
code_r0x0c8e3e68:
  *param_3 = **(int **)(*unaff_r6 + param_4 * 4);
  **(undefined4 **)(*unaff_r6 + param_4 * 4) = param_3;
  param_3 = (int *)*param_2;
  if ((int *)*param_2 != (int *)0x0) {
    do {
      param_4 = in_r12 & param_3[1];
      if (param_4 != param_1) {
        if (*(int *)(*unaff_r6 + param_4 * 4) != 0) goto code_r0x0c8e3e64;
        *(int **)(*unaff_r6 + param_4 * 4) = param_2;
      }
      piVar7 = (int *)*param_3;
      param_1 = param_4;
      param_2 = param_3;
      param_3 = piVar7;
      if (piVar7 == (int *)0x0) break;
    } while( true );
  }
  uVar12 = unaff_r6[1];
  uVar4 = *unaff_r6;
  if ((uVar12 - 1 & uVar12) == 0) {
    unaff_r8 = unaff_r8 & uVar12 - 1;
LAB_0c8e35a0:
    *(uint *)(unaff_r7 + 0x24) = unaff_r8 * 4;
    puVar10 = *(uint **)(uVar4 + unaff_r8 * 4);
    if (puVar10 == (uint *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
    uVar6 = *puVar10;
    *unaff_r5 = uVar6;
    *puVar10 = (uint)unaff_r5;
  }
  else {
    if (unaff_r8 < uVar12) goto LAB_0c8e35a0;
    iVar9 = (unaff_r8 - uVar12 * (unaff_r8 / uVar12)) * 4;
    *(int *)(unaff_r7 + 0x24) = iVar9;
    puVar10 = *(uint **)(uVar4 + iVar9);
    if (puVar10 != (uint *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
    *unaff_r5 = unaff_r6[2];
    uVar6 = *(uint *)(unaff_r7 + 0x24);
    unaff_r6[2] = (uint)unaff_r5;
    *(undefined4 *)(uVar4 + uVar6) = 0x2013d430;
    if (*unaff_r5 != 0) {
      uVar4 = *(uint *)(*unaff_r5 + 4);
      if ((uVar12 & uVar12 - 1) == 0) {
        uVar4 = uVar4 & uVar12 - 1;
      }
      else if (uVar12 <= uVar4) {
        uVar4 = uVar4 - uVar12 * (uVar4 / uVar12);
      }
      uVar6 = *unaff_r6;
      *(uint **)(uVar6 + uVar4 * 4) = unaff_r5;
    }
  }
  unaff_r6[3] = unaff_r6[3] + 1;
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar4 = uRam2013d424;
  puVar10 = puRam2013d420;
  puVar8 = (uint *)(uRam2013d41c & 0xff);
  if ((int)puVar8 << 0x1f < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar5 = unaff_r7 + 0x1a5;
    }
    else {
      cVar13 = (int)puRam2013d420 + 0x11 < 0;
      if ((uint *)0xffffffef < puRam2013d420) goto LAB_0c8e57c2;
      puVar8 = puRam2013d420 + 4;
      puVar5 = (undefined1 *)FUN_0c689664((uint)puVar8 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar8 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar10;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar5;
    }
    func_0x0ca00680(puVar5,uVar4,(int)puVar10 + 1);
  }
  else {
    puVar8 = *(uint **)(unaff_r7 + 0xc);
    *puVar8 = uRam2013d41c;
    puVar8[1] = (uint)puVar10;
    puVar8[2] = uVar4;
  }
  uVar6 = FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar4 = uRam2013d424;
  puVar10 = puRam2013d420;
  puVar8 = (uint *)(uRam2013d41c & 0xff);
  if ((int)puVar8 << 0x1f < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar5 = unaff_r7 + 0x1a5;
    }
    else {
      cVar13 = (int)puRam2013d420 + 0x11 < 0;
      if ((uint *)0xffffffef < puRam2013d420) goto LAB_0c8e57c2;
      puVar8 = puRam2013d420 + 4;
      puVar5 = (undefined1 *)FUN_0c689664((uint)puVar8 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar8 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar10;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar5;
    }
    func_0x0ca00680(puVar5,uVar4,(int)puVar10 + 1);
  }
  else {
    puVar8 = *(uint **)(unaff_r7 + 0xc);
    *puVar8 = uRam2013d41c;
    puVar8[1] = (uint)puVar10;
    puVar8[2] = uVar4;
  }
  uVar3 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar3);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar4 = uRam2013d424;
  puVar10 = puRam2013d420;
  puVar8 = (uint *)(uRam2013d41c & 0xff);
  uVar6 = (int)puVar8 << 0x1f;
  if ((int)uVar6 < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar5 = unaff_r7 + 0x1a5;
    }
    else {
      cVar13 = (int)puRam2013d420 + 0x11 < 0;
      if ((uint *)0xffffffef < puRam2013d420) {
LAB_0c8e57c2:
        puVar11 = puRam2013d420;
        heapcheck();
        iVar1 = iRam0000001f;
        puVar10 = puRam0000001b;
        uVar4 = uRam00000017;
        iVar9 = iRam00000013;
        puVar2 = (uint *)0x2013d41c;
        if (cVar13 != '\0') goto LAB_0c8e5854;
        puStack_c = puVar11;
        uStack_10 = 0x2013d41c;
        unaff_r7 = auStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_24 = iVar9;
        uStack_20 = uRam00000017;
        uRam00000017 = 0;
        puStack_1c = puRam0000001b;
        puRam0000001b = (uint *)0x0;
        iStack_18 = iVar1;
        if (iVar1 != 0) {
          uVar12 = puVar10[1];
          if ((uVar4 & uVar4 - 1) == 0) {
            uVar12 = uVar12 & uVar4 - 1;
          }
          else if (uVar4 <= uVar12) {
            uVar12 = uVar12 - uVar4 * (uVar12 / uVar4);
          }
          *(uint ***)(iVar9 + uVar12 * 4) = &puStack_1c;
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
          puVar8 = puVar10 + 2;
          puVar11 = (uint *)*puVar10;
          unaff_r7 = auStack_28;
          puVar5 = auStack_28;
          if ((int)((uint)(byte)puVar10[5] << 0x1f) < 0) goto LAB_0c8e5858;
          while (FUN_0c688864(puVar10,0x24), puVar11 != (uint *)0x0) {
            while( true ) {
              puVar8 = puVar11 + 2;
              uVar6 = (uint)(byte)puVar11[5];
              puVar2 = puVar11;
              puVar11 = (uint *)*puVar11;
LAB_0c8e5854:
              puVar10 = puVar2;
              puVar5 = unaff_r7;
              if (-1 < (int)(uVar6 << 0x1f)) break;
LAB_0c8e5858:
              unaff_r7 = puVar5;
              FUN_0c688864(puVar8[5],puVar8[3] & 0xfffffffe);
              FUN_0c688864(puVar10,0x24);
              if (puVar11 == (uint *)0x0) goto LAB_0c8e5870;
            }
          }
        }
LAB_0c8e5870:
        iVar9 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar9 != 0) {
          FUN_0c688864(iVar9,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      puVar8 = puRam2013d420 + 4;
      puVar5 = (undefined1 *)FUN_0c689664((uint)puVar8 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar8 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar10;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar5;
    }
    func_0x0ca00680(puVar5,uVar4,(int)puVar10 + 1);
  }
  else {
    puVar8 = *(uint **)(unaff_r7 + 0xc);
    *puVar8 = uRam2013d41c;
    puVar8[1] = (uint)puVar10;
    puVar8[2] = uVar4;
  }
  uVar3 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar3);
  if (-1 < (int)((uint)(byte)unaff_r7[0x1a4] << 0x1f)) {
    return;
  }
  FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  return;
code_r0x0c8e3e64:
  *param_2 = *param_3;
  goto code_r0x0c8e3e68;
}


