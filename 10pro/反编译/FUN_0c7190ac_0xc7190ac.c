// FUN_0c7190ac @ 0xc7190ac  (thumb)

uint FUN_0c7190ac(int *param_1)

{
  char cVar1;
  byte bVar2;
  undefined2 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  char *pcVar7;
  byte *pbVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  int *piVar12;
  uint uVar13;
  bool bVar14;
  
  uVar6 = FUN_0c714708(0x2cc238b4);
  if (3 < uVar6) {
    uVar6 = FUN_0c6427d0(0x2cc23a4c,0x2cd9e60c);
  }
  if (param_1 == (int *)0x0) {
    return uVar6;
  }
  *(undefined1 *)(param_1 + 0x10) = 0;
  if (*(char *)((int)param_1 + 0x1e) == *(char *)((int)param_1 + 0x1d)) {
    uVar6 = FUN_0c714708(0x2cc238b4);
    if (uVar6 < 4) {
      return uVar6;
    }
    uVar5 = 0x2cc23b40;
    goto code_r0x0c6427d0;
  }
  cVar1 = *(char *)((int)param_1 + 0x1f);
  if (cVar1 != *(char *)((int)param_1 + 0x1d)) {
    uVar6 = FUN_0c714708(0x2cc238b4);
    if (3 < uVar6) {
      FUN_0c6427d0(0x2cc23b74);
    }
    param_1[0xf] = 0;
    *(undefined1 *)((int)param_1 + 0x41) = 0;
    bVar2 = *(byte *)((int)param_1 + 0x1d);
    uVar11 = (uint)bVar2;
    uVar6 = FUN_0c714708(0x2cc238b4);
    if (3 < uVar6) {
      uVar6 = FUN_0c6427d0(0x2cc23a60,0x2cd9e6ec,uVar11);
    }
    if (uVar11 == 3) {
      return uVar6;
    }
    uVar3 = *(undefined2 *)(*param_1 + 0xe);
    if ((char)param_1[0x10] != '\0') {
      uVar6 = FUN_0c714708(0x2cc238b4);
      if (uVar6 < 4) {
        return uVar6;
      }
      uVar5 = 0x2cc23988;
      goto code_r0x0c6427d0;
    }
    if (*(byte *)((int)param_1 + 0x1e) == uVar11) {
      uVar6 = FUN_0c714708(0x2cc238b4);
      if (3 < uVar6) {
        FUN_0c6427d0(0x2cc239a8,uVar3);
      }
      FUN_0c642828(param_1[2]);
      piVar9 = (int *)param_1[6];
      piVar12 = param_1 + 5;
      piVar10 = (int *)piVar9[1];
      if (piVar9 != piVar12) {
        if (uVar11 == 0) {
          do {
            if ((char)piVar9[4] != '\0') {
              if ((code *)piVar9[5] != (code *)0x0) {
                (*(code *)piVar9[5])(*(undefined2 *)(*param_1 + 0xe),piVar9[3],1);
              }
              if (piVar9[3] != 0) {
                FUN_0c5f9cf0();
              }
              iVar4 = *piVar9;
              *(int *)piVar9[1] = iVar4;
              *(int *)(iVar4 + 4) = piVar9[1];
              *piVar9 = 0;
              piVar9[1] = 0;
              FUN_0c5f9cf0(piVar9);
            }
            bVar14 = piVar10 != piVar12;
            piVar9 = piVar10;
            piVar10 = (int *)piVar10[1];
          } while (bVar14);
        }
        else if (uVar11 - 1 < 2) {
          do {
            if ((char)param_1[7] == '\0') {
              if ((char)piVar9[4] == '\0') {
LAB_0c718d18:
                if ((code *)piVar9[5] != (code *)0x0) {
                  (*(code *)piVar9[5])(*(undefined2 *)(*param_1 + 0xe),piVar9[3],0);
                }
                if (piVar9[3] != 0) {
                  FUN_0c5f9cf0();
                }
                iVar4 = *piVar9;
                *(int *)piVar9[1] = iVar4;
                *(int *)(iVar4 + 4) = piVar9[1];
                *piVar9 = 0;
                piVar9[1] = 0;
                FUN_0c5f9cf0(piVar9);
              }
            }
            else if (((char)piVar9[4] == '\0') && (uVar11 == 2)) goto LAB_0c718d18;
            bVar14 = piVar12 != piVar10;
            piVar9 = piVar10;
            piVar10 = (int *)piVar10[1];
          } while (bVar14);
        }
        else {
          do {
            if ((char)param_1[7] == '\0') {
              piVar9 = (int *)piVar10[1];
              if (piVar12 != piVar10) goto LAB_0c718cda;
              break;
            }
            bVar14 = piVar12 != piVar10;
            piVar10 = (int *)piVar10[1];
          } while (bVar14);
        }
      }
      iVar4 = param_1[2];
      goto FUN_0c642850;
    }
    pbVar8 = (byte *)0x200e16e4;
    bVar14 = (char)param_1[7] != '\0';
    if (bVar14) {
      uVar6 = 2;
    }
    else {
      pbVar8 = (byte *)0x200e1724;
      uVar6 = uVar11;
    }
    if (!bVar14) {
      uVar6 = 3;
    }
    if (*(char *)((int)param_1 + 0x41) == '\0') {
      if (*pbVar8 != uVar11) {
        if (pbVar8[0x20] == uVar11) {
          pbVar8 = pbVar8 + 0x20;
        }
        else {
          if ((uVar6 != 3) || (pbVar8[0x40] != uVar11)) goto LAB_0c718da0;
          pbVar8 = pbVar8 + 0x40;
        }
      }
    }
    else if (pbVar8[0x10] == uVar11) {
      pbVar8 = pbVar8 + 0x10;
    }
    else if (pbVar8[0x30] == uVar11) {
      pbVar8 = pbVar8 + 0x30;
    }
    else {
      if ((uVar6 != 3) || (pbVar8[0x50] != uVar11)) {
LAB_0c718da0:
        iVar4 = FUN_0c714708(0x2cc238b4);
        if (iVar4 == 0) {
          return 0;
        }
        uVar5 = 0x2cc238dc;
        goto code_r0x0c6427d0;
      }
      pbVar8 = pbVar8 + 0x50;
    }
    uVar13 = *(uint *)(pbVar8 + 2);
    uVar11 = *(uint *)(pbVar8 + 6);
    uVar6 = FUN_0c714708(0x2cc238b4);
    if (3 < uVar6) {
      FUN_0c6427d0(0x2cc239d8,uVar13 & 0xffff,uVar13 >> 0x10,uVar11 & 0xffff,uVar11 >> 0x10);
    }
    iVar4 = FUN_0c641ca4(uVar3,uVar13);
    if (iVar4 != 0) {
      iVar4 = FUN_0c714708(0x2cc238b4);
      if (iVar4 == 0) {
        return 0;
      }
      uVar5 = 0x2cc23a14;
      goto code_r0x0c6427d0;
    }
    *(byte *)((int)param_1 + 0x1f) = bVar2;
    *(undefined1 *)(param_1 + 0x10) = 1;
    iVar4 = FUN_0c64288c();
    param_1[0x11] = iVar4;
    uVar3 = *(undefined2 *)(pbVar8 + 10);
    iVar4 = param_1[9];
    goto FUN_0c641e00;
  }
  uVar6 = FUN_0c714708(0x2cc238b4);
  if (3 < uVar6) {
    uVar6 = FUN_0c6427d0(0x2cc238c0,0x2cd9e684);
  }
  if (param_1 == (int *)0x0) {
    return uVar6;
  }
  if (cVar1 == '\x03') {
LAB_0c718b84:
    iVar4 = FUN_0c714708(0x2cc238b4);
    if (iVar4 == 0) {
      return 0;
    }
    uVar5 = 0x2cc238dc;
code_r0x0c6427d0:
    uVar6 = FUN_0c130cf8(6,uVar5);
    return uVar6;
  }
  pcVar7 = (char *)0x200e16e4;
  bVar14 = (char)param_1[7] != '\0';
  if (bVar14) {
    uVar6 = 2;
  }
  else {
    pcVar7 = (char *)0x200e1724;
  }
  if (!bVar14) {
    uVar6 = 3;
  }
  if (*(char *)((int)param_1 + 0x41) == '\0') {
    if (*pcVar7 != cVar1) {
      if (pcVar7[0x20] == cVar1) {
        pcVar7 = pcVar7 + 0x20;
      }
      else {
        if ((uVar6 != 3) || (pcVar7[0x40] != cVar1)) goto LAB_0c718b84;
        pcVar7 = pcVar7 + 0x40;
      }
    }
    if ((int)(uint)*(ushort *)(pcVar7 + 0xe) <= param_1[0xf]) {
      param_1[0xf] = 0;
      *(undefined1 *)((int)param_1 + 0x41) = 1;
      uVar6 = FUN_0c714708(0x2cc238b4);
      if (3 < uVar6) {
        FUN_0c6427d0(0x2cc23938);
      }
    }
  }
  else {
    if (pcVar7[0x10] == cVar1) {
      pcVar7 = pcVar7 + 0x10;
    }
    else if (pcVar7[0x30] == cVar1) {
      pcVar7 = pcVar7 + 0x30;
    }
    else {
      if ((uVar6 != 3) || (pcVar7[0x50] != cVar1)) goto LAB_0c718b84;
      pcVar7 = pcVar7 + 0x50;
    }
    if ((int)(uint)*(ushort *)(pcVar7 + 0xe) <= param_1[0xf]) {
      param_1[0xf] = 0;
      *(undefined1 *)((int)param_1 + 0x41) = 0;
      iVar4 = FUN_0c714708(0x2cc238b4);
      if (iVar4 == 0) {
        return 0;
      }
      uVar5 = 0x2cc23908;
      goto code_r0x0c6427d0;
    }
  }
  uVar6 = FUN_0c714708(0x2cc238b4);
  if (3 < uVar6) {
    FUN_0c6427d0(0x2cc2395c,cVar1);
  }
  *(char *)(param_1 + 8) = cVar1;
  uVar3 = *(undefined2 *)(pcVar7 + 0xc);
  iVar4 = param_1[10];
FUN_0c641e00:
  if (iVar4 == 0) {
    FUN_0c130d20(3,0x2cc109a8,0x2cc10980,0x2cd495b8);
    return 5;
  }
  *(int **)(iVar4 + 0x90) = param_1;
  FUN_0c641480();
  FUN_0c21bd0c();
  if (*(char *)(iVar4 + 0x88) == '\x01') {
    iVar4 = FUN_0c223b84(iVar4,0xc701bc9,uVar3);
  }
  else {
    iVar4 = FUN_0c223b84(iVar4,0xc701bc9,uVar3);
  }
  if (iVar4 == 0) {
    return 0;
  }
  FUN_0c130d20(3,0x2cc10a14,0x2cc10980,0x2cd495b8);
  return 0x12;
LAB_0c718cda:
  do {
    bVar14 = piVar12 != piVar9;
    piVar9 = (int *)piVar9[1];
  } while (bVar14);
  iVar4 = param_1[2];
FUN_0c642850:
  if (iVar4 != 0) {
    uVar6 = FUN_0c144f08();
    return uVar6;
  }
  uVar6 = FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468);
  return uVar6;
}


