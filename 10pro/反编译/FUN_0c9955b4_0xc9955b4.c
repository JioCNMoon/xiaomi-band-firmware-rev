// FUN_0c9955b4 @ 0xc9955b4  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9955b4(undefined4 param_1)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  undefined2 uVar4;
  undefined4 *puVar5;
  ushort uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  ushort *puVar10;
  uint uVar11;
  undefined *puVar12;
  int iVar13;
  char cVar14;
  int iVar15;
  uint uVar16;
  int iVar17;
  int iVar18;
  undefined1 *puVar19;
  undefined1 uVar20;
  undefined1 *puVar21;
  undefined4 uVar22;
  undefined1 in_stack_00000028;
  undefined4 in_stack_00000038;
  undefined2 in_stack_00000058;
  undefined4 in_stack_000000d8;
  ushort *in_stack_00000108;
  undefined4 in_stack_00000128;
  undefined4 in_stack_00000138;
  undefined2 *in_stack_00000148;
  undefined1 auStack_42c [36];
  undefined1 auStack_408 [368];
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  int iStack_28c;
  uint uStack_288;
  uint uStack_284;
  undefined4 uStack_280;
  int iStack_27c;
  uint uStack_278;
  uint uStack_274;
  undefined1 auStack_270 [31];
  byte bStack_251;
  uint uStack_24c;
  undefined4 uStack_248;
  int iStack_244;
  uint uStack_240;
  uint uStack_23c;
  ushort auStack_218 [14];
  int iStack_1fc;
  int iStack_1f8;
  int iStack_1f4;
  int iStack_1f0;
  int iStack_1c0;
  int iStack_1bc;
  int iStack_1b8;
  int iStack_1b4;
  undefined1 auStack_1a0 [120];
  int iStack_128;
  byte bStack_10b;
  undefined4 uStack_108;
  int iStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined1 uStack_c4;
  undefined4 uStack_b8;
  
  puVar19 = auStack_270;
  iVar7 = func_0x0ca004b0();
  uVar8 = func_0x0ca000d0(param_1);
  func_0x0ca00148(iVar7,&iStack_1fc);
  iVar9 = func_0x0ca00e08(iVar7,0,0x68);
  iStack_e4 = iVar9;
  iStack_e4 = func_0x0ca00e08(iVar7,0,0x69);
  iStack_1fc = iStack_1fc - iVar9;
  iStack_1f8 = iStack_1f8 - iStack_e4;
  iStack_1f4 = iStack_1f4 + iVar9;
  iStack_1f0 = iStack_1f0 + iStack_e4;
  func_0x0ca01350(auStack_1a0);
  iStack_e4 = func_0x0ca00e08(iVar7,0,0x35);
  if (iStack_e4 != 0) {
    bStack_10b = bStack_10b | 0x20;
  }
  func_0x0ca00798(iVar7,0,auStack_1a0);
  uVar22 = 0xc995653;
  func_0x0ca008b8(uVar8,auStack_1a0,&iStack_1fc);
  iVar9 = *(int *)(iVar7 + 0x5c);
  iVar15 = *(int *)(iVar7 + 0x48);
  uVar11 = (uint)*(byte *)(iVar7 + 0x7c);
  if (iVar9 != -1) {
    iVar15 = iVar15 + -1;
  }
  bVar2 = *(byte *)(iVar7 + 0x7a);
  puVar10 = (ushort *)(uint)bVar2;
  bVar3 = *(byte *)(iVar7 + 0x7b);
  uVar16 = (uint)bVar3;
  puVar12 = (undefined *)(uVar11 - 1);
  if (*(int *)(iVar7 + 0x40) < iVar15) {
    uVar6 = 0x56a0;
    uVar4 = SUB42(puVar19,0);
    switch(puVar12) {
    case (undefined *)0x0:
      goto FUN_0ca55c14;
    case (undefined *)0x1:
      goto FUN_0ca55782;
    case (undefined *)0x2:
      iVar15 = iVar15 << 2;
      *(undefined2 *)(uVar11 + 3) = uVar4;
      puVar10[0x10] = (ushort)*(byte *)(iVar9 + 0x1f);
      *(undefined2 *)(uVar11 + 3) = uVar4;
      puVar10[0x10] = (ushort)*(byte *)(iVar9 + 0x1f);
      *(undefined2 *)(uVar11 + 3) = uVar4;
      *(undefined1 *)(uVar16 + 7) = 0;
      uVar6 = (ushort)*(byte *)(iVar9 + 0x1f);
    case (undefined *)0x3:
      puVar10[0x10] = uVar6;
      *(undefined2 *)(uVar11 + 3) = uVar4;
      *(undefined1 *)(uVar16 + 7) = *(undefined1 *)(iVar9 + 0x1f);
      *(byte *)(uVar16 + 7) = bStack_251;
      puVar10[0x10] = (ushort)*(byte *)(iVar9 + 0x1f);
      *(undefined2 *)(uVar11 + 3) = uVar4;
      uVar6 = (ushort)iVar9;
      puVar10[0x10] = uVar6;
      *(undefined2 *)(uVar11 + 3) = uVar4;
      puVar10[0x10] = (ushort)*(byte *)(iVar9 + 0x1f);
      *(undefined2 *)(uVar11 + 3) = uVar4;
      uRam00000007 = *(undefined1 *)(iVar9 + 0x1f);
      *(byte *)(bStack_251 + 7) = bStack_251;
      *(undefined1 *)(iVar15 + 7) = *(undefined1 *)(iVar9 + 0x1f);
      puVar10[0x10] = (ushort)*(byte *)(iVar9 + 0x1f);
      *(undefined2 *)(uVar11 + 3) = uVar4;
      *(byte *)(bStack_251 + 7) = bStack_251;
      bVar1 = *(byte *)(iVar9 + 0x1f);
      puVar10[0x10] = (ushort)bVar1;
      *(undefined2 *)(uVar11 + 3) = uVar4;
      *(undefined1 *)(iVar9 + (uint)bVar1 + 7) = *(undefined1 *)(iVar9 + 0x1f);
      puVar10[0x10] = (ushort)*(byte *)(iVar9 + 0x1f);
      *(undefined2 *)(uVar11 + 3) = uVar4;
      puVar10[0x10] = uVar6;
      *(undefined2 *)(uVar11 + 3) = uVar4;
      puVar10[0x10] = (ushort)*(byte *)(iVar9 + 0x1f);
      *(undefined2 *)(uVar11 + 3) = uVar4;
      *(byte *)((int)puVar10 + 7) = (char)puVar19 + bVar2;
      *(undefined2 *)(uVar11 + 3) = uVar4;
      *(undefined1 *)((int)puVar10 + 7) = *(undefined1 *)(iVar9 + 0x1f);
      *(undefined2 *)(uVar11 + 3) = uVar4;
      *(byte *)(*(byte *)(iVar9 + 0x1f) + 7) = (char)puVar19 - bVar3;
      puVar10[0x10] = uVar6;
      *(undefined2 *)(uVar11 + 3) = uVar4;
      puVar19 = (undefined1 *)(iVar15 << 4);
      uVar4 = SUB42(puVar19,0);
      *(undefined2 *)(uVar11 + 3) = uVar4;
      iVar15 = iVar15 << 4;
      *(undefined2 *)(uVar11 + 3) = uVar4;
      puVar10[0x10] = (ushort)*(byte *)(iVar9 + 0x1f);
      *(undefined2 *)(uVar11 + 3) = uVar4;
      *(undefined2 *)(uVar11 + 3) = uVar4;
      goto FUN_0ca55782;
    default:
      return;
    }
  }
  uStack_248 = uVar8;
  switch(puVar12) {
  case (undefined *)0x0:
    if (puVar10 == (ushort *)0x1) {
      iVar13 = *(int *)(iVar7 + 0x4c);
      if (iVar9 != -1) {
        if (iVar9 == iVar13) {
          if (*(char *)(iVar7 + 0x79) != '\0') {
            return;
          }
          iVar13 = -0x80000000;
          goto code_r0x0c9962e4;
        }
        if (iVar9 < iVar13) {
          iVar13 = iVar13 + -1;
        }
      }
      if ((*(char *)(iVar7 + 0x78) != '\0') && (*(char *)(iVar7 + 0x58) != '\x01')) {
        iVar13 = (iVar15 - iVar13) + -1;
      }
      if ((*(char *)(iVar7 + 0x79) != '\0') && (iVar13 == -0x80000000)) {
        return;
      }
code_r0x0c9962e4:
      if (iVar15 < 1) {
        return;
      }
      iVar9 = 0;
      uStack_23c = *(undefined4 *)(iVar7 + 0x60);
      uStack_240 = uVar8;
      do {
        iStack_1c0 = 0;
        iStack_1bc = 0;
        iStack_1b8 = 0;
        iStack_1b4 = 0;
        FUN_0c992c28(iVar7,&iStack_1c0,iVar9,uStack_23c);
        if (iVar9 == iVar13) {
          uVar20 = 0xff;
        }
        else {
          uVar20 = 0x40;
        }
        if ((iStack_1c0 != iStack_1b8) && (iStack_1bc != iStack_1b4)) {
          func_0x0ca01350(&iStack_e4);
          func_0x0ca00798(iVar7,0x20000,&iStack_e4);
          uStack_c4 = uVar20;
          func_0x0ca008b8(uStack_240,&iStack_e4,&iStack_1c0);
        }
        iVar9 = iVar9 + 1;
      } while (iVar15 != iVar9);
      return;
    }
    if (puVar10 != (ushort *)0x2) {
      return;
    }
    iVar13 = *(int *)(iVar7 + 0x4c);
    if (iVar9 != -1) {
      if (iVar9 == iVar13) {
        return;
      }
      if (iVar9 < iVar13) {
        iVar13 = iVar13 + -1;
      }
    }
    if ((*(char *)(iVar7 + 0x78) != '\0') && (*(char *)(iVar7 + 0x58) != '\x01')) {
      iVar13 = (iVar15 - iVar13) + -1;
    }
    if (iVar13 == -0x80000000) {
      return;
    }
    FUN_0c9937c8(iVar7,uVar8,0x40);
    uVar22 = *(undefined4 *)(iVar7 + 0x34);
    iVar9 = func_0x0ca00e08(iVar7,0x20000,0x48);
    cVar14 = *(char *)(iVar7 + 0x58);
    iStack_e4 = iVar9;
    break;
  case (undefined *)0x1:
    if (puVar10 != (ushort *)0x1) {
      if (puVar10 != (ushort *)0x2) {
        return;
      }
      if (uVar16 != 1) {
        return;
      }
      FUN_0c9948fc(iVar7,uVar8);
      return;
    }
    if (uVar16 != 1) {
      if (uVar16 != 2) {
        return;
      }
      FUN_0c993c3c(iVar7,uVar8);
      return;
    }
    iStack_244 = *(int *)(iVar7 + 0x50);
    if (iVar9 == -1) {
      cVar14 = *(char *)(iVar7 + 0x78);
      if ((cVar14 != '\0') && (*(char *)(iVar7 + 0x58) != '\x01')) {
        iVar13 = *(int *)(iVar7 + 0x4c);
        iStack_244 = (iVar15 - iStack_244) + -1;
        goto code_r0x0c99672c;
      }
      iVar13 = *(int *)(iVar7 + 0x4c);
    }
    else {
      if (iVar9 == iStack_244) {
        iStack_244 = -0x80000000;
      }
      else {
        if (iVar9 < iStack_244) {
          iStack_244 = iStack_244 + -1;
        }
        if ((*(char *)(iVar7 + 0x78) != '\0') && (*(char *)(iVar7 + 0x58) != '\x01')) {
          iStack_244 = (iVar15 - iStack_244) + -1;
        }
      }
      iVar13 = *(int *)(iVar7 + 0x4c);
      if (iVar9 == iVar13) {
        if (*(char *)(iVar7 + 0x79) != '\0') {
          return;
        }
        iVar13 = -0x80000000;
        iVar9 = *(int *)(iVar7 + 0x60);
        goto code_r0x0c996758;
      }
      cVar14 = *(char *)(iVar7 + 0x78);
      if (iVar9 < iVar13) {
        iVar13 = iVar13 + -1;
      }
code_r0x0c99672c:
      if ((cVar14 != '\0') && (*(char *)(iVar7 + 0x58) != '\x01')) {
        iVar13 = (iVar15 - iVar13) + -1;
      }
    }
    iVar9 = *(int *)(iVar7 + 0x60);
    if (*(char *)(iVar7 + 0x79) != '\0') {
      if (iVar13 == -0x80000000) {
        return;
      }
      if (iStack_244 == -0x80000000) {
        return;
      }
    }
code_r0x0c996758:
    if (iVar15 < 1) {
      return;
    }
    iVar18 = 0;
    iVar17 = iVar9 * 0xbf;
    if (iVar17 < 0) {
      iVar17 = iVar17 + 0x7fff;
    }
    uStack_240 = (iVar17 >> 0xf) + 0x40U & 0xff;
    uStack_24c = 0xffU - (iVar17 >> 0xf) & 0xff;
    do {
      iStack_1c0 = 0;
      iStack_1bc = 0;
      iStack_1b8 = 0;
      iStack_1b4 = 0;
      iVar17 = FUN_0c992c28(iVar7,&iStack_1c0,iVar18,iVar9);
      if (iVar17 != 0) {
        uStack_23c = uStack_24c;
        if ((iVar18 != iVar13) && (uStack_23c = uStack_240, iVar18 != iStack_244)) {
          uStack_23c = 0x40;
        }
        if ((iStack_1c0 != iStack_1b8) && (iStack_1bc != iStack_1b4)) {
          func_0x0ca01350(&iStack_e4);
          func_0x0ca00798(iVar7,0x20000,&iStack_e4);
          uStack_c4 = (undefined1)uStack_23c;
          func_0x0ca008b8(uStack_248,&iStack_e4,&iStack_1c0);
        }
      }
      iVar18 = iVar18 + 1;
    } while (iVar15 != iVar18);
    return;
  case (undefined *)0x2:
    iVar13 = *(int *)(iVar7 + 0x4c);
    if (iVar9 != -1) {
      if (iVar9 == iVar13) {
        return;
      }
      if (iVar9 < iVar13) {
        iVar13 = iVar13 + -1;
      }
    }
    if ((*(char *)(iVar7 + 0x78) != '\0') && (*(char *)(iVar7 + 0x58) != '\x01')) {
      iVar13 = (iVar15 - iVar13) + -1;
    }
    if (iVar13 == -0x80000000) {
      return;
    }
    uVar22 = *(undefined4 *)(iVar7 + 0x34);
    iVar9 = func_0x0ca00e08(iVar7,0x20000,0x48);
    iStack_e4 = iVar9;
    FUN_0c9937c8(iVar7,uVar8,0x40);
    cVar14 = *(char *)(iVar7 + 0x58);
    break;
  case (undefined *)0x3:
    if (puVar10 != (ushort *)0x1) {
      if (puVar10 != (ushort *)0x2) {
        return;
      }
      iVar13 = *(int *)(iVar7 + 0x4c);
      if (iVar9 != -1) {
        if (iVar9 == iVar13) {
          return;
        }
        if (iVar9 < iVar13) {
          iVar13 = iVar13 + -1;
        }
      }
      if ((*(char *)(iVar7 + 0x78) != '\0') && (*(char *)(iVar7 + 0x58) != '\x01')) {
        iVar13 = (iVar15 - iVar13) + -1;
      }
      iVar9 = *(int *)(iVar7 + 0x6c);
      if (iVar13 == -0x80000000) {
        return;
      }
      iVar15 = iVar9 * -0x40;
      if (iVar15 < 0) {
        iVar15 = iVar15 + 0x7fff;
      }
      uVar11 = (iVar15 >> 0xf) + 0x40U & 0xff;
      FUN_0c9937c8(iVar7,uVar8,uVar11);
      uVar22 = *(undefined4 *)(iVar7 + 0x34);
      iVar15 = func_0x0ca00e08(iVar7,0x20000,0x48);
      iVar9 = iVar9 * -0xff;
      if (iVar9 < 0) {
        iVar9 = iVar9 + 0x7fff;
      }
      uVar16 = (iVar9 >> 0xf) + 0xffU & 0xff;
      iStack_e4 = iVar15;
      if (*(char *)(iVar7 + 0x58) != '\x02') {
        FUN_0c993054(&iStack_e4,iVar7);
        uStack_288 = uStack_cc;
        uStack_284 = uStack_c8;
        uStack_290 = uStack_d4;
        iStack_28c = uStack_d0;
        uStack_298 = uStack_dc;
        uStack_294 = uStack_d8;
        uStack_280 = uVar22;
        iStack_27c = iVar15;
        uStack_278 = uVar11;
        uStack_274 = uVar16;
        FUN_0c992d60(iVar7,uVar8,iStack_e4,uStack_e0);
        return;
      }
      FUN_0c9935d0(&iStack_e4,iVar7);
      uStack_294 = uStack_d8;
      uStack_298 = uStack_dc;
      uStack_290 = uVar22;
      iStack_28c = iVar15;
      uStack_288 = uVar11;
      uStack_284 = uVar16;
      FUN_0c992e34(iVar7,uVar8,iStack_e4,uStack_e0);
      return;
    }
    iVar13 = *(int *)(iVar7 + 0x4c);
    if (iVar9 == -1) {
code_r0x0c9965c0:
      if ((*(char *)(iVar7 + 0x78) != '\0') && (*(char *)(iVar7 + 0x58) != '\x01')) {
        iVar13 = (iVar15 - iVar13) + -1;
      }
      if ((*(char *)(iVar7 + 0x79) != '\0') && (iVar13 == -0x80000000)) {
        return;
      }
    }
    else {
      if (iVar9 != iVar13) {
        if (iVar9 < iVar13) {
          iVar13 = iVar13 + -1;
        }
        goto code_r0x0c9965c0;
      }
      if (*(char *)(iVar7 + 0x79) != '\0') {
        return;
      }
      iVar13 = -0x80000000;
    }
    if (0 < iVar15) {
      iVar17 = 0;
      iStack_244 = *(int *)(iVar7 + 0x6c);
      iVar9 = iStack_244 * -0x40;
      if (iVar9 < 0) {
        iVar9 = iVar9 + 0x7fff;
      }
      uStack_240 = (iVar9 >> 0xf) + 0x40U & 0xff;
      iVar9 = iStack_244 * -0xff;
      if (iVar9 < 0) {
        iVar9 = iVar9 + 0x7fff;
      }
      uStack_23c = (iVar9 >> 0xf) + 0xffU & 0xff;
      do {
        iStack_1c0 = 0;
        iStack_1bc = 0;
        iStack_1b8 = 0;
        iStack_1b4 = 0;
        FUN_0c992c28(iVar7,&iStack_1c0,iVar17,iStack_244);
        puVar5 = &stack0x00000038;
        if (iVar17 != iVar13) {
          puVar5 = (undefined4 *)&stack0x00000034;
        }
        uVar8 = puVar5[-0x9d];
        if ((iStack_1c0 != iStack_1b8) && (iStack_1bc != iStack_1b4)) {
          func_0x0ca01350(&iStack_e4);
          func_0x0ca00798(iVar7,0x20000,&iStack_e4);
          uStack_c4 = (undefined1)uVar8;
          func_0x0ca008b8(uStack_248,&iStack_e4,&iStack_1c0);
        }
        iVar17 = iVar17 + 1;
      } while (iVar15 != iVar17);
    }
  default:
    goto LAB_0c99568c;
  }
  if (cVar14 == '\x02') {
                    /* WARNING: Read-only address (ram,0x0ca55df4) is written */
    FUN_0c9935d0(&iStack_e4,iVar7);
    uStack_288 = 0x40;
    uStack_284 = 0xff;
    uStack_298 = uStack_dc;
    uStack_294 = uStack_d8;
    uStack_290 = uVar22;
    iStack_28c = iVar9;
    FUN_0c992e34(iVar7,uVar8,iStack_e4,uStack_e0);
  }
  else {
                    /* WARNING: Read-only address (ram,0x0ca55df4) is written */
    FUN_0c993054(&iStack_e4,iVar7);
    uStack_278 = 0x40;
    uStack_274 = 0xff;
    uStack_288 = uStack_cc;
    uStack_284 = uStack_c8;
    uStack_290 = uStack_d4;
    iStack_28c = uStack_d0;
    uStack_298 = uStack_dc;
    uStack_294 = uStack_d8;
    uStack_280 = uVar22;
    iStack_27c = iVar9;
    FUN_0c992d60(iVar7,uVar8,iStack_e4,uStack_e0);
  }
