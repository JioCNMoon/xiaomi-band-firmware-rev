//  @ 0xc45c14c  (thumb)

void FUN_0c45c14c(uint param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined1 uVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  undefined1 *puVar12;
  undefined4 *puVar13;
  char *pcVar14;
  uint unaff_r4;
  char *pcVar15;
  uint *unaff_r6;
  int unaff_r7;
  uint *puVar16;
  int unaff_r8;
  undefined1 *puVar17;
  uint uVar18;
  undefined4 *unaff_r11;
  char in_NG;
  char in_OV;
  bool bVar19;
  longlong lVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  
code_r0x0c45c14c:
  if (in_NG != in_OV) {
    unaff_r4 = param_4;
  }
code_r0x0c45c150:
  lVar20 = CONCAT44(param_2,param_1);
  pcVar15 = (char *)(unaff_r7 + 0x437);
  iVar10 = *(int *)(unaff_r7 + 0x18) * 0x14;
  uVar18 = (uint)*(byte *)(iVar10 + 0x2c791875);
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(iVar10 + 0x2c791880);
  do {
    uVar8 = uVar18;
    lVar20 = func_0x0c486984((int)lVar20,(int)((ulonglong)lVar20 >> 0x20),uVar18,0);
    pcVar15 = pcVar15 + -1;
    *pcVar15 = *(char *)(*(int *)(unaff_r7 + 0x14) + uVar8);
  } while (lVar20 != 0);
  iVar10 = unaff_r4 - ((unaff_r7 + 0x437) - (int)pcVar15);
  pcVar11 = pcVar15;
  while (0 < (int)(pcVar11 + (iVar10 - (int)pcVar15))) {
    pcVar11 = pcVar11 + -1;
    *pcVar11 = '0';
  }
  if (-1 < iVar10) {
    pcVar15 = pcVar15 + -iVar10;
  }
  if (unaff_r8 != 0) {
    pcVar15[-1] = (char)unaff_r8;
    pcVar15 = pcVar15 + -1;
  }
  if (((*(int *)(unaff_r7 + 0x24) != 0) &&
      (pcVar11 = *(char **)(*(int *)(unaff_r7 + 0x18) * 0x14 + 0x2c791884), pcVar11 != (char *)0x0))
     && (*pcVar15 != *pcVar11)) {
    pcVar11 = pcVar11 + -1;
    while( true ) {
      pcVar11 = pcVar11 + 1;
      if (*pcVar11 == '\0') break;
      pcVar15 = pcVar15 + -1;
      *pcVar15 = *pcVar11;
    }
  }
  unaff_r4 = (unaff_r7 + 0x437) - (int)pcVar15;
LAB_0c45c1d4:
  do {
    if (*(int *)(unaff_r7 + 0x1c) == 0) goto LAB_0c45c5e6;
code_r0x0c45c1dc:
    if ((int)unaff_r4 < 1) goto LAB_0c45c746;
LAB_0c45c1e2:
    iVar10 = func_0x0c08b290(pcVar15,unaff_r4);
    if (iVar10 != 0) {
      return;
    }
    uVar18 = unaff_r4;
    if (*(int *)(unaff_r7 + 0x1c) == 0) goto LAB_0c45c61a;
LAB_0c45c746:
    iVar10 = *(int *)(unaff_r7 + 0x20) - unaff_r4;
    uVar18 = unaff_r4;
    if (0 < iVar10) {
      for (; 0x31 < iVar10; iVar10 = iVar10 + -0x32) {
        iVar4 = func_0x0c08b290(0x200adffd,0x32);
        if (iVar4 != 0) {
          return;
        }
      }
      if ((iVar10 != 0) && (iVar10 = func_0x0c08b290(0x200adffd,iVar10), iVar10 != 0)) {
        return;
      }
    }
LAB_0c45c61a:
    pcVar11 = (char *)(*(int *)(unaff_r7 + 8) + 1);
    if (*pcVar11 == '\0') {
      return;
    }
    pcVar14 = pcVar11;
    if (*pcVar11 != '%') {
      do {
        pcVar15 = pcVar14 + (1 - (int)pcVar11);
        pcVar14 = pcVar14 + 1;
        cVar6 = *pcVar14;
        if (cVar6 == '%') break;
      } while (cVar6 != '\0');
      iVar10 = func_0x0c08b290(pcVar11,pcVar15);
      if (iVar10 != 0) {
        return;
      }
      pcVar15 = pcVar11;
      if (cVar6 == '\0') {
        return;
      }
    }
    uVar8 = (uint)(byte)pcVar14[1];
    pbVar2 = (byte *)(pcVar14 + 1);
    if (uVar8 == 0) {
      func_0x0c08b290(0x2c63643d,1);
      return;
    }
    iVar10 = 0;
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    *(undefined4 *)(unaff_r7 + 0x24) = 0;
    *(undefined4 *)(unaff_r7 + 0x10) = 0;
    *(undefined4 *)(unaff_r7 + 0x1c) = 0;
    do {
      if (uVar8 == 0x2b) {
        *(undefined4 *)(unaff_r7 + 0x10) = 1;
        goto LAB_0c45c822;
      }
      if (0x2b < uVar8) {
        if (uVar8 == 0x2d) {
          *(undefined4 *)(unaff_r7 + 0x1c) = 1;
          goto LAB_0c45c822;
        }
        if (uVar8 == 0x30) {
          *(undefined4 *)(unaff_r7 + 0xc) = 1;
          goto LAB_0c45c822;
        }
        uVar7 = 0;
        while (uVar8 - 0x30 < 10) {
          pbVar2 = pbVar2 + 1;
          uVar7 = (uVar7 * 10 + uVar8) - 0x30;
          uVar8 = (uint)*pbVar2;
        }
        goto LAB_0c45c004;
      }
      if (uVar8 != 0x20) {
        if (uVar8 == 0x23) {
          *(undefined4 *)(unaff_r7 + 0x24) = 1;
          goto LAB_0c45c822;
        }
        if (uVar8 == 0x2a) {
          uVar7 = *unaff_r6;
          pbVar2 = pbVar2 + 1;
          bVar19 = (int)uVar7 < 0;
          uVar9 = 0x2a;
          if (bVar19) {
            uVar9 = 1;
            uVar7 = -uVar7;
          }
          if (bVar19) {
            *(undefined4 *)(unaff_r7 + 0x1c) = uVar9;
          }
          uVar8 = (uint)*pbVar2;
          unaff_r6 = unaff_r6 + 1;
          goto LAB_0c45c004;
        }
        break;
      }
      iVar10 = 1;
LAB_0c45c822:
      pbVar2 = pbVar2 + 1;
      uVar8 = (uint)*pbVar2;
    } while (uVar8 != 0);
    uVar7 = 0;
LAB_0c45c004:
    if (0x3f5 < (int)uVar7) {
      uVar7 = 0x3f6;
    }
    *(uint *)(unaff_r7 + 0x20) = uVar7;
    puVar16 = unaff_r6;
    if (uVar8 == 0x2e) {
      uVar8 = (uint)pbVar2[1];
      if (uVar8 == 0x2a) {
        unaff_r4 = *unaff_r6;
        uVar8 = (uint)pbVar2[2];
        if ((int)unaff_r4 < 0) {
          unaff_r4 = -unaff_r4;
        }
        pbVar2 = pbVar2 + 2;
        puVar16 = unaff_r6 + 1;
      }
      else {
        unaff_r4 = 0;
        pbVar2 = pbVar2 + 1;
        while (uVar8 - 0x30 < 10) {
          unaff_r4 = (unaff_r4 * 10 + uVar8) - 0x30;
          pbVar2 = pbVar2 + 1;
          uVar8 = (uint)*pbVar2;
        }
      }
    }
    else {
      unaff_r4 = 0xffffffff;
    }
    if (uVar8 == 0x6c) {
      iVar4 = 1;
LAB_0c45c072:
      *(byte **)(unaff_r7 + 8) = pbVar2 + 1;
      uVar8 = (uint)pbVar2[1];
      if (uVar8 == 0x6c) {
        iVar4 = 2;
      }
    }
    else {
      if (uVar8 == 0x71) {
        iVar4 = 2;
        goto LAB_0c45c072;
      }
      iVar4 = 0;
      *(byte **)(unaff_r7 + 8) = pbVar2;
    }
    *(undefined4 *)(unaff_r7 + 0x18) = 0;
    while (iVar3 = *(int *)(unaff_r7 + 0x18) * 0x14, unaff_r6 = puVar16,
          *(byte *)(iVar3 + 0x2c791874) != uVar8) {
      iVar3 = *(int *)(unaff_r7 + 0x18) + 1;
      *(int *)(unaff_r7 + 0x18) = iVar3;
      if (iVar3 == 0x12) goto code_r0x0c45c0d8;
    }
    uVar7 = (uint)*(byte *)(iVar3 + 0x2c79187c);
    *(uint *)(unaff_r7 + 0x14) = uVar7;
    switch(uVar7) {
    case 1:
      uVar18 = *(uint *)(*(int *)(unaff_r7 + 0x18) * 0x14 + 0x2c791878) & 1;
      if (iVar4 == 0) {
        param_1 = *puVar16;
        unaff_r6 = puVar16 + 1;
        param_2 = 0;
        if (uVar18 != 0) goto code_r0x0c45c202;
      }
      else if (iVar4 == 2) {
        puVar16 = (uint *)((int)puVar16 + 7U & 0xfffffff8);
        param_2 = puVar16[1];
        unaff_r6 = puVar16 + 2;
        param_1 = *puVar16;
      }
      else {
        param_1 = *puVar16;
code_r0x0c45c202:
        unaff_r6 = puVar16 + 1;
        param_2 = (int)param_1 >> 0x1f;
      }
      if (0x3d7 < (int)unaff_r4) {
        unaff_r4 = 0x3d8;
      }
      if (param_1 == 0 && param_2 == 0) {
        if (uVar18 == 0) {
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
          goto code_r0x0c45c860;
        }
        *(undefined4 *)(unaff_r7 + 0x24) = 0;
code_r0x0c45c218:
        if (*(int *)(unaff_r7 + 0x10) == 0) {
          unaff_r8 = iVar10 << 5;
        }
        else {
          unaff_r8 = 0x2b;
        }
      }
      else if (uVar18 == 0) {
code_r0x0c45c860:
        if ((int)param_2 < 0) {
          bVar19 = param_1 != 0;
          param_1 = -param_1;
          param_2 = -param_2 - (uint)bVar19;
        }
        unaff_r8 = 0;
      }
      else {
        if (-1 < (int)param_2) goto code_r0x0c45c218;
        unaff_r8 = 0x2d;
        bVar19 = param_1 != 0;
        param_1 = -param_1;
        param_2 = -param_2 - (uint)bVar19;
      }
      if (*(int *)(unaff_r7 + 0xc) == 0) goto code_r0x0c45c150;
      param_4 = *(uint *)(unaff_r7 + 0x20);
      if (unaff_r8 != 0) {
        param_4 = param_4 - 1;
      }
      in_OV = SBORROW4(unaff_r4,param_4);
      in_NG = (int)(unaff_r4 - param_4) < 0;
      goto code_r0x0c45c14c;
    case 2:
    case 3:
    case 4:
      goto code_r0x0c45c23c;
    case 5:
      goto code_r0x0c45c730;
    case 6:
      unaff_r6 = puVar16 + 1;
      pcVar15 = (char *)*puVar16;
      if (pcVar15 != (char *)0x0) {
        if (unaff_r4 == 0xffffffff) {
          unaff_r4 = func_0x0c08a4d0(pcVar15);
        }
        break;
      }
      goto code_r0x0c45c84a;
    case 7:
      *(undefined1 *)(unaff_r7 + 0x38) = 0x25;
      goto LAB_0c45c796;
    case 8:
      unaff_r6 = puVar16 + 1;
      uVar18 = *puVar16;
      *(char *)(unaff_r7 + 0x38) = (char)uVar18;
      if ((int)unaff_r4 < 0x3d9) {
        if (unaff_r4 == 0xffffffff) goto LAB_0c45c796;
      }
      else {
        unaff_r4 = 0x3d8;
      }
      puVar5 = (undefined1 *)(unaff_r7 + 0x38);
      for (iVar10 = 1; iVar10 < (int)unaff_r4; iVar10 = iVar10 + 1) {
        puVar5 = puVar5 + 1;
        *puVar5 = (char)uVar18;
      }
      pcVar15 = (char *)(unaff_r7 + 0x38);
      break;
    case 9:
      goto code_r0x0c45c0d8;
    default:
      unaff_r4 = uVar18;
      break;
    case 0xd:
      unaff_r6 = puVar16 + 1;
      puVar13 = (undefined4 *)*puVar16;
      if ((puVar13 != (undefined4 *)0x0) && (pcVar15 = (char *)*puVar13, pcVar15 != (char *)0x0)) {
        unaff_r4 = puVar13[1];
        break;
      }
code_r0x0c45c84a:
      unaff_r6 = puVar16 + 1;
      unaff_r4 = 1;
      pcVar15 = (char *)0x2c6ba5dc;
      goto LAB_0c45c84e;
    }
  } while( true );
code_r0x0c45c0d8:
  *(undefined1 *)(unaff_r7 + 0x38) = 0x3f;
  if (uVar8 == 0) {
    *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + -1;
  }
LAB_0c45c796:
  unaff_r4 = 1;
  pcVar15 = (char *)(unaff_r7 + 0x38);
LAB_0c45c84e:
  if (*(int *)(unaff_r7 + 0x1c) != 0) goto LAB_0c45c1e2;
LAB_0c45c5e6:
  iVar10 = *(int *)(unaff_r7 + 0x20) - unaff_r4;
  if (0 < iVar10) {
    for (; 0x31 < iVar10; iVar10 = iVar10 + -0x32) {
      iVar4 = func_0x0c08b290(0x200adffd,0x32);
      if (iVar4 != 0) {
        return;
      }
    }
    if ((iVar10 != 0) && (iVar10 = func_0x0c08b290(0x200adffd,iVar10), iVar10 != 0)) {
      return;
    }
  }
  uVar18 = unaff_r4;
  if (0 < (int)unaff_r4) goto LAB_0c45c1e2;
  goto LAB_0c45c61a;
code_r0x0c45c730:
  unaff_r6 = puVar16 + 1;
  *(undefined4 *)*puVar16 = *unaff_r11;
  if (*(int *)(unaff_r7 + 0x1c) != 0) {
    unaff_r4 = 0;
    *(undefined4 *)(unaff_r7 + 0x20) = 0;
    goto LAB_0c45c746;
  }
  unaff_r4 = *(uint *)(unaff_r7 + 0x1c);
  *(uint *)(unaff_r7 + 0x20) = unaff_r4;
  goto LAB_0c45c5e6;
code_r0x0c45c23c:
  puVar13 = (undefined4 *)((int)puVar16 + 7U & 0xfffffff8);
  unaff_r6 = puVar13 + 2;
  uVar9 = *puVar13;
  iVar4 = puVar13[1];
  *(undefined4 *)(unaff_r7 + 0x30) = uVar9;
  *(int *)(unaff_r7 + 0x34) = iVar4;
  if (unaff_r4 == 0xffffffff) {
    unaff_r4 = 6;
  }
  else if (0x3d7 < (int)unaff_r4) {
    unaff_r4 = 0x3d8;
  }
  iVar3 = func_0x0c4865bc(uVar9,iVar4,0,0);
  if (iVar3 == 0) {
    if (*(int *)(unaff_r7 + 0x10) == 0) {
      iVar10 = iVar10 << 5;
    }
    else {
      iVar10 = 0x2b;
    }
  }
  else {
    *(int *)(unaff_r7 + 0x34) = iVar4 + -0x80000000;
    iVar10 = 0x2d;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar9;
  }
  *(int *)(unaff_r7 + 0x10) = iVar10;
  if (*(int *)(unaff_r7 + 0x14) == 4) {
    if (unaff_r4 == 0) {
      uVar22 = 0x3fe0000000000000;
      goto code_r0x0c45c2b2;
    }
    unaff_r4 = unaff_r4 - 1;
  }
  uVar22 = 0x3fe0000000000000;
  uVar18 = unaff_r4;
  while( true ) {
    uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    if (uVar18 == 0) break;
    uVar22 = func_0x0c4860d8((int)uVar22,uVar9,0x9999999a,0x3fb99999);
    uVar18 = uVar18 - 1;
  }
  if (*(int *)(unaff_r7 + 0x14) == 2) {
    uVar21 = func_0x0c485d6c(*(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x34),
                             (int)uVar22,uVar9);
    *(undefined8 *)(unaff_r7 + 0x30) = uVar21;
  }
code_r0x0c45c2b2:
  uVar21 = *(undefined8 *)(unaff_r7 + 0x30);
  iVar10 = func_0x0c4865f8(*(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x34),0,0);
  if (iVar10 != 0) {
    bVar19 = false;
    uVar18 = 0;
    while( true ) {
      uVar9 = (undefined4)((ulonglong)uVar21 >> 0x20);
      iVar10 = func_0x0c4865e4((int)uVar21,uVar9,0,0x4197d784);
      if ((iVar10 == 0) || (uVar18 == 0x160)) break;
      uVar21 = func_0x0c4860d8((int)uVar21,uVar9,0xe2308c3a,0x3e45798e);
      bVar19 = true;
      uVar18 = uVar18 + 8;
    }
    if (bVar19) {
      *(undefined8 *)(unaff_r7 + 0x30) = uVar21;
    }
    uVar21 = *(undefined8 *)(unaff_r7 + 0x30);
    bVar19 = false;
    while( true ) {
      uVar9 = (undefined4)((ulonglong)uVar21 >> 0x20);
      iVar10 = func_0x0c4865e4((int)uVar21,uVar9,0,0x40240000);
      if ((iVar10 == 0) || (0x15e < (int)uVar18)) break;
      uVar21 = func_0x0c4860d8((int)uVar21,uVar9,0x9999999a,0x3fb99999);
      bVar19 = true;
      uVar18 = uVar18 + 1;
    }
    if (bVar19) {
      *(undefined8 *)(unaff_r7 + 0x30) = uVar21;
    }
    uVar21 = *(undefined8 *)(unaff_r7 + 0x30);
    bVar19 = false;
    while( true ) {
      uVar9 = (undefined4)((ulonglong)uVar21 >> 0x20);
      iVar10 = func_0x0c4865bc((int)uVar21,uVar9,0xe2308c3a,0x3e45798e);
      if ((iVar10 == 0) || ((int)(uVar18 + 0x15e) < 0 != SCARRY4(uVar18,0x15e))) break;
      uVar21 = func_0x0c4860d8((int)uVar21,uVar9,0,0x4197d784);
      bVar19 = true;
      uVar18 = uVar18 - 8;
    }
    if (bVar19) {
      *(undefined8 *)(unaff_r7 + 0x30) = uVar21;
    }
    uVar21 = *(undefined8 *)(unaff_r7 + 0x30);
    bVar19 = false;
    do {
      uVar9 = (undefined4)((ulonglong)uVar21 >> 0x20);
      iVar10 = func_0x0c4865bc((int)uVar21,uVar9,0,0x3ff00000);
      if (iVar10 == 0) {
        if (bVar19) {
          *(undefined8 *)(unaff_r7 + 0x30) = uVar21;
        }
        if (uVar18 + 0x15e < 0x2bd) goto code_r0x0c45c2c8;
code_r0x0c45c4c6:
        unaff_r4 = 3;
        pcVar15 = (char *)0x2c76a876;
        goto LAB_0c45c84e;
      }
      if ((int)(uVar18 + 0x15e) < 0 != SCARRY4(uVar18,0x15e)) {
        if (bVar19) {
          *(undefined8 *)(unaff_r7 + 0x30) = uVar21;
        }
        goto code_r0x0c45c4c6;
      }
      uVar21 = func_0x0c4860d8((int)uVar21,uVar9,0,0x40240000);
      bVar19 = true;
      uVar18 = uVar18 - 1;
    } while( true );
  }
  uVar18 = 0;
code_r0x0c45c2c8:
  if (*(int *)(unaff_r7 + 0x14) == 2) {
    uVar8 = 0;
    iVar10 = *(int *)(unaff_r7 + 0x14);
  }
  else {
    uVar22 = func_0x0c485d6c((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),
                             *(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x34));
    uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    iVar10 = func_0x0c4865e4((int)uVar22,uVar9,0,0x40240000);
    if (iVar10 == 0) {
      *(undefined8 *)(unaff_r7 + 0x30) = uVar22;
    }
    else {
      uVar22 = func_0x0c4860d8((int)uVar22,uVar9,0x9999999a,0x3fb99999);
      uVar18 = uVar18 + 1;
      *(undefined8 *)(unaff_r7 + 0x30) = uVar22;
    }
    if (*(int *)(unaff_r7 + 0x14) == 4) {
      uVar8 = (*(uint *)(unaff_r7 + 0x24) ^ 1) & 0xff;
      if (((int)(uVar18 + 4) < 0 == SCARRY4(uVar18,4)) && ((int)uVar18 <= (int)unaff_r4)) {
        iVar10 = 2;
        unaff_r4 = unaff_r4 - uVar18;
        goto code_r0x0c45c314;
      }
    }
    else {
      uVar8 = 0;
    }
    iVar10 = 3;
  }
code_r0x0c45c314:
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  if ((iVar10 == 2) && ((int)(unaff_r4 + uVar18) < 0x3e2)) {
    uVar9 = *(undefined4 *)(unaff_r7 + 0x24);
    if (0 < (int)unaff_r4) {
      uVar9 = 1;
    }
    *(undefined4 *)(unaff_r7 + 0x24) = uVar9;
    if (*(int *)(unaff_r7 + 0x10) == 0) {
      puVar5 = (undefined1 *)(unaff_r7 + 0x38);
    }
    else {
      *(char *)(unaff_r7 + 0x38) = (char)*(int *)(unaff_r7 + 0x10);
      puVar5 = (undefined1 *)(unaff_r7 + 0x39);
    }
    if ((int)uVar18 < 0) {
      puVar17 = puVar5 + 1;
      *puVar5 = 0x30;
    }
    else {
      puVar17 = puVar5 + -1;
      puVar12 = puVar5 + uVar18;
      do {
        *(undefined1 **)(unaff_r7 + 0x18) = puVar12;
        uVar1 = func_0x0c08b2d8(unaff_r7 + 0x30,unaff_r7 + 0x2c);
        puVar12 = *(undefined1 **)(unaff_r7 + 0x18);
        puVar17 = puVar17 + 1;
        *puVar17 = uVar1;
      } while (puVar17 != puVar12);
      puVar17 = puVar5 + uVar18 + 1;
      uVar18 = 0xffffffff;
    }
    puVar5 = puVar17;
    if (*(int *)(unaff_r7 + 0x24) != 0) {
      puVar5 = puVar17 + 1;
      *puVar17 = 0x2e;
    }
    uVar7 = unaff_r4;
    while ((puVar17 = puVar5, uVar7 - 1 != uVar18 + unaff_r4 && (0 < (int)uVar7))) {
      *puVar5 = 0x30;
      uVar7 = uVar7 - 1;
      puVar5 = puVar5 + 1;
    }
    for (; 0 < (int)(puVar5 + (uVar7 - (int)puVar17)); puVar17 = puVar17 + 1) {
      uVar1 = func_0x0c08b2d8(unaff_r7 + 0x30,unaff_r7 + 0x2c);
      *puVar17 = uVar1;
    }
    uVar7 = uVar7 & ~((int)uVar7 >> 0x1f);
    pcVar15 = puVar5 + (uVar7 - 1);
    puVar5[uVar7] = 0;
    pcVar11 = pcVar15;
    if ((uVar8 != 0) && (*(int *)(unaff_r7 + 0x24) != 0)) {
      for (; pcVar11 = pcVar15, (char *)(unaff_r7 + 0x38) <= pcVar15; pcVar15 = pcVar15 + -1) {
        if (*pcVar15 != '0') {
          if (*pcVar15 == '.') {
            pcVar11 = pcVar15 + -1;
            *pcVar15 = '\0';
          }
          break;
        }
        *pcVar15 = '\0';
      }
    }
code_r0x0c45c5a6:
    pcVar11 = pcVar11 + 1;
  }
  else {
    uVar9 = *(undefined4 *)(unaff_r7 + 0x24);
    if (0 < (int)unaff_r4) {
      uVar9 = 1;
    }
    *(undefined4 *)(unaff_r7 + 0x24) = uVar9;
    if (*(int *)(unaff_r7 + 0x10) == 0) {
      puVar5 = (undefined1 *)(unaff_r7 + 0x38);
    }
    else {
      *(char *)(unaff_r7 + 0x38) = (char)*(int *)(unaff_r7 + 0x10);
      puVar5 = (undefined1 *)(unaff_r7 + 0x39);
    }
    uVar1 = func_0x0c08b2d8(unaff_r7 + 0x30,unaff_r7 + 0x2c);
    iVar10 = *(int *)(unaff_r7 + 0x24);
    *puVar5 = uVar1;
    if (iVar10 == 0) {
      puVar17 = puVar5 + 1;
    }
    else {
      puVar17 = puVar5 + 2;
      puVar5[1] = 0x2e;
    }
    puVar12 = puVar17 + unaff_r4;
    for (puVar5 = puVar17; 0 < (int)puVar12 - (int)puVar5; puVar5 = puVar5 + 1) {
      *(undefined1 **)(unaff_r7 + 4) = puVar12;
      uVar1 = func_0x0c08b2d8(unaff_r7 + 0x30,unaff_r7 + 0x2c);
      puVar12 = *(undefined1 **)(unaff_r7 + 4);
      *puVar5 = uVar1;
    }
    pcVar15 = puVar17 + ((unaff_r4 & ~((int)unaff_r4 >> 0x1f)) - 1);
    pcVar11 = pcVar15;
    if ((uVar8 != 0) && (*(int *)(unaff_r7 + 0x24) != 0)) {
      for (; pcVar11 = pcVar15, (char *)(unaff_r7 + 0x38) <= pcVar15; pcVar15 = pcVar15 + -1) {
        if (*pcVar15 != '0') {
          if (*pcVar15 == '.') {
            pcVar11 = pcVar15 + -1;
            *pcVar15 = '\0';
          }
          break;
        }
        *pcVar15 = '\0';
      }
    }
    if ((uVar18 == 0) && (*(int *)(unaff_r7 + 0x14) != 3)) goto code_r0x0c45c5a6;
    if ((int)uVar18 < 0) {
      cVar6 = '-';
    }
    else {
      cVar6 = '+';
    }
    if ((int)uVar18 < 0) {
      uVar18 = -uVar18;
    }
    pcVar11[1] = **(char **)(*(int *)(unaff_r7 + 0x18) * 0x14 + 0x2c791880);
    pcVar11[2] = cVar6;
    pcVar15 = pcVar11 + 3;
    if (99 < (int)uVar18) {
      uVar8 = uVar18 / 100;
      uVar18 = uVar18 % 100;
      pcVar15 = pcVar11 + 4;
      pcVar11[3] = (char)uVar8 + '0';
    }
    cVar6 = (char)(uVar18 / 10);
    pcVar11 = pcVar15 + 2;
    *pcVar15 = cVar6 + '0';
    pcVar15[1] = (char)uVar18 + cVar6 * -10 + '0';
  }
  pcVar15 = (char *)(unaff_r7 + 0x38);
  unaff_r4 = (int)pcVar11 - (int)pcVar15;
  if (*(int *)(unaff_r7 + 0xc) != 0) {
    if (*(int *)(unaff_r7 + 0x1c) == 0) {
      if ((int)unaff_r4 < *(int *)(unaff_r7 + 0x20)) {
        iVar10 = *(int *)(unaff_r7 + 0x20);
        iVar4 = *(int *)(unaff_r7 + 0x20) - unaff_r4;
        iVar3 = unaff_r4 - iVar10;
        pcVar11 = pcVar15 + iVar10;
        for (; iVar4 <= iVar10; iVar10 = iVar10 + -1) {
          *pcVar11 = pcVar11[iVar3];
          pcVar11 = pcVar11 + -1;
        }
        pcVar11 = pcVar15;
        if (*(int *)(unaff_r7 + 0x10) != 0) {
          pcVar11 = (char *)(unaff_r7 + 0x39);
        }
        while (bVar19 = iVar4 != 0, iVar4 = iVar4 + -1, bVar19) {
          *pcVar11 = '0';
          pcVar11 = pcVar11 + 1;
        }
        unaff_r4 = *(uint *)(unaff_r7 + 0x20);
      }
      goto LAB_0c45c5e6;
    }
    goto code_r0x0c45c1dc;
  }
  goto LAB_0c45c1d4;
}


