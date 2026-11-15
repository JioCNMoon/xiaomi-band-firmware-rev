/* open_app_status @ 0xc8a383c */

/* WARNING: Heritage AFTER dead removal. Example location: s0xffffffdc : 0x0c8a3936 */
/* WARNING: Restarted to delay deadcode elimination for space: stack */

void open_app_status(int param_1,undefined4 param_2,int *param_3,int *param_4)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  byte *pbVar13;
  int *unaff_r4;
  undefined4 *puVar14;
  undefined4 *puVar15;
  int *unaff_r6;
  undefined1 *unaff_r7;
  int *unaff_r9;
  int *unaff_r11;
  uint uVar16;
  uint in_r12;
  uint uVar17;
  char cVar18;
  undefined1 auStack_28 [4];
  int iStack_24;
  uint uStack_20;
  int *piStack_1c;
  int iStack_18;
  undefined4 uStack_14;
  byte *pbStack_10;
  undefined4 *puStack_c;
  
  uVar6 = param_1 + 0x23;
  do {
    *param_4 = (int)unaff_r4;
    uVar11 = uVar6;
    unaff_r4 = param_3;
code_r0x0c8a3840:
    do {
      param_3 = unaff_r4;
      uVar6 = uVar11;
      uVar8 = uRam0c8a2c28;
      unaff_r4 = (int *)*param_3;
      if (unaff_r4 == (int *)0x0) {
        uVar11 = unaff_r6[1];
        uVar16 = uVar11 - 1;
        uVar6 = unaff_r9[1];
        uVar17 = uVar11 & uVar16;
        if (uVar17 == 0) {
          uVar6 = uVar6 & uVar16;
          piVar10 = *(int **)(*unaff_r6 + uVar6 * 4);
          uVar17 = 0;
          if (piVar10 != (int *)0x0) goto code_r0x0c8a2126;
code_r0x0c8a2bda:
          *unaff_r9 = unaff_r6[2];
          unaff_r6[2] = (int)unaff_r9;
          *(undefined4 *)(*unaff_r6 + uVar6 * 4) = uVar8;
          if (*unaff_r9 != 0) {
            uVar6 = *(uint *)(*unaff_r9 + 4);
            if (uVar17 == 0) {
              uVar6 = uVar6 & uVar16;
            }
            else if (uVar11 <= uVar6) {
              uVar6 = uVar6 - uVar11 * (uVar6 / uVar11);
            }
            *(int **)(*unaff_r6 + uVar6 * 4) = unaff_r9;
          }
        }
        else {
          if (uVar11 <= uVar6) {
            uVar6 = uVar6 - uVar11 * (uVar6 / uVar11);
          }
          piVar10 = *(int **)(*unaff_r6 + uVar6 * 4);
          if (piVar10 == (int *)0x0) goto code_r0x0c8a2bda;
code_r0x0c8a2126:
          *unaff_r9 = *piVar10;
          *piVar10 = (int)unaff_r9;
        }
        unaff_r6[3] = unaff_r6[3] + 1;
        if (unaff_r11 == (int *)0x0) goto code_r0x0c8a244c;
        piVar10 = unaff_r11 + 2;
        piVar12 = (int *)*unaff_r11;
        if ((int)((uint)*(byte *)(unaff_r11 + 2) << 0x1f) < 0) goto code_r0x0c8a216a;
        goto code_r0x0c8a214c;
      }
      uVar11 = unaff_r4[1] & in_r12;
    } while (uVar11 == uVar6);
    if (*(int *)(*unaff_r6 + uVar11 * 4) == 0) {
      *(int **)(*unaff_r6 + uVar11 * 4) = param_3;
      goto code_r0x0c8a3840;
    }
    *param_3 = *unaff_r4;
    *unaff_r4 = **(undefined4 **)(*unaff_r6 + uVar11 * 4);
    param_4 = *(int **)(*unaff_r6 + uVar11 * 4);
  } while( true );
code_r0x0c8a214c:
  func_0x0c6888b8(unaff_r11,0x1c);
  unaff_r11 = piVar12;
  while( true ) {
    if (unaff_r11 == (int *)0x0) goto code_r0x0c8a244c;
    piVar10 = unaff_r11 + 2;
    piVar12 = (int *)*unaff_r11;
    if (-1 < (int)((uint)*(byte *)(unaff_r11 + 2) << 0x1f)) break;
code_r0x0c8a216a:
    func_0x0c6888b8(piVar10[2],unaff_r11[2] & 0xfffffffe);
    func_0x0c6888b8(unaff_r11,0x1c);
    unaff_r11 = piVar12;
  }
  goto code_r0x0c8a214c;
code_r0x0c8a244c:
  pbVar13 = pbRam0c8a3718;
  if ((int)((uint)(byte)unaff_r7[0x28] << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x30),*(uint *)(unaff_r7 + 0x28) & 0xfffffffe);
    if (-1 < (int)((uint)*pbVar13 << 0x1f)) goto code_r0x0c8a2460;