LAB_0c99568c:
                    /* WARNING: Read-only address (ram,0x0ca55df4) is written */
  return;
FUN_0ca55782:
  uVar4 = SUB42(puVar19,0);
  *(undefined2 *)(uVar11 + 3) = uVar4;
  *(undefined2 *)(uVar11 + 3) = uVar4;
  puVar10[0x10] = (ushort)*(byte *)(iVar9 + 0x1f);
  *(undefined2 *)(uVar11 + 3) = uVar4;
  *(undefined2 *)(uVar11 + 3) = uVar4;
  *(undefined2 *)(uVar11 + 3) = uVar4;
  *(undefined2 *)(uVar11 + 3) = uVar4;
  *(undefined1 *)(uVar16 + 5) = *(undefined1 *)(iVar9 + 0x1f);
  *(undefined1 *)(uVar16 + 5) = puVar19[0x1f];
  puVar19[5] = *(undefined1 *)(iVar9 + 0x1f);
  puVar19[5] = puVar19[0x1f];
  *(byte *)(iVar15 * 0x4000 + 5) = bRam00000103;
  *(undefined1 *)(bRam00000103 + 5) = 0;
  *(byte *)(bRam00000103 + 5) = bRam00000103;
  uRam000000d0 = (ushort)bRam00000103;
  uRam000000f0 = (ushort)bRam00000103;
  uRam00000c04 = uRam00000c1f;
  uRam00000068 = 0xc00;
  uRam0000009c = 0xc00;
  uRam0000010c = 0xc00;
  uRam00003004 = uRam00000c1f;
  uVar11 = (uint)bRam0000001f;
  *(uint *)(uVar11 + 0x3ac) = _uRam809710cb >> 0x18;
  *(ushort *)(&stack0x00000028 + bRam809710ce) = (ushort)bRam0000001f;
  *(ushort *)(uVar11 + 0x809710af) = (ushort)bRam809710ce;
  *(uint *)((_uRam809710cb >> 0x18) + 0x1c) = uVar11;
  *(uint *)(uVar11 + 0x2c) = uVar11;
  *(uint *)((_uRam809710cb >> 0x18) + 100) = uVar11;
  *(uint *)(uVar11 + 100) = _uRam809710cb >> 0x18;
  *(char *)(_uRam809710cb + 2) = (char)_uRam809710cb;
  cRam00000ccd = (char)&stack0x0000029c + -0x74;
  *(byte *)(bRam809710ce + 6) = bRam809710ce;
  *(byte *)(bRam809710ce + 0xb) = bRam809710ce;
  uRam809710bb = bRam809710ce;
  *(byte *)(bRam00000350 + 0xc) = bRam00000350;
  cRam00000315 = (char)&stack0x0000029c + -0x74;
  cRam809710c2 = cRam00000315;
  *(byte *)(bRam809710ce + 0x17) = bRam809710ce;
  bRam0000001f = bRam00000350;
  uRam000003c5 = bRam809710ce;
  _uRam809710cb = CONCAT31(ram0x809710cc,bRam00000350);
  *(byte *)(bRam00000350 + 0x1e) = bRam00000350;
  *(byte *)((_uRam809710cb >> 0x18) + 0x1f) = bRam0000001f;
  *(char *)(_uRam809710cb >> 0x18) = (char)&stack0x0000029c + -0x74;
  bRam000003ac = bRam809710ce;
  uRam000003ad = 0;
  uRam000003ae = (ushort)uRam809710cb._2_1_;
  uRam809710b3 = (ushort)bRam809710ce;
  *(ushort *)(bRam809710ce + 10) = (ushort)bRam809710ce;
  *(short *)(bRam00000350 + 10) = (short)uRam0000007c;
  uRam00000320 = (ushort)bRam0000001f;
  sRam00000334 = (short)&stack0x0000029c + -0x274;
  uRam00000022 = (undefined2)uRam0000007c;
  *(ushort *)(bRam00000350 + 0x28) = (ushort)bRam00000350;
  uRam00000034 = (ushort)bRam00000350;
  uStack_b8 = 0x314;
  iStack_1f8 = 0;
  uRam000003cc = 0;
  uStack_108 = 0;
  uRam0000003e = uRam00000034;
  *in_stack_00000108 = (ushort)bRam0000001f;
  uRam00000318 = 0;
  *(undefined2 *)(iStack_128 + 4) = 0;
  *(undefined2 *)(iStack_128 + 4) = 0;
  *(undefined2 *)(iStack_128 + 4) = 0;
  *(undefined2 *)(iStack_128 + 4) = 0;
  *(undefined2 *)(iStack_128 + 4) = 0;
  puVar12 = &UNK_0ca55df0;
                    /* WARNING: Read-only address (ram,0x0ca55df4) is written */
  *in_stack_00000148 = 0x7f;
                    /* WARNING: Read-only address (ram,0x0ca55df4) is written */
  in_stack_00000148[0x10] = 0x7f;
                    /* WARNING: Read-only address (ram,0x0ca55df4) is written */
                    /* WARNING: Read-only address (ram,0x0ca55df4) is written */
  in_stack_00000148[0x10] = 0x7f;
                    /* WARNING: Read-only address (ram,0x0ca55df4) is written */
  iVar15 = 0;
                    /* WARNING: Read-only address (ram,0x0ca55df4) is written */
  in_stack_00000148[0x10] = 0x5d88;
                    /* WARNING: Read-only address (ram,0x0ca55df4) is written */
  puVar10 = auStack_218;
  puVar19 = (undefined1 *)0x0;
                    /* WARNING: Read-only address (ram,0x0ca55df4) is written */
  iVar9 = 0;
                    /* WARNING: Read-only address (ram,0x0ca55df4) is written */
  uRam00000020 = 0;
                    /* WARNING: Read-only address (ram,0x0ca55df4) is written */
  _UNK_0ca55df4 = 0;
