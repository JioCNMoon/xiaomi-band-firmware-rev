// FUN_0c8c9878 @ 0xc8c9878  (thumb)

int FUN_0c8c9878(void)

{
  byte bVar1;
  undefined1 uVar2;
  int iVar3;
  uint uVar4;
  char cVar5;
  uint uVar6;
  undefined1 *puVar7;
  int *unaff_r7;
  bool bVar8;
  float fVar9;
  undefined8 uVar10;
  
code_r0x0c8c9878:
  unaff_r7[0x23] = unaff_r7[0x23] | 1;
  unaff_r7[8] = unaff_r7[8] + 1;
  unaff_r7[0x20] = 1;
  do {
    if (unaff_r7[0x20] == 0) {
      unaff_r7[0x22] = 0;
      iVar3 = FUN_0c8c88d4(*(undefined1 *)unaff_r7[8]);
      if (iVar3 == 0) {
        if (*(char *)unaff_r7[8] == '*') {
          return -1;
        }
      }
      else {
        iVar3 = FUN_0c8c8902(unaff_r7 + 8);
        unaff_r7[0x22] = iVar3;
      }
      unaff_r7[0x21] = 0;
      if (*(char *)unaff_r7[8] == '.') {
        unaff_r7[0x23] = unaff_r7[0x23] | 0x400;
        unaff_r7[8] = unaff_r7[8] + 1;
        iVar3 = FUN_0c8c88d4(*(undefined1 *)unaff_r7[8]);
        if (iVar3 == 0) {
          if (*(char *)unaff_r7[8] == '*') {
            return -1;
          }
        }
        else {
          iVar3 = FUN_0c8c8902(unaff_r7 + 8);
          unaff_r7[0x21] = iVar3;
        }
      }
      switch(*(undefined1 *)unaff_r7[8]) {
      case 0x68:
        unaff_r7[0x23] = unaff_r7[0x23] | 0x80;
        unaff_r7[8] = unaff_r7[8] + 1;
        if (*(char *)unaff_r7[8] == 'h') {
          unaff_r7[0x23] = unaff_r7[0x23] | 0x40;
          unaff_r7[8] = unaff_r7[8] + 1;
        }
        break;
      default:
        break;
      case 0x6a:
        unaff_r7[0x23] = unaff_r7[0x23] | 0x200;
        unaff_r7[8] = unaff_r7[8] + 1;
        break;
      case 0x6c:
        unaff_r7[0x23] = unaff_r7[0x23] | 0x100;
        unaff_r7[8] = unaff_r7[8] + 1;
        if (*(char *)unaff_r7[8] == 'l') {
          unaff_r7[0x23] = unaff_r7[0x23] | 0x200;
          unaff_r7[8] = unaff_r7[8] + 1;
        }
        break;
      case 0x7a:
        unaff_r7[0x23] = unaff_r7[0x23] | 0x100;
        unaff_r7[8] = unaff_r7[8] + 1;
      }
      if (unaff_r7[0x2c] <= unaff_r7[0x1e]) {
        return -1;
      }
      bVar1 = *(byte *)unaff_r7[8];
      if (bVar1 < 0x79) {
        if (0x61 < bVar1) {
          if ((0x4820bfU >> (uint)(byte)(bVar1 + 0x9e) & 1) != 0) goto LAB_0c8c9ac8;
          goto code_r0x0c8c9b10;
        }
        if (0x47 < bVar1) {
          if (bVar1 == 0x58) goto LAB_0c8c9ac8;
          goto code_r0x0c8c9b10;
        }
        if (bVar1 < 0x45) goto code_r0x0c8c9b10;
LAB_0c8c9ac8:
        if (*(char *)(unaff_r7[0x2d] + unaff_r7[0x1e] * 0xc + 8) == '\x01') goto code_r0x0c8c9b10;
        iVar3 = FUN_0c8c894a(unaff_r7[0xb],unaff_r7[10],unaff_r7[0x1f],unaff_r7[9]);
        unaff_r7[0x1f] = iVar3;
        unaff_r7[0x1e] = unaff_r7[0x1e] + 1;
        unaff_r7[8] = unaff_r7[8] + 1;
      }
      else {
code_r0x0c8c9b10:
        bVar1 = *(byte *)unaff_r7[8];
        if (bVar1 < 0x68) {
          if (bVar1 < 0x25) {
FUN_0c8ca2da:
            uVar2 = *(undefined1 *)unaff_r7[8];
            iVar3 = unaff_r7[0x1f];
            unaff_r7[0x1f] = iVar3 + 1;
            (*(code *)unaff_r7[0xb])(uVar2,unaff_r7[10],iVar3,unaff_r7[9]);
            unaff_r7[8] = unaff_r7[8] + 1;
          }
          else {
            switch(bVar1) {
            case 0x25:
              iVar3 = unaff_r7[0x1f];
              unaff_r7[0x1f] = iVar3 + 1;
              (*(code *)unaff_r7[0xb])(0x25,unaff_r7[10],iVar3,unaff_r7[9]);
              unaff_r7[8] = unaff_r7[8] + 1;
              break;
            default:
              goto FUN_0c8ca2da;
            case 0x45:
            case 0x47:
            case 0x65:
            case 0x67:
              uVar10 = FUN_0ca9d35c(*(undefined4 *)(unaff_r7[0x2d] + unaff_r7[0x1e] * 0xc + 4));
              *(undefined8 *)(unaff_r7 + 0xc) = uVar10;
              if ((*(char *)unaff_r7[8] == 'g') || (*(char *)unaff_r7[8] == 'G')) {
                unaff_r7[0x23] = unaff_r7[0x23] | 0x800;
              }
              if ((*(char *)unaff_r7[8] == 'E') || (*(char *)unaff_r7[8] == 'G')) {
                unaff_r7[0x23] = unaff_r7[0x23] | 0x20;
              }
              iVar3 = FUN_0c8c9298((int)*(undefined8 *)(unaff_r7 + 0xc),unaff_r7[0xb],unaff_r7[10],
                                   unaff_r7[0x1f],unaff_r7[9]);
              unaff_r7[0x1f] = iVar3;
              unaff_r7[8] = unaff_r7[8] + 1;
              unaff_r7[0x1e] = unaff_r7[0x1e] + 1;
              break;
            case 0x46:
            case 0x66:
              uVar10 = FUN_0ca9d35c(*(undefined4 *)(unaff_r7[0x2d] + unaff_r7[0x1e] * 0xc + 4));
              *(undefined8 *)(unaff_r7 + 0xe) = uVar10;
              if (*(char *)unaff_r7[8] == 'F') {
                unaff_r7[0x23] = unaff_r7[0x23] | 0x20;
              }
              iVar3 = FUN_0c8c8de8((int)*(undefined8 *)(unaff_r7 + 0xe),unaff_r7[0xb],unaff_r7[10],
                                   unaff_r7[0x1f],unaff_r7[9]);
              unaff_r7[0x1f] = iVar3;
              unaff_r7[8] = unaff_r7[8] + 1;
              unaff_r7[0x1e] = unaff_r7[0x1e] + 1;
              break;
            case 0x58:
            case 0x62:
            case 100:
FUN_0c8c9c8e:
              if ((*(char *)unaff_r7[8] == 'x') || (*(char *)unaff_r7[8] == 'X')) {
                unaff_r7[0x1d] = 0x10;
              }
              else if (*(char *)unaff_r7[8] == 'o') {
                unaff_r7[0x1d] = 8;
              }
              else if (*(char *)unaff_r7[8] == 'b') {
                unaff_r7[0x1d] = 2;
              }
              else {
                unaff_r7[0x1d] = 10;
                unaff_r7[0x23] = unaff_r7[0x23] & 0xffffffef;
              }
              if (*(char *)unaff_r7[8] == 'X') {
                unaff_r7[0x23] = unaff_r7[0x23] | 0x20;
              }
              if ((*(char *)unaff_r7[8] != 'i') && (*(char *)unaff_r7[8] != 'd')) {
                unaff_r7[0x23] = unaff_r7[0x23] & 0xfffffff3;
              }
              if ((unaff_r7[0x23] & 0x400U) != 0) {
                unaff_r7[0x23] = unaff_r7[0x23] & 0xfffffffe;
              }
              if ((*(char *)unaff_r7[8] == 'i') || (*(char *)unaff_r7[8] == 'd')) {
                unaff_r7[0x14] = (int)*(float *)(unaff_r7[0x2d] + unaff_r7[0x1e] * 0xc + 4);
                unaff_r7[0x1e] = unaff_r7[0x1e] + 1;
                if ((unaff_r7[0x23] & 0x200U) == 0) {
                  if ((unaff_r7[0x23] & 0x100U) == 0) {
                    if ((unaff_r7[0x23] & 0x40U) == 0) {
                      if ((unaff_r7[0x23] & 0x80U) == 0) {
                        uVar4 = unaff_r7[0x14];
                      }
                      else {
                        uVar4 = (uint)(short)unaff_r7[0x14];
                      }
                    }
                    else {
                      uVar4 = unaff_r7[0x14] & 0xff;
                    }
                    unaff_r7[0x13] = uVar4;
                    iVar3 = FUN_0c8c8c3e(unaff_r7[0xb],unaff_r7[10],unaff_r7[0x1f],unaff_r7[9]);
                    unaff_r7[0x1f] = iVar3;
                  }
                  else {
                    unaff_r7[0x12] = unaff_r7[0x14];
                    iVar3 = FUN_0c8c8c3e(unaff_r7[0xb],unaff_r7[10],unaff_r7[0x1f],unaff_r7[9]);
                    unaff_r7[0x1f] = iVar3;
                  }
                }
                else {
                  *unaff_r7 = unaff_r7[0x14];
                  unaff_r7[1] = unaff_r7[0x14] >> 0x1f;
                  unaff_r7[0x10] = *unaff_r7;
                  unaff_r7[0x11] = unaff_r7[1];
                  unaff_r7[6] = unaff_r7[0x1d];
                  unaff_r7[7] = 0;
                  iVar3 = FUN_0c8c8d0a(unaff_r7[0xb],unaff_r7[10],unaff_r7[0x1f],unaff_r7[9]);
                  unaff_r7[0x1f] = iVar3;
                }
              }
              else {
                unaff_r7[0x16] = (int)*(float *)(unaff_r7[0x2d] + unaff_r7[0x1e] * 0xc + 4);
                unaff_r7[0x1e] = unaff_r7[0x1e] + 1;
                if ((unaff_r7[0x23] & 0x200U) == 0) {
                  if ((unaff_r7[0x23] & 0x100U) == 0) {
                    if ((unaff_r7[0x23] & 0x40U) == 0) {
                      if ((unaff_r7[0x23] & 0x80U) == 0) {
                        uVar4 = unaff_r7[0x16];
                      }
                      else {
                        uVar4 = unaff_r7[0x16] & 0xffff;
                      }
                    }
                    else {
                      uVar4 = unaff_r7[0x16] & 0xff;
                    }
                    unaff_r7[0x15] = uVar4;
                    iVar3 = FUN_0c8c8c3e(unaff_r7[0xb],unaff_r7[10],unaff_r7[0x1f],unaff_r7[9]);
                    unaff_r7[0x1f] = iVar3;
                  }
                  else {
                    iVar3 = FUN_0c8c8c3e(unaff_r7[0xb],unaff_r7[10],unaff_r7[0x1f],unaff_r7[9]);
                    unaff_r7[0x1f] = iVar3;
                  }
                }
                else {
                  unaff_r7[4] = unaff_r7[0x1d];
                  unaff_r7[5] = 0;
                  iVar3 = FUN_0c8c8d0a(unaff_r7[0xb],unaff_r7[10],unaff_r7[0x1f],unaff_r7[9]);
                  unaff_r7[0x1f] = iVar3;
                }
              }
              unaff_r7[8] = unaff_r7[8] + 1;
              break;
            case 99:
              unaff_r7[0x1c] = 1;
              if ((unaff_r7[0x23] & 2U) == 0) {
                while (uVar4 = unaff_r7[0x1c], unaff_r7[0x1c] = uVar4 + 1,
                      uVar4 < (uint)unaff_r7[0x22]) {
                  iVar3 = unaff_r7[0x1f];
                  unaff_r7[0x1f] = iVar3 + 1;
                  (*(code *)unaff_r7[0xb])(0x20,unaff_r7[10],iVar3,unaff_r7[9]);
                }
              }
              unaff_r7[0x17] = (int)*(float *)(unaff_r7[0x2d] + unaff_r7[0x1e] * 0xc + 4);
              iVar3 = unaff_r7[0x1f];
              unaff_r7[0x1f] = iVar3 + 1;
              (*(code *)unaff_r7[0xb])(unaff_r7[0x17] & 0xff,unaff_r7[10],iVar3,unaff_r7[9]);
              if ((unaff_r7[0x23] & 2U) != 0) {
                while (uVar4 = unaff_r7[0x1c], unaff_r7[0x1c] = uVar4 + 1,
                      uVar4 < (uint)unaff_r7[0x22]) {
                  iVar3 = unaff_r7[0x1f];
                  unaff_r7[0x1f] = iVar3 + 1;
                  (*(code *)unaff_r7[0xb])(0x20,unaff_r7[10],iVar3,unaff_r7[9]);
                }
              }
              unaff_r7[8] = unaff_r7[8] + 1;
              unaff_r7[0x1e] = unaff_r7[0x1e] + 1;
            }
          }
        }
        else {
          if ((0x78 < bVar1) || (bVar1 < 0x69)) goto FUN_0c8ca2da;
          uVar4 = 1 << (uint)(byte)(bVar1 + 0x97);
          uVar6 = uVar4 & 0x9041;
          bVar8 = uVar6 != 0;
          if (bVar8) {
            uVar6 = 1;
          }
          cVar5 = (char)uVar6;
          if (!bVar8) {
            cVar5 = '\0';
          }
          if (cVar5 != '\0') goto FUN_0c8c9c8e;
          if ((uVar4 & 0x80) == 0) {
            uVar4 = uVar4 & 0x400;
            bVar8 = uVar4 != 0;
            if (bVar8) {
              uVar4 = 1;
            }
            cVar5 = (char)uVar4;
            if (!bVar8) {
              cVar5 = '\0';
            }
            if (cVar5 == '\0') goto FUN_0c8ca2da;
            unaff_r7[0x1b] = *(int *)(unaff_r7[0x2d] + unaff_r7[0x1e] * 0xc + 4);
            if (unaff_r7[0x21] == 0) {
              iVar3 = -1;
            }
            else {
              iVar3 = unaff_r7[0x21];
            }
            iVar3 = FUN_0c8c889a(unaff_r7[0x1b],iVar3);
            unaff_r7[0x1a] = iVar3;
            if ((unaff_r7[0x23] & 0x400U) != 0) {
              uVar4 = unaff_r7[0x21];
              if ((uint)unaff_r7[0x1a] <= (uint)unaff_r7[0x21]) {
                uVar4 = unaff_r7[0x1a];
              }
              unaff_r7[0x1a] = uVar4;
            }
            if ((unaff_r7[0x23] & 2U) == 0) {
              while (uVar4 = unaff_r7[0x1a], unaff_r7[0x1a] = uVar4 + 1,
                    uVar4 < (uint)unaff_r7[0x22]) {
                iVar3 = unaff_r7[0x1f];
                unaff_r7[0x1f] = iVar3 + 1;
                (*(code *)unaff_r7[0xb])(0x20,unaff_r7[10],iVar3,unaff_r7[9]);
              }
            }
            while ((*(char *)unaff_r7[0x1b] != '\0' &&
                   (((unaff_r7[0x23] & 0x400U) == 0 ||
                    (iVar3 = unaff_r7[0x21], unaff_r7[0x21] = iVar3 + -1, iVar3 != 0))))) {
              puVar7 = (undefined1 *)unaff_r7[0x1b];
              unaff_r7[0x1b] = (int)(puVar7 + 1);
              uVar2 = *puVar7;
              iVar3 = unaff_r7[0x1f];
              unaff_r7[0x1f] = iVar3 + 1;
              (*(code *)unaff_r7[0xb])(uVar2,unaff_r7[10],iVar3,unaff_r7[9]);
            }
            if ((unaff_r7[0x23] & 2U) != 0) {
              while (uVar4 = unaff_r7[0x1a], unaff_r7[0x1a] = uVar4 + 1,
                    uVar4 < (uint)unaff_r7[0x22]) {
                iVar3 = unaff_r7[0x1f];
                unaff_r7[0x1f] = iVar3 + 1;
                (*(code *)unaff_r7[0xb])(0x20,unaff_r7[10],iVar3,unaff_r7[9]);
              }
            }
            unaff_r7[8] = unaff_r7[8] + 1;
            unaff_r7[0x1e] = unaff_r7[0x1e] + 1;
          }
          else {
            unaff_r7[0x22] = 8;
            unaff_r7[0x23] = unaff_r7[0x23] | 0x21;
            *(undefined1 *)((int)unaff_r7 + 0x67) = 0;
            fVar9 = *(float *)(unaff_r7[0x2d] + unaff_r7[0x1e] * 0xc + 4);
            unaff_r7[0x18] = (uint)(0.0 < fVar9) * (int)fVar9;
            if (*(char *)((int)unaff_r7 + 0x67) == '\0') {
              iVar3 = FUN_0c8c8c3e(unaff_r7[0xb],unaff_r7[10],unaff_r7[0x1f],unaff_r7[9]);
              unaff_r7[0x1f] = iVar3;
            }
            else {
              unaff_r7[2] = unaff_r7[0x18];
              unaff_r7[3] = 0;
              iVar3 = FUN_0c8c8d0a(unaff_r7[0xb],unaff_r7[10],unaff_r7[0x1f],unaff_r7[9]);
              unaff_r7[0x1f] = iVar3;
            }
            unaff_r7[8] = unaff_r7[8] + 1;
            unaff_r7[0x1e] = unaff_r7[0x1e] + 1;
          }
        }
      }
      while( true ) {
        while( true ) {
          if (*(char *)unaff_r7[8] == '\0') {
            if ((uint)unaff_r7[0x1f] < (uint)unaff_r7[9]) {
              iVar3 = unaff_r7[0x1f];
            }
            else {
              iVar3 = unaff_r7[9] + -1;
            }
            (*(code *)unaff_r7[0xb])(0,unaff_r7[10],iVar3,unaff_r7[9]);
            return unaff_r7[0x1f];
          }
          if (*(char *)unaff_r7[8] == '%') break;
          uVar2 = *(undefined1 *)unaff_r7[8];
          iVar3 = unaff_r7[0x1f];
          unaff_r7[0x1f] = iVar3 + 1;
          (*(code *)unaff_r7[0xb])(uVar2,unaff_r7[10],iVar3,unaff_r7[9]);
          unaff_r7[8] = unaff_r7[8] + 1;
        }
        unaff_r7[8] = unaff_r7[8] + 1;
        if (*(char *)unaff_r7[8] != '%') break;
        uVar2 = *(undefined1 *)unaff_r7[8];
        iVar3 = unaff_r7[0x1f];
        unaff_r7[0x1f] = iVar3 + 1;
        (*(code *)unaff_r7[0xb])(uVar2,unaff_r7[10],iVar3,unaff_r7[9]);
        unaff_r7[8] = unaff_r7[8] + 1;
      }
      unaff_r7[0x23] = 0;
    }
    switch(*(undefined1 *)unaff_r7[8]) {
    case 0x20:
      unaff_r7[0x23] = unaff_r7[0x23] | 8;
      unaff_r7[8] = unaff_r7[8] + 1;
      unaff_r7[0x20] = 1;
      break;
    default:
      unaff_r7[0x20] = 0;
      break;
    case 0x23:
      unaff_r7[0x23] = unaff_r7[0x23] | 0x10;
      unaff_r7[8] = unaff_r7[8] + 1;
      unaff_r7[0x20] = 1;
      break;
    case 0x2b:
      unaff_r7[0x23] = unaff_r7[0x23] | 4;
      unaff_r7[8] = unaff_r7[8] + 1;
      unaff_r7[0x20] = 1;
      break;
    case 0x2d:
      unaff_r7[0x23] = unaff_r7[0x23] | 2;
      unaff_r7[8] = unaff_r7[8] + 1;
      unaff_r7[0x20] = 1;
      break;
    case 0x30:
      goto code_r0x0c8c9878;
    }
  } while( true );
}


