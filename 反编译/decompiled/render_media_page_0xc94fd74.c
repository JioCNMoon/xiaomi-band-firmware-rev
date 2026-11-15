/* render_media_page @ 0xc94fd74 */

void render_media_page(uint param_1,undefined4 *param_2,undefined4 param_3,uint param_4)

{
  byte bVar1;
  int *piVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint *puVar11;
  int *piVar12;
  uint uVar13;
  uint unaff_r4;
  undefined4 *unaff_r5;
  uint *unaff_r6;
  int unaff_r7;
  uint uVar14;
  uint *unaff_r9;
  int *unaff_r11;
  uint in_r12;
  uint uVar15;
  bool bVar16;
  bool bVar17;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  undefined4 *puStack_c;
  
  do {
    if (*(int *)(unaff_r4 + param_4 * 4) == 0) {
      *(undefined4 **)(unaff_r4 + param_4 * 4) = param_2;
    }
    else {
      *param_2 = *unaff_r5;
      *unaff_r5 = **(undefined4 **)(*unaff_r6 + param_4 * 4);
      **(undefined4 **)(*unaff_r6 + param_4 * 4) = unaff_r5;
      param_4 = param_1;
      unaff_r5 = param_2;
    }
    do {
      param_2 = unaff_r5;
      param_1 = param_4;
      uVar5 = uRam0c94fb58;
      unaff_r5 = (undefined4 *)*param_2;
      if (unaff_r5 == (undefined4 *)0x0) {
        uVar14 = unaff_r6[1];
        uVar8 = uVar14 - 1;
        uVar15 = uVar14 & uVar8;
        uVar13 = unaff_r9[1];
        if (uVar15 == 0) {
          uVar15 = 0;
          uVar13 = uVar13 & uVar8;
          puVar11 = *(uint **)(*unaff_r6 + uVar13 * 4);
          if (puVar11 != (uint *)0x0) goto code_r0x0c94f0f8;
code_r0x0c94f91a:
          *unaff_r9 = unaff_r6[2];
          unaff_r6[2] = (uint)unaff_r9;
          *(undefined4 *)(*unaff_r6 + uVar13 * 4) = uVar5;
          if (*unaff_r9 != 0) {
            uVar13 = *(uint *)(*unaff_r9 + 4);
            if (uVar15 == 0) {
              uVar13 = uVar13 & uVar8;
            }
            else if (uVar14 <= uVar13) {
              uVar13 = uVar13 - uVar14 * (uVar13 / uVar14);
            }
            uVar8 = *unaff_r6;
            *(uint **)(uVar8 + uVar13 * 4) = unaff_r9;
          }
        }
        else {
          if (uVar14 <= uVar13) {
            uVar13 = uVar13 - uVar14 * (uVar13 / uVar14);
          }
          puVar11 = *(uint **)(*unaff_r6 + uVar13 * 4);
          if (puVar11 == (uint *)0x0) goto code_r0x0c94f91a;
code_r0x0c94f0f8:
          uVar8 = *puVar11;
          *unaff_r9 = uVar8;
          *puVar11 = (uint)unaff_r9;
        }
        unaff_r6[3] = unaff_r6[3] + 1;
        if (unaff_r11 == (int *)0x0) goto code_r0x0c94f2f4;
        uVar8 = (uint)*(byte *)(unaff_r11 + 2);
        piVar9 = unaff_r11 + 2;
        piVar12 = (int *)*unaff_r11;
        if ((int)(uVar8 << 0x1f) < 0) goto code_r0x0c94f13c;
        goto code_r0x0c94f11e;
      }
      param_4 = unaff_r5[1] & in_r12;
    } while (param_4 == param_1);
    unaff_r4 = *unaff_r6;
  } while( true );
code_r0x0c94f11e:
  func_0x0c6888b8(unaff_r11,0x1c);
  unaff_r11 = piVar12;
  while( true ) {
    if (unaff_r11 == (int *)0x0) goto code_r0x0c94f2f4;
    uVar8 = (uint)*(byte *)(unaff_r11 + 2);
    piVar9 = unaff_r11 + 2;
    piVar12 = (int *)*unaff_r11;
    if (-1 < (int)(uVar8 << 0x1f)) break;
code_r0x0c94f13c:
    func_0x0c6888b8(piVar9[2],unaff_r11[2] & 0xfffffffe);
    func_0x0c6888b8(unaff_r11,0x1c);
    unaff_r11 = piVar12;
  }
  goto code_r0x0c94f11e;
code_r0x0c94f2f4:
  if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
  }
  pbVar3 = pbRam0c94f3e4;
  uVar13 = (uint)*pbRam0c94f3e4;
  if (-1 < (int)(uVar13 << 0x1f)) {
    uVar5 = *(undefined4 *)(pbRam0c94f3e4 + 4);
    uVar7 = *(undefined4 *)(pbRam0c94f3e4 + 8);
    *(undefined4 *)(unaff_r7 + 0x10) = *(undefined4 *)pbRam0c94f3e4;
    *(undefined4 *)(unaff_r7 + 0x14) = uVar5;
    *(undefined4 *)(unaff_r7 + 0x18) = uVar7;
code_r0x0c94f312:
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    *(undefined4 *)(unaff_r7 + 0x28) = 0;
    *(undefined4 *)(unaff_r7 + 0x2c) = 0x3f800000;
    uVar5 = func_0x0c8cb8ec();
    func_0x0c94d650(unaff_r7 + 0x10,*(undefined4 *)(unaff_r7 + 4),uVar5);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x10) << 0x1f) < 0) {
      func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x18),*(uint *)(unaff_r7 + 0x10) & 0xfffffffe);
    }
    uVar13 = (uint)*pbVar3;
    uVar8 = uVar13 << 0x1f;
    if (-1 < (int)uVar8) {
      uVar5 = *(undefined4 *)(pbVar3 + 4);
      uVar7 = *(undefined4 *)(pbVar3 + 8);
      puVar10 = *(undefined4 **)(unaff_r7 + 4);
      *puVar10 = *(undefined4 *)pbVar3;
      puVar10[1] = uVar5;
      puVar10[2] = uVar7;
      goto code_r0x0c94f34a;
    }
    puVar10 = *(undefined4 **)(pbVar3 + 4);
    unaff_r6 = *(uint **)(pbVar3 + 8);
    if (puVar10 < (undefined4 *)0xb) {
      *(char *)(unaff_r7 + 0x1c) = (char)((int)puVar10 << 1);
      iVar4 = unaff_r7 + 0x1d;
    }
    else {
      if ((undefined4 *)0xffffffef < puVar10) goto code_r0x0c94fdc0;
      iVar4 = func_0x0c6896b8((uint)(puVar10 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x1c) = (uint)(puVar10 + 4) & 0xfffffff0 | 1;
      *(undefined4 **)(unaff_r7 + 0x20) = puVar10;
      *(int *)(unaff_r7 + 0x24) = iVar4;
    }
    func_0x0ca006d4(iVar4,unaff_r6,(int)puVar10 + 1);
code_r0x0c94f34a:
    uVar5 = func_0x0c8cb900();
    func_0x0c94e214(*(undefined4 *)(unaff_r7 + 4),uRam0c94f3e8,uVar5);
    if ((int)((uint)*(byte *)(unaff_r7 + 0x1c) << 0x1f) < 0) {
      func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x24),*(uint *)(unaff_r7 + 0x1c) & 0xfffffffe);
      return;
    }
    return;
  }
  puVar10 = *(undefined4 **)(pbRam0c94f3e4 + 4);
  uVar5 = *(undefined4 *)(pbRam0c94f3e4 + 8);
  if (puVar10 < (undefined4 *)0xb) {
    *(char *)(unaff_r7 + 0x10) = (char)((int)puVar10 << 1);
    iVar4 = unaff_r7 + 0x11;
code_r0x0c94fc72:
    func_0x0ca006d4(iVar4,uVar5,(int)puVar10 + 1);
    goto code_r0x0c94f312;
  }
  if (puVar10 < (undefined4 *)0xfffffff0) {
    iVar4 = func_0x0c6896b8((uint)(puVar10 + 4) & 0xfffffff0);
    *(uint *)(unaff_r7 + 0x10) = (uint)(puVar10 + 4) & 0xfffffff0 | 1;
    *(undefined4 **)(unaff_r7 + 0x14) = puVar10;
    *(int *)(unaff_r7 + 0x18) = iVar4;
    goto code_r0x0c94fc72;
  }
