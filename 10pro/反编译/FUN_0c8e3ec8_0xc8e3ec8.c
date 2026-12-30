// FUN_0c8e3ec8 @ 0xc8e3ec8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8e307e) */
/* WARNING: Removing unreachable block (ram,0x0c8e3082) */
/* WARNING: Removing unreachable block (ram,0x0c8e308a) */
/* WARNING: Removing unreachable block (ram,0x0c8e309c) */
/* WARNING: Removing unreachable block (ram,0x0c8e30cc) */
/* WARNING: Removing unreachable block (ram,0x0c8e30d2) */
/* WARNING: Removing unreachable block (ram,0x0c8e30d6) */
/* WARNING: Removing unreachable block (ram,0x0c8e30da) */
/* WARNING: Removing unreachable block (ram,0x0c8e30a2) */
/* WARNING: Removing unreachable block (ram,0x0c8e3caa) */
/* WARNING: Removing unreachable block (ram,0x0c8e30b0) */
/* WARNING: Removing unreachable block (ram,0x0c8e30de) */
/* WARNING: Removing unreachable block (ram,0x0c8e30e2) */
/* WARNING: Removing unreachable block (ram,0x0c8e30e8) */
/* WARNING: Removing unreachable block (ram,0x0c8e3e2e) */
/* WARNING: Removing unreachable block (ram,0x0c8e3e36) */

void FUN_0c8e3ec8(void)

