/* notifications_get_icon_color @ 0xc958600 */

void notifications_get_icon_color(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  int extraout_r1;
  int *piVar5;
  undefined4 uVar6;
  int *piVar7;
  int *piVar8;
  uint *puVar9;
  byte *in_r3;
  uint uVar10;
  undefined4 *puVar11;
  byte *pbVar12;
  undefined4 *unaff_r5;
  int *unaff_r6;
  int unaff_r7;
  uint uVar13;
  int *unaff_r10;
  undefined4 *puVar14;
  undefined4 *unaff_r11;
  undefined4 *in_r12;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  undefined4 *puStack_c;
  
LAB_0c9585e6:
  while (pbVar12 = in_r3, puVar11 = unaff_r5, unaff_r5 = (undefined4 *)*puVar11,
        unaff_r5 != (undefined4 *)0x0) {
    in_r3 = (byte *)(unaff_r5[1] & (uint)in_r12);
    if (in_r3 != pbVar12) {
      if (*(int *)(*unaff_r6 + (int)in_r3 * 4) == 0) {
        *(undefined4 **)(*unaff_r6 + (int)in_r3 * 4) = puVar11;
      }
      else {
        *puVar11 = *unaff_r5;
        *unaff_r5 = **(undefined4 **)(*unaff_r6 + (int)in_r3 * 4);
        **(undefined4 **)(*unaff_r6 + (int)in_r3 * 4) = unaff_r5;
        unaff_r5 = puVar11;
        in_r3 = pbVar12;
      }
    }
  }
  do {
    piVar5 = piRam0c957288;
    uVar13 = unaff_r6[1];
    uVar3 = uVar13 - 1;
    uVar10 = unaff_r10[1];
    uVar15 = uVar3 & uVar13;
    if (uVar15 == 0) {
      uVar10 = uVar10 & uVar3;
      piVar8 = *(int **)(*unaff_r6 + uVar10 * 4);
      uVar15 = 0;
      if (piVar8 != (int *)0x0) goto code_r0x0c9562f6;
code_r0x0c957134:
      *unaff_r10 = unaff_r6[2];
      unaff_r6[2] = (int)unaff_r10;
      *(int **)(*unaff_r6 + uVar10 * 4) = piVar5;
      if (*unaff_r10 != 0) {
        uVar10 = *(uint *)(*unaff_r10 + 4);
        if (uVar15 == 0) {
          uVar10 = uVar10 & uVar3;
        }
        else if (uVar13 <= uVar10) {
          uVar10 = uVar10 - uVar13 * (uVar10 / uVar13);
        }
        piVar5 = (int *)*unaff_r6;
        piVar5[uVar10] = (int)unaff_r10;
      }
    }
    else {
      if (uVar13 <= uVar10) {
        uVar10 = uVar10 - uVar13 * (uVar10 / uVar13);
      }
      piVar8 = *(int **)(*unaff_r6 + uVar10 * 4);
      if (piVar8 == (int *)0x0) goto code_r0x0c957134;
code_r0x0c9562f6:
      piVar5 = (int *)*piVar8;
      *unaff_r10 = (int)piVar5;
      *piVar8 = (int)unaff_r10;
    }
    unaff_r6[3] = unaff_r6[3] + 1;
    if (unaff_r11 != (undefined4 *)0x0) {
      piVar5 = (int *)(uint)*(byte *)(unaff_r11 + 2);
      puVar11 = (undefined4 *)*unaff_r11;
      if ((int)piVar5 << 0x1f < 0) goto code_r0x0c95633a;
      while (func_0x0c6888b8(unaff_r11,0x1c), puVar14 = puVar11, puVar11 != (undefined4 *)0x0) {
        while( true ) {
          piVar5 = (int *)(uint)*(byte *)(puVar14 + 2);
          puVar11 = (undefined4 *)*puVar14;
          unaff_r11 = puVar14;
          if (-1 < (int)piVar5 << 0x1f) break;
code_r0x0c95633a:
          func_0x0c6888b8(unaff_r11[4],unaff_r11[2] & 0xfffffffe);
          func_0x0c6888b8(unaff_r11,0x1c);
          puVar14 = puVar11;
          if (puVar11 == (undefined4 *)0x0) goto code_r0x0c9566d4;
        }
      }
    }
code_r0x0c9566d4:
    in_r3 = pbRam0c958158;
    if (-1 < (int)((uint)*(byte *)(unaff_r7 + 0x54) << 0x1f)) {
      uVar3 = (uint)*pbRam0c9567f4;
      unaff_r6 = (int *)(uVar3 << 0x1f);
      in_r3 = pbRam0c9567f4;
      if ((int)unaff_r6 < 0) goto code_r0x0c95806a;
code_r0x0c9566e8:
      uVar4 = *(undefined4 *)(in_r3 + 4);
      uVar6 = *(undefined4 *)(in_r3 + 8);
      puVar11 = *(undefined4 **)(unaff_r7 + 0x1c);
      *puVar11 = *(undefined4 *)in_r3;
      puVar11[1] = uVar4;
      puVar11[2] = uVar6;
code_r0x0c9566f2:
      piVar5 = (int *)func_0x0c8cb8ec();
      pbVar12 = *(byte **)(unaff_r7 + 0x1c);
      func_0x0c9532e8(pbVar12,uRam0c9567f8);
      if ((int)((uint)*pbVar12 << 0x1f) < 0) {
        func_0x0c6888b8((*(uint **)(unaff_r7 + 0x1c))[2],**(uint **)(unaff_r7 + 0x1c) & 0xfffffffe);
      }
      uVar3 = (uint)*in_r3;
      if ((int)(uVar3 << 0x1f) < 0) {
        unaff_r5 = *(undefined4 **)(in_r3 + 4);
        uVar4 = *(undefined4 *)(in_r3 + 8);
        if (unaff_r5 < (undefined4 *)0xb) {
          **(undefined1 **)(unaff_r7 + 0x1c) = (char)((int)unaff_r5 << 1);
          uVar3 = unaff_r7 + 0x1c9;
        }
        else {
          bVar17 = (undefined4 *)0xffffffee < unaff_r5;
          bVar16 = unaff_r5 == (undefined4 *)0xffffffef;
          if ((undefined4 *)0xffffffef < unaff_r5) goto code_r0x0c958642;
          uVar3 = func_0x0c6896b8((uint)(unaff_r5 + 4) & 0xfffffff0);
          puVar9 = *(uint **)(unaff_r7 + 0x1c);
          *puVar9 = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
          puVar9[1] = (uint)unaff_r5;
          puVar9[2] = uVar3;
        }
        func_0x0ca006d4(uVar3,uVar4,(int)unaff_r5 + 1);
      }
      else {
        uVar4 = *(undefined4 *)(in_r3 + 4);
        uVar6 = *(undefined4 *)(in_r3 + 8);
        puVar11 = *(undefined4 **)(unaff_r7 + 0x1c);
        *puVar11 = *(undefined4 *)in_r3;
        puVar11[1] = uVar4;
        puVar11[2] = uVar6;
      }
      uVar4 = func_0x0c8cb8ec();
      pbVar12 = *(byte **)(unaff_r7 + 0x1c);
      func_0x0c953eac(pbVar12,uRam0c9567fc,uVar4);
      if ((int)((uint)*pbVar12 << 0x1f) < 0) {
        func_0x0c6888b8((*(uint **)(unaff_r7 + 0x1c))[2],**(uint **)(unaff_r7 + 0x1c) & 0xfffffffe);
      }
      uVar3 = (uint)*in_r3;
      piVar5 = (int *)(uVar3 << 0x1f);
      if (-1 < (int)piVar5) {
        uVar4 = *(undefined4 *)(in_r3 + 4);
        uVar6 = *(undefined4 *)(in_r3 + 8);
        puVar11 = *(undefined4 **)(unaff_r7 + 0x1c);
        *puVar11 = *(undefined4 *)in_r3;
        puVar11[1] = uVar4;
        puVar11[2] = uVar6;
        goto code_r0x0c956746;
      }
      unaff_r5 = *(undefined4 **)(in_r3 + 4);
      unaff_r6 = *(int **)(in_r3 + 8);
      if (unaff_r5 < (undefined4 *)0xb) {
        **(undefined1 **)(unaff_r7 + 0x1c) = (char)((int)unaff_r5 << 1);
        uVar3 = unaff_r7 + 0x1c9;
      }
      else {
        bVar17 = (undefined4 *)0xffffffee < unaff_r5;
        bVar16 = unaff_r5 == (undefined4 *)0xffffffef;
        if ((undefined4 *)0xffffffef < unaff_r5) goto code_r0x0c958642;
        uVar3 = func_0x0c6896b8((uint)(unaff_r5 + 4) & 0xfffffff0);
        puVar9 = *(uint **)(unaff_r7 + 0x1c);
        *puVar9 = (uint)(unaff_r5 + 4) & 0xfffffff0 | 1;
        puVar9[1] = (uint)unaff_r5;
        puVar9[2] = uVar3;
      }
      func_0x0ca006d4(uVar3,unaff_r6,(int)unaff_r5 + 1);
code_r0x0c956746:
      uVar4 = func_0x0c8cb900();
      pbVar12 = *(byte **)(unaff_r7 + 0x1c);
      func_0x0c954a70(pbVar12,uRam0c956800,uVar4);
      if ((int)((uint)*pbVar12 << 0x1f) < 0) {
        func_0x0c6888b8((*(uint **)(unaff_r7 + 0x1c))[2],**(uint **)(unaff_r7 + 0x1c) & 0xfffffffe);
        return;
      }
      return;
    }
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x5c),*(uint *)(unaff_r7 + 0x54) & 0xfffffffe);
    uVar3 = (uint)*in_r3;
    unaff_r6 = (int *)(uVar3 << 0x1f);
    if (-1 < (int)unaff_r6) goto code_r0x0c9566e8;
