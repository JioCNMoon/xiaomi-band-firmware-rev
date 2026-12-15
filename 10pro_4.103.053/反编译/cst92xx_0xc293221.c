// cst92xx @ 0xc293221  (thumb)

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

uint cst92xx(void)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  uint uVar7;
  char *pcVar8;
  int iVar9;
  char cVar10;
  code *pcVar11;
  undefined4 *puVar12;
  undefined1 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r11;
  undefined8 unaff_d8;
  undefined8 uVar13;
  
code_r0x0c293220:
  puVar12 = _DAT_0c2934d0;
  *(undefined4 *)(unaff_r7 + 0x24) = 0;
  (*(code *)*puVar12)(iRam00000110);
  iRam00000110 = 0;
  uVar7 = func_0x0c2ad69c(unaff_r7 + 0x24);
  if (uVar7 == 0) {
    if ((int)((uint)bRam0000065e << 0x1c) < 0) {
      func_0x0c29ce60(0,_DAT_0c2938dc,*(undefined4 *)(*(int *)(unaff_r7 + 0x24) + 0x10));
    }
    func_0x0c29e2f4(unaff_r11 + 0x60);
    *(undefined8 *)(unaff_r11 + 0x70) = unaff_d8;
    uVar7 = func_0x0c2abf00(*(undefined4 *)(unaff_r7 + 0x24),*(char *)(unaff_r9[3] + 0xa4) != '\x01'
                            ,unaff_r11 + 0x60);
    if (uVar7 == 0) {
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
LAB_0c2931a2:
      iVar4 = func_0x0c29e4d4(unaff_r11 + 0x60);
      uVar5 = func_0x0c29e4f4(unaff_r11 + 0x60);
      *(undefined1 *)(unaff_r7 + 0x24) = 0;
      uVar7 = *(uint *)(unaff_r11 + 0x70);
      if (uVar7 < uVar5) {
        piVar6 = (int *)unaff_r9[1];
        *(uint *)(unaff_r7 + 0x14) = iVar4 + uVar7;
        iVar4 = (**(code **)(*piVar6 + 0x24))
                          (piVar6,0,*(undefined4 *)(unaff_r7 + 0x14),uVar5 - uVar7);
        if (iVar4 < 0) {
          cVar10 = *(char *)(unaff_r7 + 0x24);
          if (cVar10 != 'Q') goto LAB_0c2931fe;
          *(undefined1 *)(unaff_r7 + 0x24) = 0;
LAB_0c293212:
          if (uVar5 <= *(uint *)(unaff_r11 + 0x70)) goto LAB_0c293466;
          uVar7 = 0;
        }
        else {
          *(int *)(unaff_r11 + 0x70) = *(int *)(unaff_r11 + 0x70) + iVar4;
          func_0x0c29ccfc(0,2,*(undefined4 *)(unaff_r7 + 0x14));
          cVar10 = *(char *)(unaff_r7 + 0x24);
LAB_0c2931fe:
          if (cVar10 == '\0') goto LAB_0c293212;
          func_0x0c29cd8c(0,_DAT_0c2934cc);
          uVar7 = (uint)*(byte *)(unaff_r7 + 0x24);
          if (uVar7 == 0) goto LAB_0c293212;
        }
        *(undefined1 *)(unaff_r7 + 0x1d) = 0;
joined_r0x0c293984:
        if (uVar7 == 0) {
LAB_0c292fb2:
          puVar12 = _DAT_0c293098;
          goto LAB_0c292fb4;
        }
        goto LAB_0c2932f8;
      }
LAB_0c293466:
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
raydium:
      uVar2 = func_0x0c297234();
      *(undefined4 *)(unaff_r7 + 0x14) = uVar2;
      iVar4 = unaff_r9[4];
      *(undefined1 *)(unaff_r7 + 0x1d) = 0;
      iVar4 = func_0x0c297154(0,iVar4);
      if (iVar4 == 0) {
LAB_0c293174:
        iVar4 = func_0x0c2b8384();
        if (iVar4 != 0) {
LAB_0c293d56:
          if (*(char *)(unaff_r11 + 0x88) == '\x05') {
            uVar7 = 0x2a;
            goto LAB_0c293596;
          }
          if (*(char *)(unaff_r11 + 0x88) == '\x01') {
            uVar7 = 0x2a;
            goto LAB_0c292f06;
          }
          uVar7 = 0x2a;
          goto LAB_0c29356c;
        }
      }
      else {
        if (*(char *)(unaff_r11 + 0x78) != '\0') {
          *(int *)(unaff_r7 + 0x10) = unaff_r7 + 0x20;
          iVar4 = unaff_r7 + 0x1e;
          *(int *)(unaff_r7 + 0xc) = unaff_r11 + 0x50;
LAB_0c293102:
          do {
            uVar7 = func_0x0c2b9e10(0,*(undefined4 *)(unaff_r7 + 0x14),iVar4,1);
            if (uVar7 == 0x51) {
              iVar3 = 0;
              goto LAB_0c293546;
            }
            iVar3 = func_0x0c2b8384(0);
            if (iVar3 != 0) {
              iVar3 = 0x2a;
              goto LAB_0c293546;
            }
            if (uVar7 != 0) {
              *(undefined1 *)(unaff_r11 + 0x78) = 0;
              *(undefined1 *)(unaff_r7 + 0x1d) = 1;
              iVar4 = func_0x0c2b8384();
              if (iVar4 != 0) {
LAB_0c29338e:
                uVar7 = 0x2a;
              }
              goto LAB_0c2932f8;
            }
            if (*(int *)(unaff_r7 + 0x20) < 1) {
              if (((iRam00000148 != 0) && (iRam00000918 != 0)) && (iRam00000ca4 != 0)) {
                *(byte *)(unaff_r11 + 0x89) = *(byte *)(unaff_r11 + 0x89) | 2;
                if ((int)((uint)bRam0000065e << 0x1c) < 0) {
                  func_0x0c29ce60(0,_DAT_0c293c08);
                }
                goto LAB_0c29385e;
              }
              func_0x0c29cd8c();
              *(undefined1 *)(unaff_r11 + 0x78) = 0;
              *(undefined1 *)(unaff_r7 + 0x1d) = 1;
              iVar4 = func_0x0c2b8384();
              if (iVar4 != 0) goto LAB_0c29338e;
LAB_0c2939f2:
              uVar7 = 0x38;
              goto LAB_0c2932f8;
            }
            if (*(char *)(unaff_r11 + 0x78) != '\x02') {
              iVar3 = func_0x0c29e350(*(undefined4 *)(unaff_r7 + 0xc),iVar4,1);
              if (iVar3 != 0) {
                func_0x0c29cd8c();
                iVar4 = func_0x0c2b8384();
                if (iVar4 == 0) goto LAB_0c2939f2;
                goto LAB_0c29338e;
              }
              if (*(char *)(unaff_r7 + 0x1e) != '\n') goto LAB_0c29336e;
              uVar2 = *(undefined4 *)(unaff_r7 + 0xc);
              *(int *)(unaff_r11 + 0x74) = *(int *)(unaff_r11 + 0x74) + 1;
              pcVar8 = (char *)func_0x0c29e4d4(uVar2);
              uVar2 = func_0x0c29e4f4(*(undefined4 *)(unaff_r7 + 0xc));
              *(undefined4 *)(unaff_r7 + 4) = uVar2;
              func_0x0c29ccfc(0,1,pcVar8);
              uVar2 = *(undefined4 *)(unaff_r7 + 4);
              if ((bRam00000660 & 8) == 0) {
                if (*(int *)(unaff_r11 + 0x74) == 1) {
                  uVar2 = 0x1c;
                }
                else {
                  uVar2 = 0x14;
                }
                iVar3 = func_0x0c2b98f0(bRam00000660 & 8,uVar2,pcVar8);
                uVar2 = *(undefined4 *)(unaff_r7 + 4);
                if (iVar3 != 0) goto LAB_0c293546;
              }
              iVar3 = func_0x0c2ab300(0,uVar2,1);
              if (iVar3 != 0) goto LAB_0c293546;
              if ((*pcVar8 != '\r') && (*pcVar8 != '\n')) {
                iVar3 = func_0x0c2be474(pcVar8,_DAT_0c2938b8,0x11);
                if (((iVar3 == 0) || (iRam000000e0 != 0x191)) &&
                   ((iVar3 = func_0x0c2be474(pcVar8,_DAT_0c2938bc,0x13), iVar3 == 0 ||
                    (iRam000000e0 != 0x197)))) {
                  iVar3 = func_0x0c2be474(pcVar8,_DAT_0c2938c0,0xf);
                  if (iVar3 == 0) {
                    iVar3 = func_0x0c2a8cd8(pcVar8,_DAT_0c293c14,0xb,_DAT_0c293c10);
                    if (iVar3 == 0) {
                      iVar3 = func_0x0c2be474(pcVar8,_DAT_0c293f9c,0x12);
                      if (iVar3 == 0) {
                        iVar3 = func_0x0c2a8cd8(pcVar8,_DAT_0c293fb8,0x11,_DAT_0c293fb4);
                        if (iVar3 != 0) goto LAB_0c293be6;
                        iVar3 = func_0x0ca4eea8(pcVar8,_DAT_0c293fbc,7);
                        if (((((iVar3 == 0) && ((byte)pcVar8[7] - 0x30 < 2)) && (pcVar8[8] == ' '))
                            && ((((byte)pcVar8[9] - 0x30 & 0xff) < 10 &&
                                (((byte)pcVar8[10] - 0x30 & 0xff) < 10)))) &&
                           ((((byte)pcVar8[0xb] - 0x30 & 0xff) < 10 &&
                            (9 < (byte)pcVar8[0xc] - 0x30)))) {
                          iRam000000e0 = ((byte)pcVar8[9] - 0x30) * 100 +
                                         ((byte)pcVar8[10] - 0x30) * 10 + ((byte)pcVar8[0xb] - 0x30)
                          ;
                          iRam00000cf4 = iRam000000e0;
                        }
                      }
                      else if (iRam000000e0 - 200U < 100) {
                        if ((int)((uint)bRam0000065e << 0x1c) < 0) {
                          func_0x0c29ce60(0,_DAT_0c293fa0);
                        }
                      }
                      else {
                        iVar3 = func_0x0c2a8cd8(pcVar8,_DAT_0c293f9c,0x12,_DAT_0c293fc4);
                        if (iVar3 != 0) {
                          if ((int)((uint)bRam0000065e << 0x1c) < 0) {
                            func_0x0c29ce60(0,_DAT_0c293fcc);
                          }
                          *(byte *)(unaff_r11 + 0x89) = *(byte *)(unaff_r11 + 0x89) | 1;
                          func_0x0c2accc8(0);
                        }
                      }
                    }
                    else {
LAB_0c293be6:
                      *(byte *)(unaff_r11 + 0x89) = *(byte *)(unaff_r11 + 0x89) | 2;
                    }
                  }
                  else if (iRam000000e0 - 200U < 100) {
                    if ((int)((uint)bRam0000065e << 0x1c) < 0) {
                      func_0x0c29ce60(0,_DAT_0c293fa8);
                    }
                  }
                  else {
                    func_0x0c2be6b0(pcVar8 + 0xf,0,10,unaff_r11 + 0x80);
                  }
                }
                else {
                  *(uint *)(unaff_r7 + 4) = (uint)(iRam000000e0 == 0x197);
                  iVar3 = func_0x0c2a7ec0(pcVar8);
                  if (iVar3 == 0) {
                    iVar3 = 0x1b;
                    goto LAB_0c293546;
                  }
                  if (((int)((uint)bRam0000065e << 0x1c) < 0) && (0 < *(int *)(*unaff_r9 + 8))) {
                    func_0x0c29cf04();
                  }
                  uVar2 = func_0x0c2a88c0(0,*(undefined4 *)(unaff_r7 + 4),iVar3);
                  pcVar11 = (code *)*_DAT_0c293c1c;
                  *(undefined4 *)(unaff_r7 + 4) = uVar2;
                  (*pcVar11)(iVar3);
                  iVar3 = *(int *)(unaff_r7 + 4);
                  if (iVar3 != 0) goto LAB_0c293546;
                }
                func_0x0c29e2f4(*(undefined4 *)(unaff_r7 + 0xc));
                cVar10 = *(char *)(unaff_r11 + 0x78);
joined_r0x0c29379e:
                if (cVar10 == '\0') goto LAB_0c293162;
                goto LAB_0c293102;
              }
              if ((iRam000000e0 == 0x197) &&
                 (uVar7 = bRam00000ce0 & 0x20, (bRam00000ce0 & 0x20) == 0)) {
                *(undefined1 *)(unaff_r11 + 0x78) = 2;
                if (*(int *)(unaff_r11 + 0x80) != 0 || *(int *)(unaff_r11 + 0x84) != 0) {
                  if ((int)((uint)*(byte *)(uVar7 + 0x65e) << 0x1c) < 0) {
                    func_0x0c29ce60(uVar7,_DAT_0c293fac);
                    cVar10 = *(char *)(unaff_r11 + 0x78);
                    goto joined_r0x0c29379e;
                  }
                  goto LAB_0c293102;
                }
                if ((*(byte *)(unaff_r11 + 0x89) & 1) == 0) {
                  if (((*(byte *)(uVar7 + 0x65e) & 8) != 0) && (0 < *(int *)(*unaff_r9 + 8))) {
                    func_0x0c29cf04(*(byte *)(unaff_r11 + 0x89) & 1);
                  }
                }
                else {
                  if ((*(byte *)(uVar7 + 0x65e) & 8) != 0) {
                    func_0x0c29ce60(uVar7,_DAT_0c293fc8);
                  }
                  bRam00000126 = bRam00000126 | 8;
                  if (pcVar8[1] == '\n') {
                    pcVar8 = pcVar8 + 1;
                  }
                  iVar3 = func_0x0c2acce4(0,pcVar8 + 1,1,*(undefined4 *)(unaff_r7 + 0x10));
                  if (iVar3 != -1) goto LAB_0c29336e;
                  if ((int)((uint)bRam0000065e << 0x1c) < 0) {
                    func_0x0c29ce60(0,_DAT_0c293fc0);
                  }
                }
              }
LAB_0c29385e:
              *(undefined1 *)(unaff_r11 + 0x78) = 0;
              goto LAB_0c293162;
            }
            iVar3 = *(int *)(unaff_r11 + 0x80);
            if (iVar3 == 0 && *(int *)(unaff_r11 + 0x84) == 0) {
              *(undefined4 *)(unaff_r7 + 0x24) = 0;
              iVar3 = func_0x0c2acce4(0,iVar4,1,unaff_r7 + 0x24);
              if (iVar3 != -1) {
LAB_0c29336e:
                cVar10 = *(char *)(unaff_r11 + 0x78);
                goto joined_r0x0c29379e;
              }
              break;
            }
            iVar9 = *(int *)(unaff_r11 + 0x84) + -1 + (uint)(iVar3 != 0);
            *(int *)(unaff_r11 + 0x80) = iVar3 + -1;
            *(int *)(unaff_r11 + 0x84) = iVar9;
          } while ((int)(uint)(iVar3 + -1 == 0) <= iVar9);
          *(undefined1 *)(unaff_r11 + 0x78) = 0;
        }
LAB_0c293162:
        *(undefined1 *)(unaff_r7 + 0x1d) = 1;
        if (iRam00000cf4 - 200U < 100) goto LAB_0c293174;
        iVar3 = func_0x0c2a7f6c();
LAB_0c293546:
        *(int *)(unaff_r7 + 0x14) = iVar3;
        iVar4 = func_0x0c2b8384(0);
        if (iVar4 != 0) goto LAB_0c293d56;
        uVar7 = *(uint *)(unaff_r7 + 0x14);
        if (uVar7 != 0) {
          if (*(char *)(unaff_r11 + 0x88) == '\x05') goto LAB_0c293596;
          if (*(char *)(unaff_r11 + 0x88) == '\x01') goto LAB_0c292f06;
          goto LAB_0c29356c;
        }
      }
      if (*(char *)(unaff_r7 + 0x1d) == '\0') goto LAB_0c292fb2;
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
sitronix:
      if (iRam00000110 != 0) {
        if (((int)((uint)*(byte *)(unaff_r11 + 0x89) << 0x1e) < 0) ||
           (bVar1 = *(byte *)(*(int *)(unaff_r7 + 8) + 0x1c0), uVar7 = bVar1 & 0x40,
           (bVar1 & 0x40) != 0)) {
          if (((int)((uint)*(byte *)(unaff_r8 + 0x65e) << 0x1c) < 0) &&
             ((*(int *)(*unaff_r9 + 8) < 1 ||
              (func_0x0c29cf04(), (int)((uint)*(byte *)(unaff_r8 + 0x65e) << 0x1c) < 0)))) {
            func_0x0c29ce60();
          }
          func_0x0c296f14();
          func_0x0c2991a8(*(undefined4 *)(unaff_r7 + 8),0);
          uVar7 = func_0x0c296efc(unaff_r9[1]);
          goto joined_r0x0c293984;
        }
        if (*(char *)(unaff_r11 + 0x88) == '\0') {
LAB_0c292c00:
          do {
            uVar13 = func_0x0c298eb0(0,0,1);
            if ((int)((ulonglong)uVar13 >> 0x20) < (int)(uint)((int)uVar13 == 0)) {
              func_0x0c29cd8c();
              uVar7 = 0x1c;
              goto LAB_0c2932f8;
            }
            switch(*(undefined1 *)(unaff_r11 + 0x88)) {
            case 0:
              goto code_r0x0c293220;
            case 1:
              goto LAB_0c2931a2;
            case 2:
              goto raydium;
            case 3:
              goto sitronix;
            default:
              if (iRam00000110 == 0) goto LAB_0c292d20;
            }
          } while( true );
        }
        if (*(char *)(unaff_r11 + 0x88) == '\x01') {
          *(byte *)(uVar7 + 0x126) = *(byte *)(uVar7 + 0x126) & 0xf7;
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
      puVar12 = _DAT_0c293c1c;
      if (*(int *)(unaff_r8 + 0xcf4) - 200U < 100) {
        if (*(char *)(unaff_r11 + 0x88) == '\x04') {
          puVar12 = _DAT_0c2938a8;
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
          puVar12 = _DAT_0c292dcc;
          *(undefined1 *)(unaff_r11 + 0x88) = 4;
          func_0x0c29e2f4(unaff_r11 + 0x50);
          func_0x0c29e2f4(unaff_r11 + 0x60);
          pcVar11 = (code *)*puVar12;
          *(undefined4 *)(unaff_r8 + 0xcf0) = 0;
          (*pcVar11)(*(undefined4 *)(unaff_r8 + 0xca4));
          *(undefined4 *)(unaff_r8 + 0xca4) = 0;
        }
        if ((int)((uint)*(byte *)(unaff_r8 + 0x65e) << 0x1c) < 0) {
          func_0x0c29ce60();
        }
LAB_0c292fb4:
        (*(code *)*puVar12)(*(undefined4 *)(unaff_r8 + 0xca4));
        *(undefined4 *)(unaff_r8 + 0xca4) = 0;
        if ((unaff_r9[2] == 0) || (*(char *)(unaff_r9[2] + 0x88) != '\x04')) {
          *unaff_r6 = 0;
        }
        else {
          *unaff_r6 = 1;
          iVar4 = unaff_r9[2];
          *(byte *)(unaff_r9 + 5) = *(byte *)(unaff_r9 + 5) | 1;
          if (iVar4 != 0) {
            if (*(char *)(iVar4 + 0x88) != '\x05') {
              if (*(char *)(iVar4 + 0x88) == '\x01') {
                *(byte *)(unaff_r8 + 0x126) = *(byte *)(unaff_r8 + 0x126) & 0xf7;
              }
              if (((int)((uint)*(byte *)(unaff_r8 + 0x65e) << 0x1c) < 0) &&
                 (0 < *(int *)(*unaff_r9 + 8))) {
                func_0x0c29cf04();
              }
              *(undefined1 *)(iVar4 + 0x88) = 5;
              func_0x0c29e2f4(iVar4 + 0x50);
              func_0x0c29e2f4(iVar4 + 0x60);
              pcVar11 = (code *)*puVar12;
              *(undefined4 *)(unaff_r8 + 0xcf0) = 0;
              (*pcVar11)(*(undefined4 *)(unaff_r8 + 0xca4));
              *(undefined4 *)(unaff_r8 + 0xca4) = 0;
            }
            func_0x0c29e2d8(iVar4 + 0x50);
            func_0x0c29e2d8(iVar4 + 0x60);
            (*(code *)*puVar12)(iVar4);
            unaff_r9[2] = 0;
          }
        }
        return 0;
      }
      (*(code *)*_DAT_0c293c1c)(0);
      uVar2 = *(undefined4 *)(unaff_r7 + 8);
      *(undefined4 *)(unaff_r8 + 0x110) = 0;
      func_0x0c2991a8(uVar2,2);
      if (*(char *)(unaff_r11 + 0x88) != '\x05') {
        if (*(char *)(unaff_r11 + 0x88) == '\x01') {
          *(byte *)(unaff_r8 + 0x126) = *(byte *)(unaff_r8 + 0x126) & 0xf7;
        }
        if (((int)((uint)*(byte *)(unaff_r8 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*unaff_r9 + 8)))
        {
          func_0x0c29cf04();
        }
        *(undefined1 *)(unaff_r11 + 0x88) = 5;
        func_0x0c29e2f4(unaff_r11 + 0x50);
        func_0x0c29e2f4(unaff_r11 + 0x60);
        pcVar11 = (code *)*puVar12;
        *(undefined4 *)(unaff_r8 + 0xcf0) = 0;
        (*pcVar11)(*(undefined4 *)(unaff_r8 + 0xca4));
        *(undefined4 *)(unaff_r8 + 0xca4) = 0;
      }
      func_0x0c29cd8c();
      uVar7 = 0x38;
      goto LAB_0c293596;
    }
  }
  func_0x0c29cd8c();
  if (*(int *)(unaff_r7 + 0x24) != 0) {
    func_0x0c2abec0();
  }
LAB_0c2932f8:
  if (*(char *)(unaff_r11 + 0x88) == '\x05') goto LAB_0c293596;
  if (*(char *)(unaff_r11 + 0x88) == '\x01') {
LAB_0c292f06:
    *(byte *)(unaff_r8 + 0x126) = *(byte *)(unaff_r8 + 0x126) & 0xf7;
LAB_0c293310:
    if (((int)((uint)*(byte *)(unaff_r8 + 0x65e) << 0x1c) < 0) && (0 < *(int *)(*unaff_r9 + 8))) {
      func_0x0c29cf04();
    }
  }
  else if (unaff_r8 != 0) goto LAB_0c293310;
LAB_0c29356c:
  *(undefined1 *)(unaff_r11 + 0x88) = 5;
  func_0x0c29e2f4(unaff_r11 + 0x50);
  func_0x0c29e2f4(unaff_r11 + 0x60);
  pcVar11 = (code *)*_DAT_0c2938a8;
  *(undefined4 *)(unaff_r8 + 0xcf0) = 0;
  (*pcVar11)(*(undefined4 *)(unaff_r8 + 0xca4));
  *(undefined4 *)(unaff_r8 + 0xca4) = 0;
LAB_0c293596:
  *unaff_r6 = 0;
  return uVar7;
}