code_r0x0c94fdc0:
  bVar17 = (undefined4 *)0xffffffee < puVar10;
  bVar16 = puVar10 == (undefined4 *)0xffffffef;
  uVar15 = 0xc94fdc5;
  func_0x0c12bd0c();
  uStack_14 = uRam00000023;
  iStack_18 = iRam0000001f;
  piStack_1c = piRam0000001b;
  uVar14 = uRam00000017;
  iVar4 = iRam00000013;
  if (bVar17 && !bVar16) {
    pbStack_10 = pbVar3;
    uRam00000023 = 0x3f800000;
    iRam00000013 = 0;
    iRam0000001f = 0;
    uRam00000017 = 0;
    piRam0000001b = (int *)0x0;
    if (iStack_18 != 0) {
      uVar8 = piStack_1c[1];
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar8 = uVar8 & uVar14 - 1;
      }
      else if (uVar14 <= uVar8) {
        uVar8 = uVar8 - uVar14 * (uVar8 / uVar14);
      }
      *(int ***)(iVar4 + uVar8 * 4) = &piStack_1c;
      if (iRam0000001f != 0) {
        uVar8 = *(uint *)((int)piRam0000001b + 4);
        if ((uRam00000017 & uRam00000017 - 1) == 0) {
          uVar8 = uVar8 & uRam00000017 - 1;
        }
        else if (uRam00000017 <= uVar8) {
          uVar8 = uVar8 - uRam00000017 * (uVar8 / uRam00000017);
        }
        *(undefined4 *)(iRam00000013 + uVar8 * 4) = 0x1b;
      }
    }
    puStack_c = puVar10;
    if (piStack_1c != (int *)0x0) {
      bVar1 = *(byte *)(piStack_1c + 2);
      piVar12 = (int *)*piStack_1c;
      piVar9 = piStack_1c;
      while( true ) {
        piVar2 = piVar12;
        if ((int)((uint)bVar1 << 0x1f) < 0) {
          func_0x0c6888b8(piVar9[4],piVar9[2] & 0xfffffffe);
          func_0x0c6888b8(piVar9,0x1c);
        }
        else {
          func_0x0c6888b8(piVar9,0x1c);
        }
        if (piVar2 == (int *)0x0) break;
        bVar1 = *(byte *)(piVar2 + 2);
        piVar12 = (int *)*piVar2;
        piVar9 = piVar2;
      }
    }
    if (iVar4 != 0) {
      func_0x0c6888b8(iVar4,uVar14 << 2);
    }
    return;
  }
  while (puVar6 = puVar10, uVar14 = uVar13, puVar10 = (undefined4 *)*puVar6,
        puVar10 != (undefined4 *)0x0) {
    uVar13 = puVar10[1] & uVar8;
    if (uVar13 != uVar14) {
      if (*(int *)(*unaff_r6 + uVar13 * 4) == 0) {
        *(undefined4 **)(*unaff_r6 + uVar13 * 4) = puVar6;
      }
      else {
        *puVar6 = *puVar10;
        *puVar10 = **(undefined4 **)(*unaff_r6 + uVar13 * 4);
        **(undefined4 **)(*unaff_r6 + uVar13 * 4) = puVar10;
        uVar13 = uVar14;
        puVar10 = puVar6;
      }
    }
  }
  uVar14 = unaff_r6[1];
  uVar13 = *unaff_r6;
  if ((uVar14 - 1 & uVar14) == 0) {
    uVar15 = uVar15 & uVar14 - 1;
code_r0x0c94f53e:
    *(uint *)(unaff_r7 + 0xc) = uVar15 * 4;
    puVar11 = *(uint **)(uVar13 + uVar15 * 4);
    if (puVar11 == (uint *)0x0) goto code_r0x0c94f50a;
code_r0x0c94f2e4:
    uVar8 = *puVar11;
    *unaff_r9 = uVar8;
    *puVar11 = (uint)unaff_r9;
  }
  else {
    if (uVar15 < uVar14) goto code_r0x0c94f53e;
    iVar4 = (uVar15 - uVar14 * (uVar15 / uVar14)) * 4;
    *(int *)(unaff_r7 + 0xc) = iVar4;
    puVar11 = *(uint **)(uVar13 + iVar4);
    if (puVar11 != (uint *)0x0) goto code_r0x0c94f2e4;
code_r0x0c94f50a:
    uVar5 = uRam0c94f758;
    *unaff_r9 = unaff_r6[2];
    uVar8 = *(uint *)(unaff_r7 + 0xc);
    unaff_r6[2] = (uint)unaff_r9;
    *(undefined4 *)(uVar13 + uVar8) = uVar5;
    if (*unaff_r9 != 0) {
      uVar13 = *(uint *)(*unaff_r9 + 4);
      if ((uVar14 & uVar14 - 1) == 0) {
        uVar13 = uVar13 & uVar14 - 1;
      }
      else if (uVar14 <= uVar13) {
        uVar13 = uVar13 - uVar14 * (uVar13 / uVar14);
      }
      uVar8 = *unaff_r6;
      *(uint **)(uVar8 + uVar13 * 4) = unaff_r9;
    }
  }
  unaff_r6[3] = unaff_r6[3] + 1;
  goto code_r0x0c94f2f4;
}

