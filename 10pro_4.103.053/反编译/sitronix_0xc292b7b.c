// sitronix @ 0xc292b7b  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint sitronix(void)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  char *pcVar5;
  undefined4 uVar6;
  int iVar7;
  char cVar8;
  uint uVar9;
  code *pcVar10;
  undefined4 *puVar11;
  int iVar12;
  undefined1 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r11;
  undefined8 unaff_d8;
  undefined8 uVar13;
  
code_r0x0c292b7a:
  if (iRam00000110 != 0) {
    if (((int)((uint)*(byte *)(unaff_r11 + 0x89) << 0x1e) < 0) ||
       (bVar1 = *(byte *)(*(int *)(unaff_r7 + 8) + 0x1c0), uVar9 = bVar1 & 0x40, (bVar1 & 0x40) != 0
       )) {
      if (((int)((uint)*(byte *)(unaff_r8 + 0x65e) << 0x1c) < 0) &&
         ((*(int *)(*unaff_r9 + 8) < 1 ||
          (func_0x0c29cf04(), (int)((uint)*(byte *)(unaff_r8 + 0x65e) << 0x1c) < 0)))) {
        func_0x0c29ce60();
      }
      func_0x0c296f14();
      func_0x0c2991a8(*(undefined4 *)(unaff_r7 + 8),0);
      uVar9 = func_0x0c296efc(unaff_r9[1]);
      goto joined_r0x0c293984;
    }
    if (*(char *)(unaff_r11 + 0x88) == '\0') {
LAB_0c292c00:
      do {
        uVar13 = func_0x0c298eb0(0,0,1);
        puVar11 = puRam0c2934d0;
        if ((int)((ulonglong)uVar13 >> 0x20) < (int)(uint)((int)uVar13 == 0)) {
          func_0x0c29cd8c();
          uVar9 = 0x1c;
          goto LAB_0c2932f8;
        }
        switch(*(undefined1 *)(unaff_r11 + 0x88)) {
        case 0:
          goto code_r0x0c293220;
        case 1:
          goto code_r0x0c2931a2;
        case 2:
          goto code_r0x0c2930d0;
        case 3:
          goto code_r0x0c292b7a;
        default:
          if (iRam00000110 == 0) goto LAB_0c292d20;
        }
      } while( true );
    }
    if (*(char *)(unaff_r11 + 0x88) == '\x01') {
      *(byte *)(uVar9 + 0x126) = *(byte *)(uVar9 + 0x126) & 0xf7;
    }
    if (((int)((uint)bRam0000065e << 0x1c) < 0) && (0 < *(int *)(*unaff_r9 + 8))) {
      func_0x0c29cf04();
    }
    func_0x0c29e2f4(unaff_r11 + 0x50);
    func_0x0c29e2f4(unaff_r11 + 0x60);
    *(undefined8 *)(unaff_r11 + 0x80) = unaff_d8;
    *(undefined1 *)(unaff_r11 + 0x78) = 1;
    *(ushort *)(unaff_r11 + 0x88) = *(ushort *)(unaff_r11 + 0x88) & 0xfd00;
    if (iRam00000110 != 0) goto LAB_0c292c00;
  }
