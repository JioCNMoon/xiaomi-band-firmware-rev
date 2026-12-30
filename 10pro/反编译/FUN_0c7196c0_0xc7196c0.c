// FUN_0c7196c0 @ 0xc7196c0  (thumb)

uint FUN_0c7196c0(uint param_1,int param_2,uint param_3,uint param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  byte *pbVar7;
  char *pcVar8;
  int iVar9;
  int *piVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  uint uVar14;
  uint uVar15;
  bool bVar16;
  char cVar17;
  
  if (-1 < (int)((uint)bRam200defe4 << 0x1a)) {
    return param_1;
  }
  iVar4 = FUN_0c717e94();
  if (iVar4 == 0) {
    iVar4 = FUN_0c714708(0x2cc238b4);
    if (iVar4 == 0) {
      return 0;
    }
    uVar3 = 0x2cc23dc0;
    goto code_r0x0c6427d0;
  }
  *(undefined1 *)(iVar4 + 0x150) = 0;
  FUN_0c641e9c(*(undefined4 *)(iVar4 + 0x134));
  uVar5 = FUN_0c714708(0x2cc238b4);
  piVar13 = (int *)(iVar4 + 0x110);
  if (2 < uVar5) {
    iVar2 = FUN_0c64288c();
    iVar2 = iVar2 - *(int *)(iVar4 + 0x154);
    FUN_0c6427d0(0x2cc23dec,iVar2 / 1000,iVar2 * 0x10624dd3);
  }
  if (param_2 == 0) {
    pcVar8 = (char *)0x200e1724;
    if (*(char *)(iVar4 + 300) == '\0') {
      cVar17 = '\x03';
    }
    else {
      cVar17 = '\x02';
      pcVar8 = (char *)0x200e16e4;
    }
    if (*(char *)(iVar4 + 0x151) == '\0') {
      if (((*(ushort *)(pcVar8 + 2) <= param_3) && (param_3 <= *(ushort *)(pcVar8 + 4))) &&
         (*(ushort *)(pcVar8 + 6) == param_4)) goto LAB_0c71973c;
      if (((*(ushort *)(pcVar8 + 0x22) <= param_3) && (param_3 <= *(ushort *)(pcVar8 + 0x24))) &&
         (*(ushort *)(pcVar8 + 0x26) == param_4)) {
        pcVar8 = pcVar8 + 0x20;
        goto LAB_0c71973c;
      }
      if (((cVar17 == '\x03') && (*(ushort *)(pcVar8 + 0x42) <= param_3)) &&
         (param_3 <= *(ushort *)(pcVar8 + 0x44))) {
        if (*(ushort *)(pcVar8 + 0x46) == param_4) {
          pcVar8 = pcVar8 + 0x40;
          goto LAB_0c71973c;
        }
      }
      else {
LAB_0c719890:
        cVar17 = '\x03';
      }
    }
    else {
      if (((param_3 < *(ushort *)(pcVar8 + 0x12)) || (*(ushort *)(pcVar8 + 0x14) < param_3)) ||
         (*(ushort *)(pcVar8 + 0x16) != param_4)) {
        if (((param_3 < *(ushort *)(pcVar8 + 0x32)) || (*(ushort *)(pcVar8 + 0x34) < param_3)) ||
           (*(ushort *)(pcVar8 + 0x36) != param_4)) {
          if (cVar17 != '\x03') goto LAB_0c719890;
          if (((param_3 < *(ushort *)(pcVar8 + 0x52)) || (*(ushort *)(pcVar8 + 0x54) < param_3)) ||
             (*(ushort *)(pcVar8 + 0x56) != param_4)) goto LAB_0c7197f8;
          pcVar8 = pcVar8 + 0x50;
        }
        else {
          pcVar8 = pcVar8 + 0x30;
        }
      }
      else {
        pcVar8 = pcVar8 + 0x10;
      }
LAB_0c71973c:
      uVar5 = FUN_0c714708(0x2cc238b4);
      if (3 < uVar5) {
        FUN_0c6427d0(0x2cc23e8c,0x2cd9e670,param_3,*pcVar8);
      }
      cVar17 = *pcVar8;
    }
LAB_0c7197f8:
    *(char *)(iVar4 + 0x12e) = cVar17;
    if (*(char *)(iVar4 + 0x12d) == cVar17) {
      uVar5 = FUN_0c714708(0x2cc238b4);
      if (3 < uVar5) {
        FUN_0c6427d0(0x2cc23eac,0x2cd9e698,cVar17);
      }
      uVar5 = FUN_0c718c68(piVar13,cVar17);
      if (cVar17 == '\x01') {
        uVar5 = FUN_0c714708(0x2cc238b4);
        if (3 < uVar5) {
          FUN_0c6427d0(0x2cc23ed0,0x2cd9e698);
        }
        iVar4 = *(int *)(iVar4 + 0x140);
        uVar5 = 15000;
      }
      else {
        if (cVar17 != '\0') {
          return uVar5;
        }
        iVar9 = *(int *)(iVar4 + 0x120);
        iVar2 = 0;
        if (iVar4 + 0x11c != iVar9) {
          do {
            iVar9 = *(int *)(iVar9 + 4);
            iVar2 = iVar2 + 1;
          } while (iVar4 + 0x11c != iVar9);
          if (iVar2 != 0) {
            return uVar5;
          }
        }
        uVar5 = FUN_0c714708(0x2cc238b4);
        cVar17 = 2 < uVar5;
        if (3 < uVar5) {
          FUN_0c6427d0(0x2cc23ef8,0x2cd9e698);
        }
        uVar5 = (int)(char)bRam200defe4 >> 0x20 & 3000;
        if (cVar17 == '\0') {
          uVar5 = 7000;
        }
        iVar4 = *(int *)(iVar4 + 0x13c);
      }
      goto FUN_0c641e00;
    }
    uVar5 = FUN_0c714708(0x2cc238b4);
    if (3 < uVar5) {
      FUN_0c6427d0(0x2cc23f38,0x2cd9e698,*(undefined1 *)(iVar4 + 0x12d),cVar17);
    }
    uVar5 = (uint)*(byte *)(iVar4 + 0x12d);
    uVar6 = FUN_0c714708(0x2cc238b4);
    if (3 < uVar6) {
      uVar6 = FUN_0c6427d0(0x2cc23a60,0x2cd9e6ec,uVar5);
    }
  }
  else {
    iVar2 = FUN_0c714708(0x2cc238b4);
    if (iVar2 != 0) {
      FUN_0c6427d0(0x2cc23e08,0x2cd9e698);
    }
    if (*(char *)(iVar4 + 0x12d) == *(char *)(iVar4 + 0x12f)) {
      uVar5 = FUN_0c714708(0x2cc238b4);
      if (3 < uVar5) {
        FUN_0c6427d0(0x2cc23e30,0x2cd9e698);
      }
      cVar17 = *(char *)(iVar4 + 0x12f);
      uVar5 = FUN_0c714708(0x2cc238b4);
      if (3 < uVar5) {
        uVar5 = FUN_0c6427d0(0x2cc238c0,0x2cd9e684);
      }
      if (piVar13 == (int *)0x0) {
        return uVar5;
      }
      if (cVar17 != '\x03') {
        pcVar8 = (char *)0x200e16e4;
        bVar16 = *(char *)(iVar4 + 300) != '\0';
        if (bVar16) {
          uVar5 = 2;
        }
        else {
          pcVar8 = (char *)0x200e1724;
        }
        if (!bVar16) {
          uVar5 = 3;
        }
        if (*(char *)(iVar4 + 0x151) == '\0') {
          if (*pcVar8 != cVar17) {
            if (pcVar8[0x20] == cVar17) {
              pcVar8 = pcVar8 + 0x20;
            }
            else {
              if ((uVar5 != 3) || (pcVar8[0x40] != cVar17)) goto LAB_0c718b84;
              pcVar8 = pcVar8 + 0x40;
            }
          }
          if ((int)(uint)*(ushort *)(pcVar8 + 0xe) <= *(int *)(iVar4 + 0x14c)) {
            *(undefined4 *)(iVar4 + 0x14c) = 0;
            *(undefined1 *)(iVar4 + 0x151) = 1;
            uVar5 = FUN_0c714708(0x2cc238b4);
            if (3 < uVar5) {
              FUN_0c6427d0(0x2cc23938);
            }
          }
        }
        else {
          if (pcVar8[0x10] == cVar17) {
            pcVar8 = pcVar8 + 0x10;
          }
          else if (pcVar8[0x30] == cVar17) {
            pcVar8 = pcVar8 + 0x30;
          }
          else {
            if ((uVar5 != 3) || (pcVar8[0x50] != cVar17)) goto LAB_0c718b84;
            pcVar8 = pcVar8 + 0x50;
          }
          if ((int)(uint)*(ushort *)(pcVar8 + 0xe) <= *(int *)(iVar4 + 0x14c)) {
            *(undefined4 *)(iVar4 + 0x14c) = 0;
            *(undefined1 *)(iVar4 + 0x151) = 0;
            iVar4 = FUN_0c714708(0x2cc238b4);
            if (iVar4 == 0) {
              return 0;
            }
            uVar3 = 0x2cc23908;
            goto code_r0x0c6427d0;
          }
        }
        uVar5 = FUN_0c714708(0x2cc238b4);
        if (3 < uVar5) {
          FUN_0c6427d0(0x2cc2395c,cVar17);
        }
        *(char *)(iVar4 + 0x130) = cVar17;
        uVar5 = (uint)*(ushort *)(pcVar8 + 0xc);
        iVar4 = *(int *)(iVar4 + 0x138);
        goto FUN_0c641e00;
      }
LAB_0c718b84:
      iVar4 = FUN_0c714708(0x2cc238b4);
      if (iVar4 == 0) {
        return 0;
      }
      uVar3 = 0x2cc238dc;
      goto code_r0x0c6427d0;
    }
    uVar5 = FUN_0c714708(0x2cc238b4);
    if (3 < uVar5) {
      FUN_0c6427d0(0x2cc23e58,0x2cd9e698);
    }
    *(undefined4 *)(iVar4 + 0x14c) = 0;
    *(undefined1 *)(iVar4 + 0x151) = 0;
    uVar5 = (uint)*(byte *)(iVar4 + 0x12d);
    uVar6 = FUN_0c714708(0x2cc238b4);
    if (3 < uVar6) {
      uVar6 = FUN_0c6427d0(0x2cc23a60,0x2cd9e6ec,uVar5);
    }
  }
  if (uVar5 == 3) {
    return uVar6;
  }
  uVar1 = *(undefined2 *)(*piVar13 + 0xe);
  if (*(char *)(iVar4 + 0x150) != '\0') {
    uVar5 = FUN_0c714708(0x2cc238b4);
    if (uVar5 < 4) {
      return uVar5;
    }
    uVar3 = 0x2cc23988;
    goto code_r0x0c6427d0;
  }
  if (*(byte *)(iVar4 + 0x12e) == uVar5) {
    uVar6 = FUN_0c714708(0x2cc238b4);
    if (3 < uVar6) {
      FUN_0c6427d0(0x2cc239a8,uVar1);
    }
    FUN_0c642828(*(undefined4 *)(iVar4 + 0x118));
    piVar10 = *(int **)(iVar4 + 0x128);
    piVar12 = (int *)(iVar4 + 0x124);
    piVar11 = (int *)piVar10[1];
    if (piVar10 != piVar12) {
      if (uVar5 == 0) {
        do {
          if ((char)piVar10[4] != '\0') {
            if ((code *)piVar10[5] != (code *)0x0) {
              (*(code *)piVar10[5])(*(undefined2 *)(*piVar13 + 0xe),piVar10[3],1);
            }
            if (piVar10[3] != 0) {
              FUN_0c5f9cf0();
            }
            iVar2 = *piVar10;
            *(int *)piVar10[1] = iVar2;
            *(int *)(iVar2 + 4) = piVar10[1];
            *piVar10 = 0;
            piVar10[1] = 0;
            FUN_0c5f9cf0(piVar10);
          }
          bVar16 = piVar11 != piVar12;
          piVar10 = piVar11;
          piVar11 = (int *)piVar11[1];
        } while (bVar16);
      }
      else if (uVar5 - 1 < 2) {
        do {
          if (*(char *)(iVar4 + 300) == '\0') {
            if ((char)piVar10[4] == '\0') {
LAB_0c718d18:
              if ((code *)piVar10[5] != (code *)0x0) {
                (*(code *)piVar10[5])(*(undefined2 *)(*piVar13 + 0xe),piVar10[3],0);
              }
              if (piVar10[3] != 0) {
                FUN_0c5f9cf0();
              }
              iVar2 = *piVar10;
              *(int *)piVar10[1] = iVar2;
              *(int *)(iVar2 + 4) = piVar10[1];
              *piVar10 = 0;
              piVar10[1] = 0;
              FUN_0c5f9cf0(piVar10);
            }
          }
          else if (((char)piVar10[4] == '\0') && (uVar5 == 2)) goto LAB_0c718d18;
          bVar16 = piVar12 != piVar11;
          piVar10 = piVar11;
          piVar11 = (int *)piVar11[1];
        } while (bVar16);
      }
      else {
        do {
          if (*(char *)(iVar4 + 300) == '\0') {
            piVar13 = (int *)piVar11[1];
            if (piVar12 != piVar11) goto LAB_0c718cda;
            break;
          }
          bVar16 = piVar12 != piVar11;
          piVar11 = (int *)piVar11[1];
        } while (bVar16);
      }
    }
    iVar4 = *(int *)(iVar4 + 0x118);
FUN_0c642850:
    if (iVar4 != 0) {
      uVar5 = FUN_0c144f08();
      return uVar5;
    }
    uVar5 = FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468);
    return uVar5;
  }
  pbVar7 = (byte *)0x200e16e4;
  bVar16 = *(char *)(iVar4 + 300) != '\0';
  if (bVar16) {
    uVar6 = 2;
  }
  else {
    pbVar7 = (byte *)0x200e1724;
    uVar6 = uVar5;
  }
  if (!bVar16) {
    uVar6 = 3;
  }
  if (*(char *)(iVar4 + 0x151) == '\0') {
    if (*pbVar7 != uVar5) {
      if (pbVar7[0x20] == uVar5) {
        pbVar7 = pbVar7 + 0x20;
      }
      else {
        if ((uVar6 != 3) || (pbVar7[0x40] != uVar5)) goto LAB_0c718da0;
        pbVar7 = pbVar7 + 0x40;
      }
    }
  }
  else if (pbVar7[0x10] == uVar5) {
    pbVar7 = pbVar7 + 0x10;
  }
  else if (pbVar7[0x30] == uVar5) {
    pbVar7 = pbVar7 + 0x30;
  }
  else {
    if ((uVar6 != 3) || (pbVar7[0x50] != uVar5)) {
LAB_0c718da0:
      iVar4 = FUN_0c714708(0x2cc238b4);
      if (iVar4 == 0) {
        return 0;
      }
      uVar3 = 0x2cc238dc;
      goto code_r0x0c6427d0;
    }
    pbVar7 = pbVar7 + 0x50;
  }
  uVar15 = *(uint *)(pbVar7 + 2);
  uVar14 = *(uint *)(pbVar7 + 6);
  uVar6 = FUN_0c714708(0x2cc238b4);
  if (3 < uVar6) {
    FUN_0c6427d0(0x2cc239d8,uVar15 & 0xffff,uVar15 >> 0x10,uVar14 & 0xffff,uVar14 >> 0x10);
  }
  iVar2 = FUN_0c641ca4(uVar1,uVar15);
  if (iVar2 == 0) {
    *(char *)(iVar4 + 0x12f) = (char)uVar5;
    *(undefined1 *)(iVar4 + 0x150) = 1;
    uVar3 = FUN_0c64288c();
    *(undefined4 *)(iVar4 + 0x154) = uVar3;
    uVar5 = (uint)*(ushort *)(pbVar7 + 10);
    iVar4 = *(int *)(iVar4 + 0x134);
FUN_0c641e00:
    if (iVar4 == 0) {
      FUN_0c130d20(3,0x2cc109a8,0x2cc10980,0x2cd495b8);
      return 5;
    }
    *(int **)(iVar4 + 0x90) = piVar13;
    FUN_0c641480();
    FUN_0c21bd0c();
    if (*(char *)(iVar4 + 0x88) == '\x01') {
      iVar4 = FUN_0c223b84(iVar4,0xc701bc9,uVar5);
    }
    else {
      iVar4 = FUN_0c223b84(iVar4,0xc701bc9,uVar5);
    }
    if (iVar4 == 0) {
      return 0;
    }
    FUN_0c130d20(3,0x2cc10a14,0x2cc10980,0x2cd495b8);
    return 0x12;
  }
  iVar4 = FUN_0c714708(0x2cc238b4);
  if (iVar4 == 0) {
    return 0;
  }
  uVar3 = 0x2cc23a14;
code_r0x0c6427d0:
  uVar5 = FUN_0c130cf8(6,uVar3);
  return uVar5;
LAB_0c718cda:
  do {
    bVar16 = piVar12 != piVar13;
    piVar13 = (int *)piVar13[1];
  } while (bVar16);
  iVar4 = *(int *)(iVar4 + 0x118);
  goto FUN_0c642850;
}