FUN_0ca55c14:
  uVar4 = SUB42(puVar19,0);
  *(undefined2 *)(puVar12 + 4) = uVar4;
  *puVar10 = (ushort)*(byte *)(iVar9 + 0x1f);
  *(undefined2 *)(puVar12 + 4) = uVar4;
  puVar10[0x10] = (ushort)*(byte *)(iVar9 + 0x1f);
  *(undefined2 *)(puVar12 + 4) = uVar4;
  puVar21 = auStack_408;
  cVar14 = *(char *)(iVar9 + 0x1f);
  *(undefined2 *)(puVar12 + 4) = uVar4;
  if (cVar14 != '\0') {
    if (*(char *)(iVar9 + 0x1f) == '\0') {
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    puVar19 = (undefined1 *)(iVar15 << 0xc);
    *(short *)(puVar12 + 4) = (short)puVar19;
    *(short *)(puVar12 + 4) = (short)puVar19;
    puVar21 = auStack_42c;
  }
  *(short *)(puVar12 + 4) = (short)puVar19;
  *(undefined4 *)(puVar21 + -4) = uVar22;
  *(undefined1 **)(puVar21 + -8) = puVar19;
  *(undefined2 *)(puVar12 + 4) = 0;
                    /* WARNING: Bad instruction - Truncating control flow here */
  halt_baddata();
}