{
  int iVar1;
  uint *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 *puVar5;
  int *piVar6;
  uint uVar7;
  int *piVar8;
  uint *puVar9;
  int iVar10;
  uint *puVar11;
  undefined4 *in_r3;
  uint unaff_r4;
  uint *unaff_r5;
  uint *puVar12;
  uint *unaff_r6;
  undefined1 *unaff_r7;
  uint uVar13;
  int *piVar14;
  char cVar15;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  uint *puStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  uint *puStack_c;
  
  uVar4 = *unaff_r6;
  *unaff_r6 = (uint)in_r3;
  if (uVar4 == 0) {
    *in_r3 = 0;
    unaff_r6[1] = 2;
  }
  else {
    FUN_0c688864(uVar4,unaff_r6[1] << 2);
    unaff_r6[1] = 2;
    *(undefined4 *)*unaff_r6 = 0;
  }
  iVar10 = 4;
  do {
    *(undefined4 *)(*unaff_r6 + iVar10) = 0;
    iVar10 = iVar10 + 4;
  } while (iVar10 != 8);
  piVar6 = (int *)unaff_r6[2];
  if (piVar6 != (int *)0x0) {
    uVar4 = piVar6[1] & 1;
    *(undefined4 *)(*unaff_r6 + uVar4 * 4) = 0x2013d430;
    piVar14 = (int *)*piVar6;
joined_r0x0c8e3e4e:
    if (piVar14 != (int *)0x0) {
      do {
        uVar13 = piVar14[1] & 1;
        if (uVar13 != uVar4) {
          if (*(int *)(*unaff_r6 + uVar13 * 4) != 0) goto code_r0x0c8e3e64;
          *(int **)(*unaff_r6 + uVar13 * 4) = piVar6;
        }
        piVar8 = (int *)*piVar14;
        uVar4 = uVar13;
        piVar6 = piVar14;
        piVar14 = piVar8;
        if (piVar8 == (int *)0x0) break;
      } while( true );
    }
  }
  uVar13 = unaff_r6[1];
  uVar4 = *unaff_r6;
  if ((uVar13 - 1 & uVar13) == 0) {
    unaff_r4 = unaff_r4 & uVar13 - 1;
LAB_0c8e35a0:
    *(uint *)(unaff_r7 + 0x24) = unaff_r4 * 4;
    puVar11 = *(uint **)(uVar4 + unaff_r4 * 4);
    if (puVar11 == (uint *)0x0) goto LAB_0c8e3116;
LAB_0c8e2e72:
    uVar7 = *puVar11;
    *unaff_r5 = uVar7;
    *puVar11 = (uint)unaff_r5;
  }
  else {
    if (unaff_r4 < uVar13) goto LAB_0c8e35a0;
    iVar10 = (unaff_r4 - uVar13 * (unaff_r4 / uVar13)) * 4;
    *(int *)(unaff_r7 + 0x24) = iVar10;
    puVar11 = *(uint **)(uVar4 + iVar10);
    if (puVar11 != (uint *)0x0) goto LAB_0c8e2e72;
LAB_0c8e3116:
    *unaff_r5 = unaff_r6[2];
    uVar7 = *(uint *)(unaff_r7 + 0x24);
    unaff_r6[2] = (uint)unaff_r5;
    *(undefined4 *)(uVar4 + uVar7) = 0x2013d430;
    if (*unaff_r5 != 0) {
      uVar4 = *(uint *)(*unaff_r5 + 4);
      if ((uVar13 & uVar13 - 1) == 0) {
        uVar4 = uVar4 & uVar13 - 1;
      }
      else if (uVar13 <= uVar4) {
        uVar4 = uVar4 - uVar13 * (uVar4 / uVar13);
      }
      uVar7 = *unaff_r6;
      *(uint **)(uVar7 + uVar4 * 4) = unaff_r5;
    }
  }
  unaff_r6[3] = unaff_r6[3] + 1;
  if ((int)((uint)(byte)unaff_r7[0x44] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x4c),*(uint *)(unaff_r7 + 0x44) & 0xfffffffe);
  }
  uVar4 = uRam2013d424;
  puVar11 = puRam2013d420;
  puVar9 = (uint *)(uRam2013d41c & 0xff);
  if ((int)puVar9 << 0x1f < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar5 = unaff_r7 + 0x1a5;
    }
    else {
      cVar15 = (int)puRam2013d420 + 0x11 < 0;
      if ((uint *)0xffffffef < puRam2013d420) goto LAB_0c8e57c2;
      puVar9 = puRam2013d420 + 4;
      puVar5 = (undefined1 *)FUN_0c689664((uint)puVar9 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar9 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar11;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar5;
    }
    func_0x0ca00680(puVar5,uVar4,(int)puVar11 + 1);
  }
  else {
    puVar9 = *(uint **)(unaff_r7 + 0xc);
    *puVar9 = uRam2013d41c;
    puVar9[1] = (uint)puVar11;
    puVar9[2] = uVar4;
  }
  uVar7 = FUN_0c8cb898();
  FUN_0c8df648(*(undefined4 *)(unaff_r7 + 0xc),0x2013d464);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar4 = uRam2013d424;
  puVar11 = puRam2013d420;
  puVar9 = (uint *)(uRam2013d41c & 0xff);
  if ((int)puVar9 << 0x1f < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar5 = unaff_r7 + 0x1a5;
    }
    else {
      cVar15 = (int)puRam2013d420 + 0x11 < 0;
      if ((uint *)0xffffffef < puRam2013d420) goto LAB_0c8e57c2;
      puVar9 = puRam2013d420 + 4;
      puVar5 = (undefined1 *)FUN_0c689664((uint)puVar9 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar9 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar11;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar5;
    }
    func_0x0ca00680(puVar5,uVar4,(int)puVar11 + 1);
  }
  else {
    puVar9 = *(uint **)(unaff_r7 + 0xc);
    *puVar9 = uRam2013d41c;
    puVar9[1] = (uint)puVar11;
    puVar9[2] = uVar4;
  }
  uVar3 = FUN_0c8cb898();
  FUN_0c8e020c(*(undefined4 *)(unaff_r7 + 0xc),0x2013d450,uVar3);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
  }
  uVar4 = uRam2013d424;
  puVar11 = puRam2013d420;
  puVar9 = (uint *)(uRam2013d41c & 0xff);
  uVar7 = (int)puVar9 << 0x1f;
  if ((int)uVar7 < 0) {
    if (puRam2013d420 < (uint *)0xb) {
      unaff_r7[0x1a4] = (char)((int)puRam2013d420 << 1);
      puVar5 = unaff_r7 + 0x1a5;
    }
    else {
      cVar15 = (int)puRam2013d420 + 0x11 < 0;
      if ((uint *)0xffffffef < puRam2013d420) {
LAB_0c8e57c2:
        puVar12 = puRam2013d420;
        heapcheck();
        iVar1 = iRam0000001f;
        puVar11 = puRam0000001b;
        uVar4 = uRam00000017;
        iVar10 = iRam00000013;
        puVar2 = (uint *)0x2013d41c;
        if (cVar15 != '\0') goto LAB_0c8e5854;
        puStack_c = puVar12;
        uStack_10 = 0x2013d41c;
        unaff_r7 = auStack_28;
        uStack_14 = uRam00000023;
        uRam00000023 = 0x3f800000;
        iRam00000013 = 0;
        iRam0000001f = 0;
        iStack_24 = iVar10;
        uStack_20 = uRam00000017;
        uRam00000017 = 0;
        puStack_1c = puRam0000001b;
        puRam0000001b = (uint *)0x0;
        iStack_18 = iVar1;
        if (iVar1 != 0) {
          uVar13 = puVar11[1];
          if ((uVar4 & uVar4 - 1) == 0) {
            uVar13 = uVar13 & uVar4 - 1;
          }
          else if (uVar4 <= uVar13) {
            uVar13 = uVar13 - uVar4 * (uVar13 / uVar4);
          }
          *(uint ***)(iVar10 + uVar13 * 4) = &puStack_1c;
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
              puVar2 = puVar12;
              puVar12 = (uint *)*puVar12;
LAB_0c8e5854:
              puVar11 = puVar2;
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
        iVar10 = *(int *)(unaff_r7 + 4);
        *(undefined4 *)(unaff_r7 + 4) = 0;
        if (iVar10 != 0) {
          FUN_0c688864(iVar10,*(int *)(unaff_r7 + 8) << 2);
        }
        return;
      }
      puVar9 = puRam2013d420 + 4;
      puVar5 = (undefined1 *)FUN_0c689664((uint)puVar9 & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1a4) = (uint)puVar9 & 0xfffffff0 | 1;
      *(uint **)(unaff_r7 + 0x1a8) = puVar11;
      *(undefined1 **)(unaff_r7 + 0x1ac) = puVar5;
    }
    func_0x0ca00680(puVar5,uVar4,(int)puVar11 + 1);
  }
  else {
    puVar9 = *(uint **)(unaff_r7 + 0xc);
    *puVar9 = uRam2013d41c;
    puVar9[1] = (uint)puVar11;
    puVar9[2] = uVar4;
  }
  uVar3 = FUN_0c8cb8ac();
  FUN_0c8e0dd0(*(undefined4 *)(unaff_r7 + 0xc),0x2013d43c,uVar3);
  if ((int)((uint)(byte)unaff_r7[0x1a4] << 0x1f) < 0) {
    FUN_0c688864(*(undefined4 *)(unaff_r7 + 0x1ac),*(uint *)(unaff_r7 + 0x1a4) & 0xfffffffe);
    return;
  }
  return;
code_r0x0c8e3e64:
  *piVar6 = *piVar14;
  *piVar14 = **(int **)(*unaff_r6 + uVar13 * 4);
  **(undefined4 **)(*unaff_r6 + uVar13 * 4) = piVar14;
  piVar14 = (int *)*piVar6;
  goto joined_r0x0c8e3e4e;
}


