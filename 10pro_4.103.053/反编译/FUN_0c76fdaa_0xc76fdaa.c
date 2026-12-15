// FUN_0c76fdaa @ 0xc76fdaa  (thumb)

uint FUN_0c76fdaa(uint param_1,int param_2,uint param_3,undefined4 param_4,undefined4 param_5,
                 undefined4 param_6,undefined4 param_7,undefined4 param_8,undefined4 param_9,
                 undefined4 param_10,undefined4 param_11,undefined4 param_12,undefined4 param_13,
                 undefined4 param_14,int *param_15,int param_16)

{
  undefined1 uVar1;
  byte bVar2;
  ushort uVar3;
  undefined2 uVar4;
  int iVar5;
  uint uVar6;
  undefined4 *puVar7;
  int iVar8;
  uint uVar9;
  uint *puVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  int *piVar13;
  uint uVar14;
  undefined4 uVar15;
  int *piVar16;
  char cVar17;
  undefined8 uVar18;
  longlong lVar19;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  *(uint *)(param_16 + 0x58) = param_3;
  *(undefined4 *)(param_16 + 0x5c) = param_4;
  *(undefined4 *)(param_16 + 0x60) = param_7;
  *(undefined4 *)(param_16 + 100) = param_8;
  *(undefined4 *)(param_16 + 0x68) = param_9;
  *(undefined4 *)(param_16 + 0x6c) = param_10;
  *(undefined4 *)(param_16 + 0x70) = param_11;
  *(undefined4 *)(param_16 + 0x74) = param_12;
  *(undefined4 *)(param_16 + 0x78) = param_13;
  *(undefined4 *)(param_16 + 0x7c) = param_14;
  param_5 = param_3;
  param_6 = param_4;
  uVar18 = FUN_0c773940();
  *(undefined8 *)(param_16 + 0x18) = uVar18;
  iVar5 = FUN_0c76ba24(0xe);
  uVar11 = 0x2cc8ce1c;
  if (iVar5 == 0) {
    uVar11 = 0;
  }
  uVar12 = uVar11;
  uVar15 = 0x2cc8ce24;
  if (iVar5 != 0) {
    uVar12 = 1;
    uVar15 = uVar11;
  }
  *(char *)(param_16 + 6) = (char)uVar12;
  FUN_0ca4ef40(6,0,0x2cc8ce2c,0x2cca1904,0x2cddc688,uVar15);
  iVar5 = FUN_0c76ba24(0xd);
  if (iVar5 != 0) {
    iVar5 = 1;
  }
  *(char *)(param_16 + 5) = (char)iVar5;
  uVar3 = FUN_0c76ba24(5);
  if (0x7e < uVar3) {
    uVar3 = 0x7f;
  }
  *(char *)(param_16 + 4) = (char)uVar3;
  uVar1 = FUN_0c76ba24(0x12);
  FUN_0ca4ef40(6,0,0x2cc8ce50,0x2cca1904,0x2cddc634,0,uVar1);
  *(undefined1 *)(param_16 + 0x82) = uVar1;
  bVar2 = FUN_0c76ba24(0x13);
  uVar14 = (uint)bVar2;
  uVar9 = uVar14;
  uVar6 = FUN_0ca4ef40(6,0,0x2cc8ce50,0x2cca1904,0x2cddc634,1,uVar14);
  if (uVar14 != 0) {
    uVar14 = 1;
  }
  uVar4 = (undefined2)uVar14;
  *(byte *)(param_16 + 0x81) = bVar2;
  *(char *)(param_16 + 0x80) = (char)uVar14;
  if (param_2 != 2) {
    if (param_1 == 0x11) {
      uVar4 = 10;
    }
    if (param_1 == 0x11) {
      *(undefined2 *)(param_16 + 0xbc) = uVar4;
    }
    if ((param_5 & 0xff) == 0) {
      puVar7 = (undefined4 *)FUN_0c7a27f4(param_15,0x4c);
      if (puVar7 != (undefined4 *)0x0) {
        uVar11 = FUN_0c7a0e3c(puVar7,*puVar7,4);
        uVar4 = (undefined2)uVar11;
        switch(*puVar7) {
        case 0:
        case 0x36:
        case 0x37:
          *(undefined4 *)(param_16 + 0x8c) = uVar11;
          break;
        case 1:
        case 0x38:
          *(undefined4 *)(param_16 + 0x88) = uVar11;
          break;
        case 2:
          *(undefined4 *)(param_16 + 0x90) = uVar11;
          break;
        case 3:
          *(undefined2 *)(param_16 + 0x9e) = uVar4;
          break;
        case 4:
          *(undefined2 *)(param_16 + 0xa0) = uVar4;
          break;
        case 5:
          *(undefined2 *)(param_16 + 0xa2) = uVar4;
          break;
        default:
          FUN_0ca4ef40(3,0,0x2cc8ce70,0x2cca1904,0x2cddc600,*puVar7,uVar9);
        }
      }
      iVar5 = 6;
      if (param_15 != (int *)0x0) {
LAB_0c76ff48:
        if (iVar5 != 0xb) goto LAB_0c76ff4e;
code_r0x0c76ff4c:
        iVar5 = 0xc;
LAB_0c76ff4e:
        do {
          uVar11 = FUN_0c7a03ac(param_15,iVar5);
          iVar8 = FUN_0c7a0850();
          if (iVar8 == 0) goto LAB_0c76ff90;
          if (iVar5 == 0xe) {
            uVar1 = FUN_0c7a0e3c(uVar11,0xe,8);
            *(undefined1 *)(param_16 + 0x36) = uVar1;
            goto LAB_0c76ff96;
          }
          uVar9 = FUN_0c7a0e3c(uVar11,iVar5,4);
          switch(iVar5) {
          case 6:
            uVar4 = FUN_0c7a11d4(param_15);
            *(undefined2 *)(param_16 + 0x28) = uVar4;
            iVar5 = FUN_0c7a03ac(param_15,0x43);
            if ((iVar5 != 0) && (iVar5 = FUN_0c7a0850(), iVar5 != 0)) {
              *(undefined1 *)(param_16 + 0x37) = 1;
              FUN_0ca4ef40(6,0,0x2cc8cecc,0x2cca1904,0x2cddc5e8,*(undefined2 *)(param_16 + 0x28));
            }
            iVar5 = 7;
            break;
          case 7:
            goto code_r0x0c770252;
          case 8:
            goto code_r0x0c770276;
          case 9:
            goto code_r0x0c7702a4;
          case 10:
            goto code_r0x0c7702ca;
          default:
            goto LAB_0c76ff90;
          case 0xc:
            *(short *)(param_16 + 0x32) = (short)uVar9;
            uVar11 = FUN_0c7a03ac(param_15,0xd);
            iVar5 = FUN_0c7a0850();
            if (iVar5 == 0) {
              iVar5 = 0xd;
              goto LAB_0c76ff90;
            }
            uVar9 = FUN_0c7a0e3c(uVar11,0xd,4);
          case 0xd:
            iVar5 = 0xe;
            *(short *)(param_16 + 0x34) = (short)uVar9;
          }
        } while( true );
      }
      FUN_0ca4ef40(3,0,0x2cc8ce98,0x2cca1904,0x2cddc5e8,0,param_16 + 0x20);
      goto LAB_0c76ffe4;
    }
    if (param_15 != (int *)0x0) {
      piVar13 = param_15 + 2;
      piVar16 = (int *)((int)piVar13 + *param_15 * 0x12);
      if ((*param_15 * 9 & 0x7fffffffU) != 0) {
        do {
          if (*piVar13 == 0x1f) {
            uVar9 = FUN_0c7a0850(piVar13);
            if (uVar9 != 0) {
              *(undefined1 *)(param_16 + 0x84) = 1;
              return uVar9;
            }
            *(undefined1 *)(param_16 + 0x84) = 0;
            return 0;
          }
          piVar13 = (int *)((int)piVar13 + 0x12);
        } while (piVar13 != piVar16);
      }
    }
  }
  return uVar6;
code_r0x0c770252:
  *(short *)(param_16 + 0x2a) = (short)uVar9;
  uVar11 = FUN_0c7a03ac(param_15,8);
  iVar5 = FUN_0c7a0850();
  if (iVar5 != 0) {
    uVar9 = FUN_0c7a0e3c(uVar11,8,4);
code_r0x0c770276:
    *(float *)(param_16 + 0x2c) = (float)uVar9;
    uVar11 = FUN_0c7a03ac(param_15,9);
    iVar5 = FUN_0c7a0850();
    if (iVar5 == 0) {
      iVar5 = 9;
      goto LAB_0c76ff90;
    }
    uVar9 = FUN_0c7a0e3c(uVar11,9,4);
code_r0x0c7702a4:
    *(char *)(param_16 + 0x30) = (char)uVar9;
    uVar11 = FUN_0c7a03ac(param_15,10);
    iVar5 = FUN_0c7a0850();
    if (iVar5 == 0) {
      iVar5 = 10;
      goto LAB_0c76ff90;
    }
    uVar9 = FUN_0c7a0e3c(uVar11,10,4);
code_r0x0c7702ca:
    *(char *)(param_16 + 0x31) = (char)uVar9;
    goto code_r0x0c76ff4c;
  }
  iVar5 = 8;
LAB_0c76ff90:
  iVar5 = iVar5 + 1;
  if (iVar5 == 0xf) goto LAB_0c76ff96;
  goto LAB_0c76ff48;
LAB_0c76ff96:
  iVar5 = FUN_0c7a03ac(param_15,0);
  if (iVar5 != 0) {
    uVar11 = FUN_0c7a0e3c(iVar5,0,5);
    *(undefined4 *)(param_16 + 0x20) = uVar11;
  }
  iVar5 = FUN_0c7a03ac(param_15,0x36);
  if (iVar5 != 0) {
    uVar11 = FUN_0c7a0e3c(iVar5,0x36,5);
    *(undefined4 *)(param_16 + 0x20) = uVar11;
  }
  iVar5 = FUN_0c7a03ac(param_15,1);
  if (iVar5 != 0) {
    uVar11 = FUN_0c7a0e3c(iVar5,1,5);
    *(undefined4 *)(param_16 + 0x24) = uVar11;
  }
  iVar5 = FUN_0c778728(param_1);
  if (iVar5 != 0) {
    uStack_28 = 0;
    uStack_24 = 0;
    FUN_0c7989d8(param_1,&uStack_28);
    uVar11 = FUN_0c798c7c(&uStack_28,0);
    *(undefined4 *)(param_16 + 0x20) = uVar11;
    uVar11 = FUN_0c798c7c(&uStack_28,1);
    *(undefined4 *)(param_16 + 0x24) = uVar11;
  }
LAB_0c76ffe4:
  uVar1 = FUN_0c7a11ac(param_15,0x2a);
  *(undefined1 *)(param_16 + 5) = uVar1;
  iVar5 = FUN_0c7a27f4(param_15,0x2a);
  if (iVar5 != 0) {
    puVar7 = (undefined4 *)FUN_0c7a27f4(param_15,0x50);
    if (puVar7 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc8cefc,0x2cca1904,0x2cddc5d0);
    }
    else {
      uVar15 = *puVar7;
      uVar11 = FUN_0c7a0e3c(puVar7,uVar15,4);
      switch(uVar15) {
      case 0x2c:
      case 0x35:
        *(undefined4 *)(param_16 + 0xa8) = uVar11;
        break;
      case 0x2d:
        *(undefined4 *)(param_16 + 0xa4) = uVar11;
        break;
      case 0x2e:
        *(undefined4 *)(param_16 + 0xac) = uVar11;
        break;
      case 0x2f:
        *(undefined4 *)(param_16 + 0xb4) = uVar11;
        break;
      case 0x30:
        *(undefined4 *)(param_16 + 0xb0) = uVar11;
      }
      puVar7 = (undefined4 *)FUN_0c7a27f4(param_15,0x31);
      uVar4 = FUN_0c7a0e3c(puVar7,*puVar7,4);
      *(undefined2 *)(param_16 + 0xb8) = uVar4;
    }
  }
  if (*(char *)(param_16 + 5) != '\0') {
    *(undefined4 *)(param_16 + 0x28) = 0;
    *(undefined4 *)(param_16 + 0x2c) = 0;
    *(undefined1 *)(param_16 + 0x30) = 0;
    *(undefined4 *)(param_16 + 0x32) = 0;
  }
  if (param_15 != (int *)0x0) {
    iVar8 = *param_15;
    iVar5 = iVar8 << 3;
    if ((iVar8 * 9 & 0x7fffffffU) != 0) {
      cVar17 = '\0';
      piVar16 = param_15 + 2;
      do {
        switch(*piVar16) {
        case 0x12:
          piVar13 = (int *)FUN_0c7a2d00(param_15);
          if (piVar13 == (int *)0x0) {
            *(undefined1 *)(param_16 + 0x40) = 0;
          }
          else if (*piVar13 == 0x14) {
            uVar11 = FUN_0c7a0e3c(piVar13,0x14,4);
            *(undefined1 *)(param_16 + 0x40) = 1;
            *(undefined4 *)(param_16 + 0x44) = uVar11;
          }
          else {
            *(undefined1 *)(param_16 + 0x40) = 2;
            *(undefined4 *)(param_16 + 0x44) = 0;
          }
          break;
        default:
          goto LAB_0c7700ce;
        case 0x16:
          iVar5 = FUN_0c7a0850(piVar16);
          if (iVar5 == 0) {
            *(undefined4 *)(param_16 + 0x38) = 0;
            *(undefined1 *)(param_16 + 0x3c) = 0;
          }
          else {
            FUN_0c76fd50(param_15,param_16);
          }
          break;
        case 0x1a:
          lVar19 = FUN_0c76ba24(0xd);
          if (lVar19 == 0) {
            iVar5 = FUN_0c7a03ac(param_15,0x1b);
            if (iVar5 != 0) {
              uVar1 = FUN_0c7a0850();
              *(undefined1 *)(param_16 + 0x48) = uVar1;
              puVar10 = (uint *)FUN_0c7a1400(param_15);
              if (puVar10 != (uint *)0x0) {
                uVar9 = *puVar10;
                if (uVar9 == 0x1e) {
                  uVar11 = FUN_0c7a0e3c(puVar10,0x1e,4);
                  *(undefined4 *)(param_16 + 0x4c) = 0;
                  *(undefined1 *)(param_16 + 0x49) = 0;
                  *(undefined4 *)(param_16 + 0x50) = uVar11;
                }
                else if (uVar9 < 0x1f) {
                  if (uVar9 == 0x1c) {
                    *(undefined4 *)(param_16 + 0x4c) = 0;
                    *(undefined4 *)(param_16 + 0x50) = 0;
                    *(undefined1 *)(param_16 + 0x49) = 0;
                  }
                  else if (uVar9 == 0x1d) {
                    uStack_28 = FUN_0c7a0e3c(puVar10,0x1d,4);
                    *(undefined4 *)(param_16 + 0x50) = 0;
                    *(undefined1 *)(param_16 + 0x49) = 0;
                    *(undefined4 *)(param_16 + 0x4c) = uStack_28;
                  }
                }
                else if (uVar9 == 0x44) {
                  uVar11 = FUN_0c7a03ac(param_15,0x45);
                  uVar1 = FUN_0c7a0e3c(uVar11,0x45,4);
                  uVar11 = FUN_0c79f580(uVar1);
                  *(undefined4 *)(param_16 + 0x4c) = 0;
                  *(undefined4 *)(param_16 + 0x50) = uVar11;
                  *(undefined1 *)(param_16 + 0x49) = 1;
                }
              }
            }
            break;
          }
          goto LAB_0c7700ca;
        case 0x1f:
          uVar1 = FUN_0c7a0850(piVar16);
          *(undefined1 *)(param_16 + 0x84) = uVar1;
          break;
        case 0x23:
          iVar5 = FUN_0c7a0850(piVar16);
          if (iVar5 == 0) {
            *(undefined1 *)(param_16 + 7) = 0;
            FUN_0ca4ef40(6,0,0x2cc8cf3c,0x2cca1904,0x2cddc5b0);
          }
          else {
            *(undefined1 *)(param_16 + 7) = 1;
            FUN_0ca4ef40(6,0,0x2cc8cf18,0x2cca1904,0x2cddc5b0);
          }
        }
        cVar17 = cVar17 + '\x01';
        if (cVar17 == '\x05') break;
LAB_0c7700ca:
        iVar8 = *param_15;
        iVar5 = iVar8 << 3;
LAB_0c7700ce:
        piVar16 = (int *)((int)piVar16 + 0x12);
      } while (piVar16 != (int *)((int)(param_15 + 2) + (iVar5 + iVar8) * 2));
    }
  }
  if (param_1 == 0xd0) {
    iVar5 = FUN_0c7a03ac(param_15,0x45);
    uVar1 = FUN_0c7a0e3c(iVar5,0x45,4);
    FUN_0ca4ef40(6,0,0x2cc8cf60,0x2cca1904,0x2cddc618,uVar1);
    if (iVar5 == 0) {
      iVar5 = FUN_0c924c18(0xd0,10);
    }
    else {
      *(undefined1 *)(param_16 + 0xbc) = uVar1;
      iVar5 = FUN_0c924c18(0xd0,10);
    }
    if ((iVar5 != 0) && (iVar5 = FUN_0c7a27f4(param_15,0x20), iVar5 != 0)) {
      uVar4 = FUN_0c7a0e3c(iVar5,0x20,4);
      *(undefined2 *)(param_16 + 0xbc) = uVar4;
    }
  }
  else {
    iVar5 = FUN_0c924c18(param_1 & 0xffff,10);
    if ((iVar5 != 0) && (iVar5 = FUN_0c7a27f4(param_15,0x20), iVar5 != 0)) {
      uVar4 = FUN_0c7a0e3c(iVar5,0x20,4);
      *(undefined2 *)(param_16 + 0xbc) = uVar4;
    }
    if (param_1 == 0x32b) {
      uVar4 = FUN_0c772a08();
      *(undefined2 *)(param_16 + 0xbc) = uVar4;
    }
  }
  uVar9 = (uint)bRam2010e4e9;
  bRam2010e4e9 = 0;
  return uVar9;
}


