// FUN_0c2bf06c @ 0xc2bf06c  (thumb)

undefined4 FUN_0c2bf06c(int *param_1)

{
  byte bVar1;
  uint uVar2;
  uint uVar3;
  undefined4 *puVar4;
  char *pcVar5;
  char *pcVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  char *unaff_r4;
  char *unaff_r5;
  uint uVar10;
  uint unaff_r6;
  int unaff_r8;
  char *pcVar11;
  int unaff_r11;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  uint uStack_48;
  int iStack_44;
  uint uStack_40;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  
  puVar4 = (undefined4 *)*param_1;
  iVar8 = *(int *)*puVar4;
  cVar7 = *(char *)(iVar8 + 0x178);
  if (cVar7 == '\0') {
    uStack_38 = puVar4[3];
    iStack_44 = puVar4[2];
    uStack_48 = 1;
  }
  else {
    if (cVar7 != '\x01') {
      FUN_0c2be4d4(iVar8,0x2cb4f30c);
      goto LAB_0c2bf56a;
    }
    uStack_48 = 7;
    uStack_38 = puVar4[3];
    iStack_44 = puVar4[2];
  }
  iStack_4c = param_1[10];
  iStack_54 = param_1[7];
  iStack_50 = param_1[6];
  uStack_40 = 0;
  do {
    uVar3 = uStack_40 + 1;
    if (cVar7 == '\x01') {
      uVar2 = (uStack_40 & 1) << (3U - ((int)uVar3 >> 1) & 0xff);
      uVar10 = uVar2 & 7;
      if (uStack_40 < 2) {
        uVar9 = ~uVar2 & 7;
        uVar2 = 3;
      }
      else {
        uVar2 = (int)(7 - uStack_40) >> 1;
        uVar9 = ((1 << (uVar2 & 0xff)) + -1) - uVar10;
      }
      if (uVar9 + iStack_44 >> (uVar2 & 0xff) != 0) {
        unaff_r11 = 1 << ((int)(7 - uStack_40) >> 1 & 0xffU);
        unaff_r6 = (~uStack_40 & 1) << (3U - ((int)uStack_40 >> 1) & 0xff) & 7;
        if (uStack_40 < 3) {
          iStack_34 = 8;
        }
        else {
          iStack_34 = 8 >> ((int)(uStack_40 - 1) >> 1 & 0xffU);
        }
        goto LAB_0c2bf100;
      }
    }
    else {
      unaff_r6 = 0;
      unaff_r11 = 1;
      uVar10 = 0;
      iStack_34 = 1;
LAB_0c2bf100:
      if (unaff_r6 < uStack_38) {
        unaff_r4 = (char *)(iStack_54 * unaff_r6 + iStack_44 + iStack_50);
        unaff_r5 = (char *)(uVar10 + iStack_54 * unaff_r6 + iStack_50);
        iStack_3c = iStack_54 * iStack_34;
        unaff_r8 = iStack_4c + -1;
        uStack_40 = uVar3;
LAB_0c2bf126:
        pcVar11 = (char *)param_1[5];
        FUN_0c2bee58(iVar8,pcVar11);
        uVar3 = uStack_40;
        switch(unaff_r8) {
        case 0:
          if (unaff_r4 <= unaff_r5) goto joined_r0x0c2bf2f4;
          do {
            pcVar11 = pcVar11 + 2;
            pcVar6 = unaff_r5;
            if (unaff_r11 == 1) {
              do {
                while( true ) {
                  pcVar5 = pcVar6;
                  bVar1 = pcVar11[-1];
                  if (bVar1 < 0xe6) break;
                  *pcVar5 = (char)((uint)((short)(ushort)(byte)pcVar11[-2] * 0xe7 + 0x80) >> 8);
                  pcVar11 = pcVar11 + 2;
                  pcVar6 = pcVar5 + 1;
                  if (pcVar5 + 1 == unaff_r4) goto LAB_0c2bf2e6;
                }
                if (bVar1 < 0x1a) {
                  cVar7 = -0x19;
                }
                else {
                  cVar7 = (char)((uint)((short)(ushort)(byte)pcVar11[-2] * 5 + 0x82) >> 8) + -0x1e +
                          (char)((uint)((short)(ushort)bVar1 * 5 + 0x82) >> 8) * '\x06';
                }
                *pcVar5 = cVar7;
                pcVar11 = pcVar11 + 2;
                pcVar6 = pcVar5 + 1;
              } while (pcVar5 + 1 != unaff_r4);
LAB_0c2bf2e6:
              unaff_r4 = pcVar5 + 1;
            }
            else {
              do {
                bVar1 = pcVar11[-1];
                if (bVar1 < 0xe6) {
                  if (bVar1 < 0x1a) {
                    cVar7 = -0x19;
                    goto LAB_0c2bf438;
                  }
                  *pcVar6 = (char)((uint)((short)(ushort)(byte)pcVar11[-2] * 5 + 0x82) >> 8) + -0x1e
                            + (char)((uint)((short)(ushort)bVar1 * 5 + 0x82) >> 8) * '\x06';
                }
                else {
                  cVar7 = (char)((uint)((short)(ushort)(byte)pcVar11[-2] * 0xe7 + 0x80) >> 8);
LAB_0c2bf438:
                  *pcVar6 = cVar7;
                }
                pcVar11 = pcVar11 + 2;
                pcVar6 = pcVar6 + unaff_r11;
              } while (pcVar6 < unaff_r4);
            }
joined_r0x0c2bf2f4:
            do {
              unaff_r6 = unaff_r6 + iStack_34;
              if (uStack_38 <= unaff_r6) goto LAB_0c2bf0dc;
              unaff_r5 = unaff_r5 + iStack_3c;
              unaff_r4 = unaff_r4 + iStack_3c;
              pcVar11 = (char *)param_1[5];
              FUN_0c2bee58(iVar8,pcVar11);
            } while (unaff_r4 <= unaff_r5);
          } while( true );
        case 1:
          if (unaff_r4 <= unaff_r5) goto joined_r0x0c2bf22c;
          do {
            pcVar6 = unaff_r5;
            if (unaff_r11 == 1) {
              do {
                while (pcVar5 = pcVar6, pcVar11[1] == '\0') {
                  *pcVar5 = -2;
                  pcVar6 = pcVar5 + 1;
                  pcVar11 = pcVar11 + 2;
                  if (pcVar5 + 1 == unaff_r4) goto LAB_0c2bf21e;
                }
                cVar7 = *pcVar11;
                if (cVar7 == -2) {
                  cVar7 = -1;
                }
                *pcVar5 = cVar7;
                pcVar6 = pcVar5 + 1;
                pcVar11 = pcVar11 + 2;
              } while (pcVar5 + 1 != unaff_r4);
LAB_0c2bf21e:
              unaff_r4 = pcVar5 + 1;
            }
            else {
              do {
                if (pcVar11[1] == '\0') {
                  cVar7 = -2;
                }
                else {
                  cVar7 = *pcVar11;
                  if (cVar7 == -2) {
                    cVar7 = -1;
                  }
                }
                *pcVar6 = cVar7;
                pcVar6 = pcVar6 + unaff_r11;
                pcVar11 = pcVar11 + 2;
              } while (pcVar6 < unaff_r4);
            }
joined_r0x0c2bf22c:
            do {
              unaff_r6 = unaff_r6 + iStack_34;
              if (uStack_38 <= unaff_r6) goto LAB_0c2bf0dc;
              unaff_r5 = unaff_r5 + iStack_3c;
              unaff_r4 = unaff_r4 + iStack_3c;
              pcVar11 = (char *)param_1[5];
              FUN_0c2bee58(iVar8,pcVar11);
            } while (unaff_r4 <= unaff_r5);
          } while( true );
        case 2:
          if (unaff_r4 <= unaff_r5) goto LAB_0c2bf1c4;
          while( true ) {
            pcVar11 = pcVar11 + 3;
            pcVar6 = unaff_r5;
            if (unaff_r11 != 1) {
              do {
                *pcVar6 = (char)((uint)((short)(ushort)(byte)pcVar11[-1] * 5 + 0x82) >> 8) +
                          ((char)((uint)((short)(ushort)(byte)pcVar11[-2] * 5 + 0x82) >> 8) +
                          (char)((uint)((short)(ushort)(byte)pcVar11[-3] * 5 + 0x82) >> 8) * '\x06')
                          * '\x06';
                pcVar6 = pcVar6 + unaff_r11;
                pcVar11 = pcVar11 + 3;
                if (unaff_r4 <= pcVar6) goto LAB_0c2bf1c4;
              } while( true );
            }
            do {
              pcVar5 = pcVar6 + 1;
              *pcVar6 = (char)((uint)((short)(ushort)(byte)pcVar11[-1] * 5 + 0x82) >> 8) +
                        ((char)((uint)((short)(ushort)(byte)pcVar11[-2] * 5 + 0x82) >> 8) +
                        (char)((uint)((short)(ushort)(byte)pcVar11[-3] * 5 + 0x82) >> 8) * '\x06') *
                        '\x06';
              pcVar11 = pcVar11 + 3;
              pcVar6 = pcVar5;
            } while (pcVar5 != unaff_r4);
            unaff_r6 = unaff_r6 + iStack_34;
            unaff_r4 = pcVar5;
            if (uStack_38 <= unaff_r6) break;
            while( true ) {
              unaff_r5 = unaff_r5 + iStack_3c;
              unaff_r4 = unaff_r4 + iStack_3c;
              pcVar11 = (char *)param_1[5];
              FUN_0c2bee58(iVar8,pcVar11);
              if (unaff_r5 < unaff_r4) break;
LAB_0c2bf1c4:
              unaff_r6 = unaff_r6 + iStack_34;
              if (uStack_38 <= unaff_r6) {
                if (uStack_40 == uStack_48) {
                  return 1;
                }
                goto LAB_0c2bf0e4;
              }
            }
          }
          break;
        case 3:
          if (unaff_r4 <= unaff_r5) goto joined_r0x0c2bf3b4;
          do {
            pcVar11 = pcVar11 + 4;
            pcVar6 = unaff_r5;
            if (unaff_r11 == 1) {
LAB_0c2bf376:
              do {
                pcVar5 = pcVar6;
                if ((byte)pcVar11[-1] < 0xc4) {
                  if ((byte)pcVar11[-1] < 0x40) {
                    cVar7 = -0x28;
                  }
                  else {
                    bVar1 = pcVar11[-4];
                    if ((bVar1 & 0x80) == 0) {
                      if ((bVar1 & 0x40) == 0) {
                        cVar7 = -0x27;
                      }
                      else {
                        cVar7 = -0x1a;
                      }
                      *pcVar5 = cVar7;
                      pcVar11 = pcVar11 + 4;
                      pcVar6 = pcVar5 + 1;
                      if (pcVar5 + 1 == unaff_r4) break;
                      goto LAB_0c2bf376;
                    }
                    if ((bVar1 & 0x40) == 0) {
                      cVar7 = -0x1a;
                    }
                    else {
                      cVar7 = -0xd;
                    }
                  }
                }
                else {
                  cVar7 = (char)((uint)((short)(ushort)(byte)pcVar11[-2] * 5 + 0x82) >> 8) +
                          ((char)((uint)((short)(ushort)(byte)pcVar11[-3] * 5 + 0x82) >> 8) +
                          (char)((uint)((short)(ushort)(byte)pcVar11[-4] * 5 + 0x82) >> 8) * '\x06')
                          * '\x06';
                }
                *pcVar5 = cVar7;
                pcVar11 = pcVar11 + 4;
                pcVar6 = pcVar5 + 1;
              } while (pcVar5 + 1 != unaff_r4);
              unaff_r4 = pcVar5 + 1;
            }
            else {
              do {
                if ((byte)pcVar11[-1] < 0xc4) {
                  if ((byte)pcVar11[-1] < 0x40) {
                    cVar7 = -0x28;
                  }
                  else {
                    bVar1 = pcVar11[-4];
                    if ((bVar1 & 0x80) == 0) {
                      if ((bVar1 & 0x40) == 0) {
                        cVar7 = -0x27;
                      }
                      else {
                        cVar7 = -0x1a;
                      }
                    }
                    else if ((bVar1 & 0x40) == 0) {
                      cVar7 = -0x1a;
                    }
                    else {
                      cVar7 = -0xd;
                    }
                  }
                }
                else {
                  cVar7 = (char)((uint)((short)(ushort)(byte)pcVar11[-2] * 5 + 0x82) >> 8) +
                          ((char)((uint)((short)(ushort)(byte)pcVar11[-3] * 5 + 0x82) >> 8) +
                          (char)((uint)((short)(ushort)(byte)pcVar11[-4] * 5 + 0x82) >> 8) * '\x06')
                          * '\x06';
                }
                *pcVar6 = cVar7;
                pcVar6 = pcVar6 + unaff_r11;
                pcVar11 = pcVar11 + 4;
              } while (pcVar6 < unaff_r4);
            }
joined_r0x0c2bf3b4:
            do {
              unaff_r6 = unaff_r6 + iStack_34;
              if (uStack_38 <= unaff_r6) goto LAB_0c2bf0dc;
              unaff_r5 = unaff_r5 + iStack_3c;
              unaff_r4 = unaff_r4 + iStack_3c;
              pcVar11 = (char *)param_1[5];
              FUN_0c2bee58(iVar8,pcVar11);
            } while (unaff_r4 <= unaff_r5);
          } while( true );
        default:
          goto LAB_0c2bf56a;
        }
      }
    }
LAB_0c2bf0dc:
    uStack_40 = uVar3;
    if (uStack_40 == uStack_48) {
      return 1;
    }
LAB_0c2bf0e4:
    cVar7 = *(char *)(iVar8 + 0x178);
  } while( true );
LAB_0c2bf56a:
  unaff_r6 = unaff_r6 + iStack_34;
  unaff_r4 = unaff_r4 + iStack_3c;
  unaff_r5 = unaff_r5 + iStack_3c;
  uVar3 = uStack_40;
  if (uStack_38 <= unaff_r6) goto LAB_0c2bf0dc;
  goto LAB_0c2bf126;
}