code_r0x0c95806a:
    unaff_r5 = *(undefined4 **)(in_r3 + 4);
    uVar4 = *(undefined4 *)(in_r3 + 8);
    if (unaff_r5 < (undefined4 *)0xb) {
      **(undefined1 **)(unaff_r7 + 0x1c) = (char)((int)unaff_r5 << 1);
      iVar2 = unaff_r7 + 0x1c9;
code_r0x0c958096:
      func_0x0ca006d4(iVar2,uVar4,(int)unaff_r5 + 1);
      goto code_r0x0c9566f2;
    }
    bVar17 = (undefined4 *)0xffffffee < unaff_r5;
    bVar16 = unaff_r5 == (undefined4 *)0xffffffef;
    if (unaff_r5 < (undefined4 *)0xfffffff0) {
      iVar2 = func_0x0c6896b8((uint)(unaff_r5 + 4) & 0xfffffff0);
      puVar11 = *(undefined4 **)(unaff_r7 + 0x1c);
      unaff_r6 = (int *)((uint)(unaff_r5 + 4) & 0xfffffff0 | 1);
      *puVar11 = unaff_r6;
      puVar11[1] = unaff_r5;
      puVar11[2] = iVar2;
      goto code_r0x0c958096;
    }
code_r0x0c958642:
    func_0x0c12bd0c();
    uStack_14 = uRam00000023;
    iStack_18 = iRam0000001f;
    piStack_1c = piRam0000001b;
    uVar10 = uRam00000017;
    iVar2 = iRam00000013;
    if (bVar17 && !bVar16) break;
    in_r12 = (undefined4 *)(extraout_r1 - (int)unaff_r5 * uVar3);
    *(undefined4 *)(*unaff_r6 + (int)in_r12 * 4) = uRam0c957a34;
    piVar8 = (int *)*piVar5;
    while (piVar7 = piVar8, piVar7 != (int *)0x0) {
      puVar11 = (undefined4 *)piVar7[1];
      if (unaff_r5 <= puVar11) {
        puVar11 = (undefined4 *)((int)puVar11 - (int)unaff_r5 * ((uint)puVar11 / (uint)unaff_r5));
      }
      if (puVar11 != in_r12) {
        if (*(int *)(*unaff_r6 + (int)puVar11 * 4) == 0) {
          *(int **)(*unaff_r6 + (int)puVar11 * 4) = piVar5;
        }
        else {
          *piVar5 = *piVar7;
          *piVar7 = **(undefined4 **)(*unaff_r6 + (int)puVar11 * 4);
          **(int **)(*unaff_r6 + (int)puVar11 * 4) = (int)piVar7;
          piVar7 = piVar5;
          puVar11 = in_r12;
        }
      }
      in_r12 = puVar11;
      piVar5 = piVar7;
      piVar8 = (int *)*piVar7;
    }
  } while( true );
  if (bVar17) {
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    uRam00000017 = 0;
    piRam0000001b = (int *)0x0;
    if (iStack_18 != 0) {
      uVar3 = piStack_1c[1];
      if ((uVar10 & uVar10 - 1) == 0) {
        uVar3 = uVar3 & uVar10 - 1;
      }
      else if (uVar10 <= uVar3) {
        uVar3 = uVar3 - uVar10 * (uVar3 / uVar10);
      }
      *(int ***)(iVar2 + uVar3 * 4) = &piStack_1c;
      if (iRam0000001f != 0) {
        uVar3 = *(uint *)((int)piRam0000001b + 4);
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar3 = uVar3 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar3) {
          uVar3 = uVar3 - uRam00000017 * (uVar3 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar3 * 4) = 0x1b;
      }
    }
    pbStack_10 = in_r3;
    puStack_c = unaff_r5;
    if (piStack_1c != (int *)0x0) {
      bVar1 = *(byte *)(piStack_1c + 5);
      piVar8 = (int *)*piStack_1c;
      piVar5 = piStack_1c;
      while( true ) {
        piVar7 = piVar8;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          func_0x0c6888b8(piVar5[7],piVar5[5] & 0xfffffffe);
          func_0x0c6888b8(piVar5,0x24);
        }
        else {
          func_0x0c6888b8(piVar5,0x24);
        }
        if (piVar7 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar7 + 5);
        piVar8 = (int *)*piVar7;
        piVar5 = piVar7;
      }
    }
    if (iVar2 != 0) {
      func_0x0c6888b8(iVar2,uVar10 << 2);
    }
    return;
  }
  goto LAB_0c9585e6;
}