code_r0x0c8a352e:
    puVar14 = *(undefined4 **)(pbVar13 + 4);
    uVar8 = *(undefined4 *)(pbVar13 + 8);
    if (puVar14 < (undefined4 *)0xb) {
      unaff_r7[0x54] = (char)((int)puVar14 << 1);
      puVar5 = unaff_r7 + 0x55;
    }
    else {
      puVar15 = puVar14;
      if ((undefined4 *)0xffffffef < puVar14) goto code_r0x0c8a3884;
      puVar5 = (undefined1 *)func_0x0c6896b8((uint)(puVar14 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x54) = (uint)(puVar14 + 4) & 0xfffffff0 | 1;
      *(undefined4 **)(unaff_r7 + 0x58) = puVar14;
      *(undefined1 **)(unaff_r7 + 0x5c) = puVar5;
    }
    func_0x0c4c7dd4(puVar5,uVar8,(int)puVar14 + 1);
  }
  else {
    pbVar13 = pbRam0c8a2534;
    if ((int)((uint)*pbRam0c8a2534 << 0x1f) < 0) goto code_r0x0c8a352e;
code_r0x0c8a2460:
    uVar8 = *(undefined4 *)(pbVar13 + 4);
    uVar9 = *(undefined4 *)(pbVar13 + 8);
    *(undefined4 *)(unaff_r7 + 0x54) = *(undefined4 *)pbVar13;
    *(undefined4 *)(unaff_r7 + 0x58) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x5c) = uVar9;
  }
  puVar14 = (undefined4 *)(unaff_r7 + 0x54);
  uVar8 = func_0x0c8cb8ec();
  func_0x0c8a03b8(puVar14,uRam0c8a2538,uVar8);
  if ((int)((uint)(byte)unaff_r7[0x54] << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x5c),*(uint *)(unaff_r7 + 0x54) & 0xfffffffe);
    bVar1 = *pbVar13;
  }
  else {
    bVar1 = *pbVar13;
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    puVar15 = *(undefined4 **)(pbVar13 + 4);
    uVar8 = *(undefined4 *)(pbVar13 + 8);
    if (puVar15 < (undefined4 *)0xb) {
      unaff_r7[0x54] = (char)((int)puVar15 << 1);
      puVar5 = unaff_r7 + 0x55;
    }
    else {
      if ((undefined4 *)0xffffffef < puVar15) {
code_r0x0c8a3884:
        cVar18 = (undefined4 *)0xffffffee < puVar15;
        iVar7 = func_0x0c12bd0c();
        iVar4 = iRam0000001f;
        piVar10 = piRam0000001b;
        uVar6 = uRam00000017;
        iVar3 = iRam00000013;
        if (cVar18 == '\0') {
          puStack_c = puVar14;
          pbStack_10 = pbVar13;
          uStack_14 = uRam00000023;
          uRam00000023 = 0x3f800000;
          iRam00000013 = 0;
          iRam0000001f = 0;
          iStack_24 = iVar3;
          uStack_20 = uRam00000017;
          uRam00000017 = 0;
          piStack_1c = piRam0000001b;
          piRam0000001b = (int *)0x0;
          iStack_18 = iVar4;
          if (iVar4 != 0) {
            uVar11 = piVar10[1];
            if ((uVar6 & uVar6 - 1) == 0) {
              uVar11 = uVar11 & uVar6 - 1;
            }
            else if (uVar6 <= uVar11) {
              uVar11 = uVar11 - uVar6 * (uVar11 / uVar6);
            }
            *(int ***)(iVar3 + uVar11 * 4) = &piStack_1c;
            if (iRam0000001f != 0) {
              uVar6 = piRam0000001b[1];
              if ((uRam00000017 & uRam00000017 - 1) == 0) {
                uVar6 = uVar6 & uRam00000017 - 1;
              }
              else if (uRam00000017 <= uVar6) {
                uVar6 = uVar6 - uRam00000017 * (uVar6 / uRam00000017);
              }
              *(undefined4 *)(iRam00000013 + uVar6 * 4) = 0x1b;
            }
          }
          if (piVar10 != (int *)0x0) {
            bVar1 = *(byte *)(piVar10 + 5);
            piVar12 = (int *)*piVar10;
            while( true ) {
              piVar2 = piVar12;
              if ((int)((uint)bVar1 << 0x1f) < 0) {
                func_0x0c6888b8(piVar10[7],piVar10[5] & 0xfffffffe);
                func_0x0c6888b8(piVar10,0x24);
              }
              else {
                func_0x0c6888b8(piVar10,0x24);
              }
              if (piVar2 == (int *)0x0) break;
              bVar1 = *(byte *)(piVar2 + 5);
              piVar12 = (int *)*piVar2;
              piVar10 = piVar2;
            }
          }
          iVar7 = iStack_24;
          unaff_r7 = auStack_28;
          iStack_24 = 0;
          if (iVar7 == 0) {
            return;
          }
        }
        func_0x0c6888b8(iVar7,*(int *)(unaff_r7 + 8) << 2);
        return;
      }
      puVar5 = (undefined1 *)func_0x0c6896b8((uint)(puVar15 + 4) & 0xfffffff0);
      *(uint *)(unaff_r7 + 0x54) = (uint)(puVar15 + 4) & 0xfffffff0 | 1;
      *(undefined4 **)(unaff_r7 + 0x58) = puVar15;
      *(undefined1 **)(unaff_r7 + 0x5c) = puVar5;
    }
    func_0x0c4c7dd4(puVar5,uVar8,(int)puVar15 + 1);
  }
  else {
    uVar8 = *(undefined4 *)(pbVar13 + 4);
    uVar9 = *(undefined4 *)(pbVar13 + 8);
    *puVar14 = *(undefined4 *)pbVar13;
    *(undefined4 *)(unaff_r7 + 0x58) = uVar8;
    *(undefined4 *)(unaff_r7 + 0x5c) = uVar9;
  }
  uVar8 = func_0x0c8cb900();
  func_0x0c8a0f7c(puVar14,uRam0c8a253c,uVar8);
  if ((int)((uint)(byte)unaff_r7[0x54] << 0x1f) < 0) {
    func_0x0c6888b8(*(undefined4 *)(unaff_r7 + 0x5c),*(uint *)(unaff_r7 + 0x54) & 0xfffffffe);
    return;
  }
  return;
}