LAB_0c292d20:
  puVar11 = _DAT_0c293c1c;
  if (*(int *)(unaff_r8 + 0xcf4) - 200U < 100) {
    if (*(char *)(unaff_r11 + 0x88) == '\x04') {
      puVar11 = _DAT_0c2938a8;
    }
    else {
      if (*(char *)(unaff_r11 + 0x88) == '\x01') {
        *(byte *)(unaff_r8 + 0x126) = *(byte *)(unaff_r8 + 0x126) & 0xf7;
      }
      if (((int)((uint)*(byte *)(unaff_r8 + 0x65e) << 0x1c) < 0) &&
         ((*(int *)(*unaff_r9 + 8) < 1 ||
          (func_0x0c29cf04(), (int)((uint)*(byte *)(unaff_r8 + 0x65e) << 0x1c) < 0)))) {
        func_0x0c29ce60();
      }
      *(byte *)(unaff_r8 + 0x91c) = *(byte *)(unaff_r8 + 0x91c) & 0xfc | 1;
      puVar11 = _DAT_0c292dcc;
      *(undefined1 *)(unaff_r11 + 0x88) = 4;
      func_0x0c29e2f4(unaff_r11 + 0x50);
      func_0x0c29e2f4(unaff_r11 + 0x60);
      pcVar10 = (code *)*puVar11;
      *(undefined4 *)(unaff_r8 + 0xcf0) = 0;
      (*pcVar10)(*(undefined4 *)(unaff_r8 + 0xca4));
      *(undefined4 *)(unaff_r8 + 0xca4) = 0;
    }
    if ((int)((uint)*(byte *)(unaff_r8 + 0x65e) << 0x1c) < 0) {
      func_0x0c29ce60();
    }
LAB_0c292fb4:
    (*(code *)*puVar11)(*(undefined4 *)(unaff_r8 + 0xca4));
    *(undefined4 *)(unaff_r8 + 0xca4) = 0;
    if ((unaff_r9[2] == 0) || (*(char *)(unaff_r9[2] + 0x88) != '\x04')) {
      *unaff_r6 = 0;
    }
    else {
      *unaff_r6 = 1;
      iVar12 = unaff_r9[2];
      *(byte *)(unaff_r9 + 5) = *(byte *)(unaff_r9 + 5) | 1;
      if (iVar12 != 0) {
        if (*(char *)(iVar12 + 0x88) != '\x05') {
          if (*(char *)(iVar12 + 0x88) == '\x01') {
            *(byte *)(unaff_r8 + 0x126) = *(byte *)(unaff_r8 + 0x126) & 0xf7;
          }
          if (((int)((uint)*(byte *)(unaff_r8 + 0x65e) << 0x1c) < 0) &&
             (0 < *(int *)(*unaff_r9 + 8))) {
            func_0x0c29cf04();
          }
          *(undefined1 *)(iVar12 + 0x88) = 5;
          func_0x0c29e2f4(iVar12 + 0x50);
          func_0x0c29e2f4(iVar12 + 0x60);
          pcVar10 = (code *)*puVar11;
          *(undefined4 *)(unaff_r8 + 0xcf0) = 0;
          (*pcVar10)(*(undefined4 *)(unaff_r8 + 0xca4));
          *(undefined4 *)(unaff_r8 + 0xca4) = 0;
        }
        func_0x0c29e2d8(iVar12 + 0x50);
        func_0x0c29e2d8(iVar12 + 0x60);
        (*(code *)*puVar11)(iVar12);
        unaff_r9[2] = 0;
      }
    }
    uVar9 = 0;
  }
  else {
    (*(code *)*_DAT_0c293c1c)(0);
    uVar6 = *(undefined4 *)(unaff_r7 + 8);
    *(undefined4 *)(unaff_r8 + 0x110) = 0;
    func_0x0c2991a8(uVar6,2);
    if (*(char *)(unaff_r11 + 0x88) != '\x05') {
      if (*(char *)(unaff_r11 + 0x88) == '\x01') {
        *(byte *)(unaff_r8 + 0x126) = *(byte *)(unaff_r8 + 0x126) & 0xf7;
      }
      if (((int)((uint)*(byte *)(unaff_r8 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*unaff_r9 + 8))) {
        func_0x0c29cf04();
      }
      *(undefined1 *)(unaff_r11 + 0x88) = 5;
      func_0x0c29e2f4(unaff_r11 + 0x50);
      func_0x0c29e2f4(unaff_r11 + 0x60);
      pcVar10 = (code *)*puVar11;
      *(undefined4 *)(unaff_r8 + 0xcf0) = 0;
      (*pcVar10)(*(undefined4 *)(unaff_r8 + 0xca4));
      *(undefined4 *)(unaff_r8 + 0xca4) = 0;
    }
    func_0x0c29cd8c();
    uVar9 = 0x38;
LAB_0c293596:
    *unaff_r6 = 0;
  }
  return uVar9;
code_r0x0c293220:
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  (*(code *)*puVar11)(iRam00000110);
  iRam00000110 = 0;
  uVar9 = func_0x0c2ad69c(unaff_r7 + 0x24);
  if (uVar9 == 0) {
    if ((int)((uint)bRam0000065e << 0x1c) < 0) {
      func_0x0c29ce60(0,uRam0c2938dc,*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10));
    }
    func_0x0c29e2f4(unaff_r11 + 0x60);
    *(undefined8 *)(unaff_r11 + 0x70) = unaff_d8;
    uVar9 = func_0x0c2abf00(*(undefined4 *)(unaff_r7 + 0x24),*(char *)(unaff_r9[3] + 0xa4) != '\x01'
                            ,unaff_r11 + 0x60);
    if (uVar9 != 0) goto code_r0x0c2932e8;
    if (*(int *)(unaff_r7 + 0x24) != 0) {
      func_0x0c2abec0();
    }
    if (*(char *)(unaff_r11 + 0x88) != '\x01') {
      if (((bRam0000065e & 8) != 0) && (0 < *(int *)(*unaff_r9 + 8))) {
        func_0x0c29cf04();
      }
      *(undefined1 *)(unaff_r11 + 0x88) = 1;
      *(undefined1 *)(unaff_r11 + 0x78) = 1;
      func_0x0c29e2f4(unaff_r11 + 0x50);
    }
    if (((int)((uint)bRam0000065e << 0x1c) < 0) && (0 < *(int *)(*unaff_r9 + 8))) {
      func_0x0c29cf04();
    }
code_r0x0c2931a2:
    iVar12 = func_0x0c29e4d4(unaff_r11 + 0x60);
    uVar3 = func_0x0c29e4f4(unaff_r11 + 0x60);
    *(undefined1 *)(unaff_r7 + 0x24) = 0;
    uVar9 = *(uint *)(unaff_r11 + 0x70);
    if (uVar9 < uVar3) {
      piVar4 = (int *)unaff_r9[1];
      *(uint *)(unaff_r7 + 0x14) = iVar12 + uVar9;
      iVar12 = (**(code **)(*piVar4 + 0x24))
                         (piVar4,0,*(undefined4 *)(unaff_r7 + 0x14),uVar3 - uVar9);
      if (iVar12 < 0) {
        cVar8 = *(char *)(unaff_r7 + 0x24);
        if (cVar8 != 'Q') goto code_r0x0c2931fe;
        *(undefined1 *)(unaff_r7 + 0x24) = 0;
code_r0x0c293212:
        if (uVar3 <= *(uint *)(unaff_r11 + 0x70)) goto code_r0x0c293466;
        uVar9 = 0;
      }
      else {
        *(int *)(unaff_r11 + 0x70) = *(int *)(unaff_r11 + 0x70) + iVar12;
        func_0x0c29ccfc(0,2,*(undefined4 *)(unaff_r7 + 0x14));
        cVar8 = *(char *)(unaff_r7 + 0x24);
code_r0x0c2931fe:
        if (cVar8 == '\0') goto code_r0x0c293212;
        func_0x0c29cd8c(0,uRam0c2934cc);
        uVar9 = (uint)*(byte *)(unaff_r7 + 0x24);
        if (uVar9 == 0) goto code_r0x0c293212;
      }
      *(undefined1 *)(unaff_r7 + 0x1d) = 0;
joined_r0x0c293984:
      if (uVar9 == 0) goto LAB_0c292fb2;
      goto LAB_0c2932f8;
    }
code_r0x0c293466:
    *(undefined1 *)(unaff_r7 + 0x1d) = 1;
    if (*(char *)(unaff_r11 + 0x88) != '\x02') {
      if (*(char *)(unaff_r11 + 0x88) == '\x01') {
        bRam00000126 = bRam00000126 & 0xf7;
        if (((int)((uint)bRam0000065e << 0x1c) < 0) && (0 < *(int *)(*unaff_r9 + 8))) {
          func_0x0c29cf04();
        }
        *(undefined1 *)(unaff_r11 + 0x88) = 2;
        if (((int)((uint)bRam0000065e << 0x1c) < 0) && (0 < *(int *)(*unaff_r9 + 8))) {
          func_0x0c29cf04();
        }
      }
      else {
        *(undefined1 *)(unaff_r11 + 0x88) = 2;
      }
    }
code_r0x0c2930d0:
    uVar6 = func_0x0c297234();
    *(undefined4 *)(unaff_r7 + 0x14) = uVar6;
    iVar12 = unaff_r9[4];
    *(undefined1 *)(unaff_r7 + 0x1d) = 0;
    iVar12 = func_0x0c297154(0,iVar12);
    if (iVar12 == 0) {
code_r0x0c293174:
      iVar12 = func_0x0c2b8384();
      if (iVar12 == 0) {
code_r0x0c29317e:
        if (*(char *)(unaff_r7 + 0x1d) != '\0') {
          if (*(char *)(unaff_r11 + 0x88) != '\x03') {
            if (*(char *)(unaff_r11 + 0x88) == '\x01') {
              bRam00000126 = bRam00000126 & 0xf7;
              if (((int)((uint)bRam0000065e << 0x1c) < 0) && (0 < *(int *)(*unaff_r9 + 8))) {
                func_0x0c29cf04();
              }
              *(undefined1 *)(unaff_r11 + 0x88) = 3;
              if (((int)((uint)bRam0000065e << 0x1c) < 0) && (0 < *(int *)(*unaff_r9 + 8))) {
                func_0x0c29cf04();
              }
            }
            else {
              *(undefined1 *)(unaff_r11 + 0x88) = 3;
            }
          }
          goto code_r0x0c292b7a;
        }
LAB_0c292fb2:
        puVar11 = _DAT_0c293098;
        goto LAB_0c292fb4;
      }
code_r0x0c293d56:
      if (*(char *)(unaff_r11 + 0x88) == '\x05') {
        uVar9 = 0x2a;
        goto LAB_0c293596;
      }
      if (*(char *)(unaff_r11 + 0x88) != '\x01') {
        uVar9 = 0x2a;
        goto LAB_0c29356c;
      }
      uVar9 = 0x2a;
    }
    else {
      if (*(char *)(unaff_r11 + 0x78) != '\0') {
        *(int *)(unaff_r7 + 0x10) = unaff_r7 + 0x20;
        iVar12 = unaff_r7 + 0x1e;
        *(int *)(unaff_r7 + 0xc) = unaff_r11 + 0x50;
code_r0x0c293102:
        do {
          uVar9 = func_0x0c2b9e10(0,*(undefined4 *)(unaff_r7 + 0x14),iVar12,1);
          if (uVar9 == 0x51) {
            iVar2 = 0;
            goto code_r0x0c293546;
          }
          iVar2 = func_0x0c2b8384(0);
          if (iVar2 != 0) {
            iVar2 = 0x2a;
            goto code_r0x0c293546;
          }
          if (uVar9 != 0) {
            *(undefined1 *)(unaff_r11 + 0x78) = 0;
            *(undefined1 *)(unaff_r7 + 0x1d) = 1;
            iVar12 = func_0x0c2b8384();
            if (iVar12 != 0) {
code_r0x0c29338e:
              uVar9 = 0x2a;
            }
            goto LAB_0c2932f8;
          }
          if (*(int *)(unaff_r7 + 0x20) < 1) {
            if (((iRam00000148 != 0) && (iRam00000918 != 0)) && (iRam00000ca4 != 0)) {
              *(byte *)(unaff_r11 + 0x89) = *(byte *)(unaff_r11 + 0x89) | 2;
              if ((int)((uint)bRam0000065e << 0x1c) < 0) {
                func_0x0c29ce60(0,uRam0c293c08);
              }
              goto code_r0x0c29385e;
            }
            func_0x0c29cd8c();
            *(undefined1 *)(unaff_r11 + 0x78) = 0;
            *(undefined1 *)(unaff_r7 + 0x1d) = 1;
            iVar12 = func_0x0c2b8384();
            if (iVar12 != 0) goto code_r0x0c29338e;
code_r0x0c2939f2:
            uVar9 = 0x38;
            goto LAB_0c2932f8;
          }
          if (*(char *)(unaff_r11 + 0x78) == '\x02') {
            iVar2 = *(int *)(unaff_r11 + 0x80);
            if (iVar2 == 0 && *(int *)(unaff_r11 + 0x84) == 0) {
              *(undefined4 *)(unaff_r7 + 0x24) = 0;
              iVar2 = func_0x0c2acce4(0,iVar12,1,unaff_r7 + 0x24);
              if (iVar2 != -1) {
code_r0x0c29336e:
                cVar8 = *(char *)(unaff_r11 + 0x78);
                goto joined_r0x0c29379e;
              }
            }
            else {
              iVar7 = *(int *)(unaff_r11 + 0x84) + -1 + (uint)(iVar2 != 0);
              *(int *)(unaff_r11 + 0x80) = iVar2 + -1;
              *(int *)(unaff_r11 + 0x84) = iVar7;
              if ((int)(uint)(iVar2 + -1 == 0) <= iVar7) goto code_r0x0c293102;
            }
            *(undefined1 *)(unaff_r11 + 0x78) = 0;
            break;
          }
          iVar2 = func_0x0c29e350(*(undefined4 *)(unaff_r7 + 0xc),iVar12,1);
          if (iVar2 != 0) {
            func_0x0c29cd8c();
            iVar12 = func_0x0c2b8384();
            if (iVar12 == 0) goto code_r0x0c2939f2;
            goto code_r0x0c29338e;
          }
          if (*(char *)(unaff_r7 + 0x1e) != '\n') goto code_r0x0c29336e;
          uVar6 = *(undefined4 *)(unaff_r7 + 0xc);
          *(int *)(unaff_r11 + 0x74) = *(int *)(unaff_r11 + 0x74) + 1;
          pcVar5 = (char *)func_0x0c29e4d4(uVar6);
          uVar6 = func_0x0c29e4f4(*(undefined4 *)(unaff_r7 + 0xc));
          *(undefined4 *)(unaff_r7 + 4) = uVar6;
          func_0x0c29ccfc(0,1,pcVar5);
          uVar6 = *(undefined4 *)(unaff_r7 + 4);
          if ((bRam00000660 & 8) == 0) {
            if (*(int *)(unaff_r11 + 0x74) == 1) {
              uVar6 = 0x1c;
            }
            else {
              uVar6 = 0x14;
            }
            iVar2 = func_0x0c2b98f0(bRam00000660 & 8,uVar6,pcVar5);
            uVar6 = *(undefined4 *)(unaff_r7 + 4);
            if (iVar2 != 0) goto code_r0x0c293546;
          }
          iVar2 = func_0x0c2ab300(0,uVar6,1);
          if (iVar2 != 0) goto code_r0x0c293546;
          if ((*pcVar5 == '\r') || (*pcVar5 == '\n')) {
            if ((iRam000000e0 == 0x197) && (uVar9 = bRam00000ce0 & 0x20, (bRam00000ce0 & 0x20) == 0)
               ) {
              *(undefined1 *)(unaff_r11 + 0x78) = 2;
              if (*(int *)(unaff_r11 + 0x80) != 0 || *(int *)(unaff_r11 + 0x84) != 0) {
                if ((int)((uint)*(byte *)(uVar9 + 0x65e) << 0x1c) < 0) {
                  func_0x0c29ce60(uVar9,uRam0c293fac);
                  cVar8 = *(char *)(unaff_r11 + 0x78);
                  goto joined_r0x0c29379e;
                }
                goto code_r0x0c293102;
              }
              if ((*(byte *)(unaff_r11 + 0x89) & 1) == 0) {
                if (((*(byte *)(uVar9 + 0x65e) & 8) != 0) && (0 < *(int *)(*unaff_r9 + 8))) {
                  func_0x0c29cf04(*(byte *)(unaff_r11 + 0x89) & 1);
                }
              }
              else {
                if ((*(byte *)(uVar9 + 0x65e) & 8) != 0) {
                  func_0x0c29ce60(uVar9,uRam0c293fc8);
                }
                bRam00000126 = bRam00000126 | 8;
                if (pcVar5[1] == '\n') {
                  pcVar5 = pcVar5 + 1;
                }
                iVar2 = func_0x0c2acce4(0,pcVar5 + 1,1,*(undefined4 *)(unaff_r7 + 0x10));
                if (iVar2 != -1) goto code_r0x0c29336e;
                if ((int)((uint)bRam0000065e << 0x1c) < 0) {
                  func_0x0c29ce60(0,uRam0c293fc0);
                }
              }
            }
code_r0x0c29385e:
            *(undefined1 *)(unaff_r11 + 0x78) = 0;
            break;
          }
          iVar2 = func_0x0c2be474(pcVar5,uRam0c2938b8,0x11);
          if (((iVar2 == 0) || (iRam000000e0 != 0x191)) &&
             ((iVar2 = func_0x0c2be474(pcVar5,uRam0c2938bc,0x13), iVar2 == 0 ||
              (iRam000000e0 != 0x197)))) {
            iVar2 = func_0x0c2be474(pcVar5,uRam0c2938c0,0xf);
            if (iVar2 == 0) {
              iVar2 = func_0x0c2a8cd8(pcVar5,uRam0c293c14,0xb,uRam0c293c10);
              if (iVar2 == 0) {
                iVar2 = func_0x0c2be474(pcVar5,uRam0c293f9c,0x12);
                if (iVar2 == 0) {
                  iVar2 = func_0x0c2a8cd8(pcVar5,uRam0c293fb8,0x11,uRam0c293fb4);
                  if (iVar2 != 0) goto code_r0x0c293be6;
                  iVar2 = func_0x0ca4eea8(pcVar5,uRam0c293fbc,7);
                  if (((((iVar2 == 0) && ((byte)pcVar5[7] - 0x30 < 2)) && (pcVar5[8] == ' ')) &&
                      ((((byte)pcVar5[9] - 0x30 & 0xff) < 10 &&
                       (((byte)pcVar5[10] - 0x30 & 0xff) < 10)))) &&
                     ((((byte)pcVar5[0xb] - 0x30 & 0xff) < 10 && (9 < (byte)pcVar5[0xc] - 0x30)))) {
                    iRam000000e0 = ((byte)pcVar5[9] - 0x30) * 100 + ((byte)pcVar5[10] - 0x30) * 10 +
                                   ((byte)pcVar5[0xb] - 0x30);
                    iRam00000cf4 = iRam000000e0;
                  }
                }
                else if (iRam000000e0 - 200U < 100) {
                  if ((int)((uint)bRam0000065e << 0x1c) < 0) {
                    func_0x0c29ce60(0,uRam0c293fa0);
                  }
                }
                else {
                  iVar2 = func_0x0c2a8cd8(pcVar5,uRam0c293f9c,0x12,uRam0c293fc4);
                  if (iVar2 != 0) {
                    if ((int)((uint)bRam0000065e << 0x1c) < 0) {
                      func_0x0c29ce60(0,uRam0c293fcc);
                    }
                    *(byte *)(unaff_r11 + 0x89) = *(byte *)(unaff_r11 + 0x89) | 1;
                    func_0x0c2accc8(0);
                  }
                }
              }
              else {
code_r0x0c293be6:
                *(byte *)(unaff_r11 + 0x89) = *(byte *)(unaff_r11 + 0x89) | 2;
              }
            }
            else if (iRam000000e0 - 200U < 100) {
              if ((int)((uint)bRam0000065e << 0x1c) < 0) {
                func_0x0c29ce60(0,uRam0c293fa8);
              }
            }
            else {
              func_0x0c2be6b0(pcVar5 + 0xf,0,10,unaff_r11 + 0x80);
            }
          }
          else {
            *(uint *)(unaff_r7 + 4) = (uint)(iRam000000e0 == 0x197);
            iVar2 = func_0x0c2a7ec0(pcVar5);
            if (iVar2 == 0) {
              iVar2 = 0x1b;
              goto code_r0x0c293546;
            }
            if (((int)((uint)bRam0000065e << 0x1c) < 0) && (0 < *(int *)(*unaff_r9 + 8))) {
              func_0x0c29cf04();
            }
            uVar6 = func_0x0c2a88c0(0,*(undefined4 *)(unaff_r7 + 4),iVar2);
            pcVar10 = (code *)*_DAT_0c293c1c;
            *(undefined4 *)(unaff_r7 + 4) = uVar6;
            (*pcVar10)(iVar2);
            iVar2 = *(int *)(unaff_r7 + 4);
            if (iVar2 != 0) goto code_r0x0c293546;
          }
          func_0x0c29e2f4(*(undefined4 *)(unaff_r7 + 0xc));
          cVar8 = *(char *)(unaff_r11 + 0x78);
joined_r0x0c29379e:
        } while (cVar8 != '\0');
      }
      *(undefined1 *)(unaff_r7 + 0x1d) = 1;
      if (iRam00000cf4 - 200U < 100) goto code_r0x0c293174;
      iVar2 = func_0x0c2a7f6c();
code_r0x0c293546:
      *(int *)(unaff_r7 + 0x14) = iVar2;
      iVar12 = func_0x0c2b8384(0);
      if (iVar12 != 0) goto code_r0x0c293d56;
      uVar9 = *(uint *)(unaff_r7 + 0x14);
      if (uVar9 == 0) goto code_r0x0c29317e;
      if (*(char *)(unaff_r11 + 0x88) == '\x05') goto LAB_0c293596;
      if (*(char *)(unaff_r11 + 0x88) != '\x01') goto LAB_0c29356c;
    }
LAB_0c292f06:
    *(byte *)(unaff_r8 + 0x126) = *(byte *)(unaff_r8 + 0x126) & 0xf7;
  }
  else {
code_r0x0c2932e8:
    func_0x0c29cd8c();
    if (*(int *)(unaff_r7 + 0x24) != 0) {
      func_0x0c2abec0();
    }
LAB_0c2932f8:
    if (*(char *)(unaff_r11 + 0x88) == '\x05') goto LAB_0c293596;
    if (*(char *)(unaff_r11 + 0x88) == '\x01') goto LAB_0c292f06;
    if (unaff_r8 == 0) goto LAB_0c29356c;
  }
  if (((int)((uint)*(byte *)(unaff_r8 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*unaff_r9 + 8))) {
    func_0x0c29cf04();
  }
LAB_0c29356c:
  *(undefined1 *)(unaff_r11 + 0x88) = 5;
  func_0x0c29e2f4(unaff_r11 + 0x50);
  func_0x0c29e2f4(unaff_r11 + 0x60);
  pcVar10 = (code *)*_DAT_0c2938a8;
  *(undefined4 *)(unaff_r8 + 0xcf0) = 0;
  (*pcVar10)(*(undefined4 *)(unaff_r8 + 0xca4));
  *(undefined4 *)(unaff_r8 + 0xca4) = 0;
  goto LAB_0c293596;
}


