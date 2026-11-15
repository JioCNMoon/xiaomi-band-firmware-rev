//  @ 0xc45c49c  (thumb)

void FUN_0c45c49c(int param_1)

{
  undefined1 uVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char cVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  undefined4 *puVar11;
  char *pcVar12;
  uint unaff_r4;
  uint unaff_r5;
  char *pcVar13;
  uint *puVar14;
  uint *unaff_r6;
  int unaff_r7;
  uint *puVar15;
  uint uVar16;
  undefined4 unaff_r8;
  undefined1 *puVar17;
  undefined1 *puVar18;
  undefined4 unaff_r9;
  int unaff_r10;
  char *pcVar19;
  undefined4 *unaff_r11;
  bool bVar20;
  undefined8 unaff_d8;
  longlong lVar21;
  undefined8 uVar22;
  
  uVar22 = CONCAT44(unaff_r9,unaff_r8);
  do {
    if (param_1 == 0) {
      if (unaff_r10 != 0) {
        *(undefined8 *)(unaff_r7 + 0x30) = uVar22;
      }
      puVar14 = unaff_r6;
      if (unaff_r5 + 0x15e < 0x2bd) goto LAB_0c45c2c8;
LAB_0c45c4c6:
      unaff_r4 = 3;
      pcVar13 = (char *)0x2c76a876;
LAB_0c45c84e:
      puVar14 = unaff_r6;
      if (*(int *)(unaff_r7 + 0x1c) == 0) goto LAB_0c45c5e6;
LAB_0c45c1e2:
      iVar4 = func_0x0c08b290(pcVar13,unaff_r4);
      if (iVar4 != 0) {
        return;
      }
      uVar16 = unaff_r4;
      if (*(int *)(unaff_r7 + 0x1c) == 0) goto LAB_0c45c61a;
LAB_0c45c746:
      iVar4 = *(int *)(unaff_r7 + 0x20) - unaff_r4;
      uVar16 = unaff_r4;
      if (0 < iVar4) {
        for (; 0x31 < iVar4; iVar4 = iVar4 + -0x32) {
          iVar5 = func_0x0c08b290(0x200adffd,0x32);
          if (iVar5 != 0) {
            return;
          }
        }
        if ((iVar4 != 0) && (iVar4 = func_0x0c08b290(0x200adffd,iVar4), iVar4 != 0)) {
          return;
        }
      }
LAB_0c45c61a:
      pcVar19 = (char *)(*(int *)(unaff_r7 + 8) + 1);
      if (*pcVar19 == '\0') {
        return;
      }
      pcVar12 = pcVar19;
      if (*pcVar19 != '%') {
        do {
          pcVar13 = pcVar12 + (1 - (int)pcVar19);
          pcVar12 = pcVar12 + 1;
          cVar6 = *pcVar12;
          if (cVar6 == '%') break;
        } while (cVar6 != '\0');
        iVar4 = func_0x0c08b290(pcVar19,pcVar13);
        if (iVar4 != 0) {
          return;
        }
        pcVar13 = pcVar19;
        if (cVar6 == '\0') {
          return;
        }
      }
      uVar8 = (uint)(byte)pcVar12[1];
      pbVar2 = (byte *)(pcVar12 + 1);
      if (uVar8 == 0) {
        func_0x0c08b290(0x2c63643d,1);
        return;
      }
      iVar4 = 0;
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
            uVar7 = *puVar14;
            pbVar2 = pbVar2 + 1;
            bVar20 = (int)uVar7 < 0;
            uVar9 = 0x2a;
            if (bVar20) {
              uVar9 = 1;
              uVar7 = -uVar7;
            }
            if (bVar20) {
              *(undefined4 *)(unaff_r7 + 0x1c) = uVar9;
            }
            uVar8 = (uint)*pbVar2;
            puVar14 = puVar14 + 1;
            goto LAB_0c45c004;
          }
          break;
        }
        iVar4 = 1;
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
      unaff_r6 = puVar14;
      if (uVar8 == 0x2e) {
        uVar8 = (uint)pbVar2[1];
        if (uVar8 == 0x2a) {
          unaff_r4 = *puVar14;
          uVar8 = (uint)pbVar2[2];
          if ((int)unaff_r4 < 0) {
            unaff_r4 = -unaff_r4;
          }
          pbVar2 = pbVar2 + 2;
          unaff_r6 = puVar14 + 1;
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
        iVar5 = 1;
LAB_0c45c072:
        *(byte **)(unaff_r7 + 8) = pbVar2 + 1;
        uVar8 = (uint)pbVar2[1];
        if (uVar8 == 0x6c) {
          iVar5 = 2;
        }
      }
      else {
        if (uVar8 == 0x71) {
          iVar5 = 2;
          goto LAB_0c45c072;
        }
        iVar5 = 0;
        *(byte **)(unaff_r7 + 8) = pbVar2;
      }
      *(undefined4 *)(unaff_r7 + 0x18) = 0;
      while (iVar3 = *(int *)(unaff_r7 + 0x18) * 0x14, *(byte *)(iVar3 + 0x2c791874) != uVar8) {
        iVar3 = *(int *)(unaff_r7 + 0x18) + 1;
        *(int *)(unaff_r7 + 0x18) = iVar3;
        if (iVar3 == 0x12) goto code_r0x0c45c0d8;
      }
      uVar7 = (uint)*(byte *)(iVar3 + 0x2c79187c);
      *(uint *)(unaff_r7 + 0x14) = uVar7;
      switch(uVar7) {
      case 1:
        uVar16 = *(uint *)(*(int *)(unaff_r7 + 0x18) * 0x14 + 0x2c791878) & 1;
        if (iVar5 == 0) {
          uVar8 = *unaff_r6;
          puVar14 = unaff_r6 + 1;
          uVar7 = 0;
          if (uVar16 != 0) goto code_r0x0c45c202;
        }
        else if (iVar5 == 2) {
          puVar15 = (uint *)((int)unaff_r6 + 7U & 0xfffffff8);
          uVar7 = puVar15[1];
          puVar14 = puVar15 + 2;
          uVar8 = *puVar15;
        }
        else {
          uVar8 = *unaff_r6;
code_r0x0c45c202:
          puVar14 = unaff_r6 + 1;
          uVar7 = (int)uVar8 >> 0x1f;
        }
        if (0x3d7 < (int)unaff_r4) {
          unaff_r4 = 0x3d8;
        }
        if (uVar8 == 0 && uVar7 == 0) {
          if (uVar16 == 0) {
            *(undefined4 *)(unaff_r7 + 0x24) = 0;
            goto code_r0x0c45c860;
          }
          *(undefined4 *)(unaff_r7 + 0x24) = 0;
code_r0x0c45c218:
          if (*(int *)(unaff_r7 + 0x10) == 0) {
            iVar4 = iVar4 << 5;
          }
          else {
            iVar4 = 0x2b;
          }
        }
        else if (uVar16 == 0) {
code_r0x0c45c860:
          if ((int)uVar7 < 0) {
            bVar20 = uVar8 != 0;
            uVar8 = -uVar8;
            uVar7 = -uVar7 - (uint)bVar20;
          }
          iVar4 = 0;
        }
        else {
          if (-1 < (int)uVar7) goto code_r0x0c45c218;
          iVar4 = 0x2d;
          bVar20 = uVar8 != 0;
          uVar8 = -uVar8;
          uVar7 = -uVar7 - (uint)bVar20;
        }
        lVar21 = CONCAT44(uVar7,uVar8);
        if (*(int *)(unaff_r7 + 0xc) != 0) {
          uVar16 = *(uint *)(unaff_r7 + 0x20);
          if (iVar4 != 0) {
            uVar16 = uVar16 - 1;
          }
          if ((int)unaff_r4 < (int)uVar16) {
            unaff_r4 = uVar16;
          }
        }
        pcVar13 = (char *)(unaff_r7 + 0x437);
        iVar5 = *(int *)(unaff_r7 + 0x18) * 0x14;
        uVar16 = (uint)*(byte *)(iVar5 + 0x2c791875);
        *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(iVar5 + 0x2c791880);
        do {
          uVar8 = uVar16;
          lVar21 = func_0x0c486984((int)lVar21,(int)((ulonglong)lVar21 >> 0x20),uVar16,0);
          pcVar13 = pcVar13 + -1;
          *pcVar13 = *(char *)(*(int *)(unaff_r7 + 0x14) + uVar8);
        } while (lVar21 != 0);
        iVar5 = unaff_r4 - ((unaff_r7 + 0x437) - (int)pcVar13);
        pcVar19 = pcVar13;
        while (0 < (int)(pcVar19 + (iVar5 - (int)pcVar13))) {
          pcVar19 = pcVar19 + -1;
          *pcVar19 = '0';
        }
        if (-1 < iVar5) {
          pcVar13 = pcVar13 + -iVar5;
        }
        if (iVar4 != 0) {
          pcVar13[-1] = (char)iVar4;
          pcVar13 = pcVar13 + -1;
        }
        if (((*(int *)(unaff_r7 + 0x24) != 0) &&
            (pcVar19 = *(char **)(*(int *)(unaff_r7 + 0x18) * 0x14 + 0x2c791884),
            pcVar19 != (char *)0x0)) && (*pcVar13 != *pcVar19)) {
          pcVar19 = pcVar19 + -1;
          while( true ) {
            pcVar19 = pcVar19 + 1;
            if (*pcVar19 == '\0') break;
            pcVar13 = pcVar13 + -1;
            *pcVar13 = *pcVar19;
          }
        }
        unaff_r4 = (unaff_r7 + 0x437) - (int)pcVar13;
        break;
      case 2:
      case 3:
      case 4:
        goto code_r0x0c45c23c;
      case 5:
        puVar14 = unaff_r6 + 1;
        *(undefined4 *)*unaff_r6 = *unaff_r11;
        if (*(int *)(unaff_r7 + 0x1c) == 0) {
          unaff_r4 = *(uint *)(unaff_r7 + 0x1c);
          *(uint *)(unaff_r7 + 0x20) = unaff_r4;
          goto LAB_0c45c5e6;
        }
        unaff_r4 = 0;
        *(undefined4 *)(unaff_r7 + 0x20) = 0;
        goto LAB_0c45c746;
      case 6:
        puVar14 = unaff_r6 + 1;
        pcVar13 = (char *)*unaff_r6;
        if (pcVar13 == (char *)0x0) {
code_r0x0c45c84a:
          unaff_r6 = unaff_r6 + 1;
          unaff_r4 = 1;
          pcVar13 = (char *)0x2c6ba5dc;
          goto LAB_0c45c84e;
        }
        if (unaff_r4 == 0xffffffff) {
          unaff_r4 = func_0x0c08a4d0(pcVar13);
        }
        break;
      case 7:
        *(undefined1 *)(unaff_r7 + 0x38) = 0x25;
        goto LAB_0c45c796;
      case 8:
        puVar14 = unaff_r6 + 1;
        uVar16 = *unaff_r6;
        *(char *)(unaff_r7 + 0x38) = (char)uVar16;
        if ((int)unaff_r4 < 0x3d9) {
          unaff_r6 = puVar14;
          if (unaff_r4 == 0xffffffff) goto LAB_0c45c796;
        }
        else {
          unaff_r4 = 0x3d8;
        }
        puVar17 = (undefined1 *)(unaff_r7 + 0x38);
        for (iVar4 = 1; iVar4 < (int)unaff_r4; iVar4 = iVar4 + 1) {
          puVar17 = puVar17 + 1;
          *puVar17 = (char)uVar16;
        }
        pcVar13 = (char *)(unaff_r7 + 0x38);
        break;
      case 9:
code_r0x0c45c0d8:
        *(undefined1 *)(unaff_r7 + 0x38) = 0x3f;
        if (uVar8 == 0) {
          *(int *)(unaff_r7 + 8) = *(int *)(unaff_r7 + 8) + -1;
        }
LAB_0c45c796:
        unaff_r4 = 1;
        pcVar13 = (char *)(unaff_r7 + 0x38);
        goto LAB_0c45c84e;
      default:
        unaff_r4 = uVar16;
        puVar14 = unaff_r6;
        break;
      case 0xd:
        puVar14 = unaff_r6 + 1;
        puVar11 = (undefined4 *)*unaff_r6;
        if ((puVar11 == (undefined4 *)0x0) || (pcVar13 = (char *)*puVar11, pcVar13 == (char *)0x0))
        goto code_r0x0c45c84a;
        unaff_r4 = puVar11[1];
      }
LAB_0c45c1d4:
      if (*(int *)(unaff_r7 + 0x1c) != 0) goto LAB_0c45c1dc;
LAB_0c45c5e6:
      iVar4 = *(int *)(unaff_r7 + 0x20) - unaff_r4;
      if (0 < iVar4) {
        for (; 0x31 < iVar4; iVar4 = iVar4 + -0x32) {
          iVar5 = func_0x0c08b290(0x200adffd,0x32);
          if (iVar5 != 0) {
            return;
          }
        }
        if ((iVar4 != 0) && (iVar4 = func_0x0c08b290(0x200adffd,iVar4), iVar4 != 0)) {
          return;
        }
      }
      uVar16 = unaff_r4;
      if (0 < (int)unaff_r4) goto LAB_0c45c1e2;
      goto LAB_0c45c61a;
    }
    if ((int)(unaff_r5 + 0x15e) < 0 != SCARRY4(unaff_r5,0x15e)) {
      if (unaff_r10 != 0) {
        *(undefined8 *)(unaff_r7 + 0x30) = uVar22;
      }
      goto LAB_0c45c4c6;
    }
    uVar22 = func_0x0c4860d8((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x40240000);
    unaff_r10 = 1;
    unaff_r5 = unaff_r5 - 1;
code_r0x0c45c490:
    param_1 = func_0x0c4865bc((int)uVar22,(int)((ulonglong)uVar22 >> 0x20),0,0x3ff00000);
  } while( true );
code_r0x0c45c23c:
  puVar11 = (undefined4 *)((int)unaff_r6 + 7U & 0xfffffff8);
  unaff_r6 = puVar11 + 2;
  uVar9 = *puVar11;
  iVar5 = puVar11[1];
  *(undefined4 *)(unaff_r7 + 0x30) = uVar9;
  *(int *)(unaff_r7 + 0x34) = iVar5;
  if (unaff_r4 == 0xffffffff) {
    unaff_r4 = 6;
  }
  else if (0x3d7 < (int)unaff_r4) {
    unaff_r4 = 0x3d8;
  }
  iVar3 = func_0x0c4865bc(uVar9,iVar5,0,0);
  if (iVar3 == 0) {
    if (*(int *)(unaff_r7 + 0x10) == 0) {
      iVar4 = iVar4 << 5;
    }
    else {
      iVar4 = 0x2b;
    }
  }
  else {
    *(int *)(unaff_r7 + 0x34) = iVar5 + -0x80000000;
    iVar4 = 0x2d;
    *(undefined4 *)(unaff_r7 + 0x30) = uVar9;
  }
  *(int *)(unaff_r7 + 0x10) = iVar4;
  if (*(int *)(unaff_r7 + 0x14) == 4) {
    if (unaff_r4 != 0) {
      unaff_r4 = unaff_r4 - 1;
      goto code_r0x0c45c28a;
    }
    unaff_d8 = 0x3fe0000000000000;
  }
  else {
code_r0x0c45c28a:
    unaff_d8 = 0x3fe0000000000000;
    uVar16 = unaff_r4;
    while( true ) {
      uVar9 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
      if (uVar16 == 0) break;
      unaff_d8 = func_0x0c4860d8((int)unaff_d8,uVar9,0x9999999a,0x3fb99999);
      uVar16 = uVar16 - 1;
    }
    if (*(int *)(unaff_r7 + 0x14) == 2) {
      uVar22 = func_0x0c485d6c(*(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x34),
                               (int)unaff_d8,uVar9);
      *(undefined8 *)(unaff_r7 + 0x30) = uVar22;
    }
  }
  uVar22 = *(undefined8 *)(unaff_r7 + 0x30);
  iVar4 = func_0x0c4865f8(*(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x34),0,0);
  if (iVar4 != 0) {
    bVar20 = false;
    unaff_r5 = 0;
    while( true ) {
      uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
      iVar4 = func_0x0c4865e4((int)uVar22,uVar9,0,0x4197d784);
      if ((iVar4 == 0) || (unaff_r5 == 0x160)) break;
      uVar22 = func_0x0c4860d8((int)uVar22,uVar9,0xe2308c3a,0x3e45798e);
      bVar20 = true;
      unaff_r5 = unaff_r5 + 8;
    }
    if (bVar20) {
      *(undefined8 *)(unaff_r7 + 0x30) = uVar22;
    }
    uVar22 = *(undefined8 *)(unaff_r7 + 0x30);
    bVar20 = false;
    while( true ) {
      uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
      iVar4 = func_0x0c4865e4((int)uVar22,uVar9,0,0x40240000);
      if ((iVar4 == 0) || (0x15e < (int)unaff_r5)) break;
      uVar22 = func_0x0c4860d8((int)uVar22,uVar9,0x9999999a,0x3fb99999);
      bVar20 = true;
      unaff_r5 = unaff_r5 + 1;
    }
    if (bVar20) {
      *(undefined8 *)(unaff_r7 + 0x30) = uVar22;
    }
    uVar22 = *(undefined8 *)(unaff_r7 + 0x30);
    bVar20 = false;
    while( true ) {
      uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
      iVar4 = func_0x0c4865bc((int)uVar22,uVar9,0xe2308c3a,0x3e45798e);
      if ((iVar4 == 0) || ((int)(unaff_r5 + 0x15e) < 0 != SCARRY4(unaff_r5,0x15e))) break;
      uVar22 = func_0x0c4860d8((int)uVar22,uVar9,0,0x4197d784);
      bVar20 = true;
      unaff_r5 = unaff_r5 - 8;
    }
    if (bVar20) {
      *(undefined8 *)(unaff_r7 + 0x30) = uVar22;
    }
    uVar22 = *(undefined8 *)(unaff_r7 + 0x30);
    unaff_r10 = 0;
    goto code_r0x0c45c490;
  }
  unaff_r5 = 0;
  puVar14 = unaff_r6;
LAB_0c45c2c8:
  if (*(int *)(unaff_r7 + 0x14) == 2) {
    uVar16 = 0;
    iVar4 = *(int *)(unaff_r7 + 0x14);
  }
  else {
    uVar22 = func_0x0c485d6c((int)unaff_d8,(int)((ulonglong)unaff_d8 >> 0x20),
                             *(undefined4 *)(unaff_r7 + 0x30),*(undefined4 *)(unaff_r7 + 0x34));
    uVar9 = (undefined4)((ulonglong)uVar22 >> 0x20);
    iVar4 = func_0x0c4865e4((int)uVar22,uVar9,0,0x40240000);
    if (iVar4 == 0) {
      *(undefined8 *)(unaff_r7 + 0x30) = uVar22;
    }
    else {
      uVar22 = func_0x0c4860d8((int)uVar22,uVar9,0x9999999a,0x3fb99999);
      unaff_r5 = unaff_r5 + 1;
      *(undefined8 *)(unaff_r7 + 0x30) = uVar22;
    }
    if (*(int *)(unaff_r7 + 0x14) == 4) {
      uVar16 = (*(uint *)(unaff_r7 + 0x24) ^ 1) & 0xff;
      if (((int)(unaff_r5 + 4) < 0 == SCARRY4(unaff_r5,4)) && ((int)unaff_r5 <= (int)unaff_r4)) {
        iVar4 = 2;
        unaff_r4 = unaff_r4 - unaff_r5;
        goto LAB_0c45c314;
      }
    }
    else {
      uVar16 = 0;
    }
    iVar4 = 3;
  }
LAB_0c45c314:
  *(undefined4 *)(unaff_r7 + 0x2c) = 0;
  if ((iVar4 == 2) && ((int)(unaff_r4 + unaff_r5) < 0x3e2)) {
    uVar9 = *(undefined4 *)(unaff_r7 + 0x24);
    if (0 < (int)unaff_r4) {
      uVar9 = 1;
    }
    *(undefined4 *)(unaff_r7 + 0x24) = uVar9;
    if (*(int *)(unaff_r7 + 0x10) == 0) {
      puVar17 = (undefined1 *)(unaff_r7 + 0x38);
    }
    else {
      *(char *)(unaff_r7 + 0x38) = (char)*(int *)(unaff_r7 + 0x10);
      puVar17 = (undefined1 *)(unaff_r7 + 0x39);
    }
    if ((int)unaff_r5 < 0) {
      puVar18 = puVar17 + 1;
      *puVar17 = 0x30;
    }
    else {
      puVar18 = puVar17 + -1;
      puVar10 = puVar17 + unaff_r5;
      do {
        *(undefined1 **)(unaff_r7 + 0x18) = puVar10;
        uVar1 = func_0x0c08b2d8(unaff_r7 + 0x30,unaff_r7 + 0x2c);
        puVar10 = *(undefined1 **)(unaff_r7 + 0x18);
        puVar18 = puVar18 + 1;
        *puVar18 = uVar1;
      } while (puVar18 != puVar10);
      puVar18 = puVar17 + unaff_r5 + 1;
      unaff_r5 = 0xffffffff;
    }
    puVar17 = puVar18;
    if (*(int *)(unaff_r7 + 0x24) != 0) {
      puVar17 = puVar18 + 1;
      *puVar18 = 0x2e;
    }
    uVar8 = unaff_r4;
    while ((puVar18 = puVar17, uVar8 - 1 != unaff_r5 + unaff_r4 && (0 < (int)uVar8))) {
      *puVar17 = 0x30;
      uVar8 = uVar8 - 1;
      puVar17 = puVar17 + 1;
    }
    for (; 0 < (int)(puVar17 + (uVar8 - (int)puVar18)); puVar18 = puVar18 + 1) {
      uVar1 = func_0x0c08b2d8(unaff_r7 + 0x30,unaff_r7 + 0x2c);
      *puVar18 = uVar1;
    }
    uVar8 = uVar8 & ~((int)uVar8 >> 0x1f);
    pcVar13 = puVar17 + (uVar8 - 1);
    puVar17[uVar8] = 0;
    pcVar19 = pcVar13;
    if ((uVar16 != 0) && (*(int *)(unaff_r7 + 0x24) != 0)) {
      for (; pcVar19 = pcVar13, (char *)(unaff_r7 + 0x38) <= pcVar13; pcVar13 = pcVar13 + -1) {
        if (*pcVar13 != '0') {
          if (*pcVar13 == '.') {
            pcVar19 = pcVar13 + -1;
            *pcVar13 = '\0';
          }
          break;
        }
        *pcVar13 = '\0';
      }
    }
LAB_0c45c5a6:
    pcVar19 = pcVar19 + 1;
  }
  else {
    uVar9 = *(undefined4 *)(unaff_r7 + 0x24);
    if (0 < (int)unaff_r4) {
      uVar9 = 1;
    }
    *(undefined4 *)(unaff_r7 + 0x24) = uVar9;
    if (*(int *)(unaff_r7 + 0x10) == 0) {
      puVar17 = (undefined1 *)(unaff_r7 + 0x38);
    }
    else {
      *(char *)(unaff_r7 + 0x38) = (char)*(int *)(unaff_r7 + 0x10);
      puVar17 = (undefined1 *)(unaff_r7 + 0x39);
    }
    uVar1 = func_0x0c08b2d8(unaff_r7 + 0x30,unaff_r7 + 0x2c);
    iVar4 = *(int *)(unaff_r7 + 0x24);
    *puVar17 = uVar1;
    if (iVar4 == 0) {
      puVar18 = puVar17 + 1;
    }
    else {
      puVar18 = puVar17 + 2;
      puVar17[1] = 0x2e;
    }
    puVar10 = puVar18 + unaff_r4;
    for (puVar17 = puVar18; 0 < (int)puVar10 - (int)puVar17; puVar17 = puVar17 + 1) {
      *(undefined1 **)(unaff_r7 + 4) = puVar10;
      uVar1 = func_0x0c08b2d8(unaff_r7 + 0x30,unaff_r7 + 0x2c);
      puVar10 = *(undefined1 **)(unaff_r7 + 4);
      *puVar17 = uVar1;
    }
    pcVar13 = puVar18 + ((unaff_r4 & ~((int)unaff_r4 >> 0x1f)) - 1);
    pcVar19 = pcVar13;
    if ((uVar16 != 0) && (*(int *)(unaff_r7 + 0x24) != 0)) {
      for (; pcVar19 = pcVar13, (char *)(unaff_r7 + 0x38) <= pcVar13; pcVar13 = pcVar13 + -1) {
        if (*pcVar13 != '0') {
          if (*pcVar13 == '.') {
            pcVar19 = pcVar13 + -1;
            *pcVar13 = '\0';
          }
          break;
        }
        *pcVar13 = '\0';
      }
    }
    if ((unaff_r5 == 0) && (*(int *)(unaff_r7 + 0x14) != 3)) goto LAB_0c45c5a6;
    if ((int)unaff_r5 < 0) {
      cVar6 = '-';
    }
    else {
      cVar6 = '+';
    }
    if ((int)unaff_r5 < 0) {
      unaff_r5 = -unaff_r5;
    }
    pcVar19[1] = **(char **)(*(int *)(unaff_r7 + 0x18) * 0x14 + 0x2c791880);
    pcVar19[2] = cVar6;
    pcVar13 = pcVar19 + 3;
    if (99 < (int)unaff_r5) {
      uVar16 = unaff_r5 / 100;
      unaff_r5 = unaff_r5 % 100;
      pcVar13 = pcVar19 + 4;
      pcVar19[3] = (char)uVar16 + '0';
    }
    cVar6 = (char)(unaff_r5 / 10);
    pcVar19 = pcVar13 + 2;
    *pcVar13 = cVar6 + '0';
    pcVar13[1] = (char)unaff_r5 + cVar6 * -10 + '0';
  }
  pcVar13 = (char *)(unaff_r7 + 0x38);
  unaff_r4 = (int)pcVar19 - (int)pcVar13;
  if (*(int *)(unaff_r7 + 0xc) == 0) goto LAB_0c45c1d4;
  if (*(int *)(unaff_r7 + 0x1c) == 0) {
    if ((int)unaff_r4 < *(int *)(unaff_r7 + 0x20)) {
      iVar4 = *(int *)(unaff_r7 + 0x20);
      iVar5 = *(int *)(unaff_r7 + 0x20) - unaff_r4;
      iVar3 = unaff_r4 - iVar4;
      pcVar19 = pcVar13 + iVar4;
      for (; iVar5 <= iVar4; iVar4 = iVar4 + -1) {
        *pcVar19 = pcVar19[iVar3];
        pcVar19 = pcVar19 + -1;
      }
      pcVar19 = pcVar13;
      if (*(int *)(unaff_r7 + 0x10) != 0) {
        pcVar19 = (char *)(unaff_r7 + 0x39);
      }
      while (bVar20 = iVar5 != 0, iVar5 = iVar5 + -1, bVar20) {
        *pcVar19 = '0';
        pcVar19 = pcVar19 + 1;
      }
      unaff_r4 = *(uint *)(unaff_r7 + 0x20);
    }
    goto LAB_0c45c5e6;
  }
LAB_0c45c1dc:
  if (0 < (int)unaff_r4) goto LAB_0c45c1e2;
  goto LAB_0c45c746;
}


