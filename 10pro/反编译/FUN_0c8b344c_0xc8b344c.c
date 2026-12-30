// FUN_0c8b344c @ 0xc8b344c  (thumb)

int FUN_0c8b344c(int param_1)

{
  byte bVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  byte bVar10;
  undefined4 uVar11;
  char *pcVar12;
  int iVar13;
  byte bVar14;
  bool bVar15;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 *puStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  int iStack_24;
  
  bVar10 = *(byte *)(param_1 + 0x25c);
  bVar1 = bVar10 & 1;
  bVar15 = (bVar10 & 1) == 0;
  if (bVar15) {
    bVar10 = bVar10 >> 1;
  }
  uVar9 = (uint)bVar10;
  if (bVar15) {
    pcVar12 = (char *)(param_1 + 0x25d);
  }
  else {
    uVar9 = *(uint *)(param_1 + 0x260);
    pcVar12 = *(char **)(param_1 + 0x264);
  }
  uStack_3c = 0;
  uStack_38 = 0;
  if (3 < (int)uVar9) {
    pcVar6 = pcVar12;
    uVar5 = uVar9;
    while (pcVar2 = (char *)func_0x0c4c8538(pcVar6,0x68,uVar5 - 3), pcVar2 != (char *)0x0) {
      pcVar6 = pcVar2 + 1;
      if ((((*pcVar2 == 'h') && (pcVar2[1] == 't')) && (pcVar2[2] == 't')) && (pcVar2[3] == 'p')) {
        if ((pcVar12 + uVar9 != pcVar2) && (pcVar12 == pcVar2)) {
          iVar7 = *(int *)(param_1 + 0x2cc);
          uVar11 = *(undefined4 *)(param_1 + 4);
          if (iVar7 == 0) goto LAB_0c8b350c;
          bVar10 = *(byte *)(param_1 + 0x268);
          bVar14 = bVar10 & 1;
          if (bVar1 != 0) {
            if ((bVar10 & 1) == 0) {
              if (uVar9 != bVar10 >> 1) goto LAB_0c8b379c;
              iVar4 = param_1 + 0x269;
            }
            else {
              uVar5 = *(uint *)(param_1 + 0x26c);
              if (uVar9 != uVar5) goto LAB_0c8b34e2;
              iVar4 = *(int *)(param_1 + 0x270);
            }
            iVar4 = FUN_0c130b48(pcVar12,iVar4,uVar9);
            if (iVar4 == 0) goto LAB_0c8b376c;
            goto LAB_0c8b378a;
          }
          if ((bVar10 & 1) == 0) {
            if (uVar9 != bVar10 >> 1) goto LAB_0c8b379c;
            iVar4 = param_1 + 0x269;
          }
          else {
            uVar5 = *(uint *)(param_1 + 0x26c);
            if (uVar9 != uVar5) goto LAB_0c8b34e2;
            iVar4 = *(int *)(param_1 + 0x270);
          }
          pcVar2 = (char *)(iVar4 + -1);
          pcVar6 = pcVar12 + -1;
          goto LAB_0c8b37e0;
        }
        break;
      }
      uVar5 = (int)(pcVar12 + uVar9) - (int)pcVar6;
      if ((int)uVar5 < 4) break;
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x28c) << 0x1f) < 0) {
    if ((uVar9 == *(uint *)(param_1 + 0x290)) &&
       (iVar7 = FUN_0c130b48(*(undefined4 *)(param_1 + 0x294),pcVar12,uVar9), iVar7 == 0)) {
LAB_0c8b35b8:
      iVar7 = FUN_0c863d78(*(undefined4 *)(param_1 + 0x2a4),pcVar12,&uStack_3c,&uStack_38);
      FUN_0c8b3228(param_1,iVar7,uStack_3c,uStack_38);
      return iVar7;
    }
  }
  else if (uVar9 == *(byte *)(param_1 + 0x28c) >> 1) {
    if (uVar9 != 0) {
      pcVar6 = (char *)(param_1 + 0x28c);
      pcVar2 = pcVar12;
      do {
        pcVar8 = pcVar2 + 1;
        pcVar6 = pcVar6 + 1;
        if (*pcVar6 != *pcVar2) goto LAB_0c8b356c;
        pcVar2 = pcVar8;
      } while (pcVar12 + uVar9 != pcVar8);
    }
    goto LAB_0c8b35b8;
  }
LAB_0c8b356c:
  FUN_0c8b3228(param_1,0,0);
  return 0;
  while (pcVar12 + (uVar9 - (int)pcVar6) + -1 != (char *)0x0) {
LAB_0c8b37e0:
    pcVar6 = pcVar6 + 1;
    pcVar2 = pcVar2 + 1;
    if (*pcVar6 != *pcVar2) goto LAB_0c8b378a;
  }
LAB_0c8b376c:
  iVar7 = FUN_0c978edc(uVar11,param_1);
  if (iVar7 != 0) {
    return 0;
  }
  iVar7 = *(int *)(param_1 + 0x2cc);
  if (iVar7 != 0) {
    bVar14 = *(byte *)(param_1 + 0x268) & 1;
LAB_0c8b378a:
    if (bVar14 == 0) {
LAB_0c8b379c:
      if (*(byte *)(param_1 + 0x268) >> 1 == 0) goto LAB_0c8b350c;
      uVar3 = *(undefined4 *)(param_1 + 4);
      iVar4 = param_1 + 0x269;
    }
    else {
      uVar5 = *(uint *)(param_1 + 0x26c);
LAB_0c8b34e2:
      if (uVar5 == 0) goto LAB_0c8b350c;
      uVar3 = *(undefined4 *)(param_1 + 4);
      iVar4 = *(int *)(param_1 + 0x270);
    }
    FUN_0c979184(uVar3,iVar4,param_1,iVar7,0);
    *(undefined4 *)(param_1 + 0x2cc) = 0;
    FUN_0c15d974(param_1 + 0x268,0x2cb31d9c);
  }
LAB_0c8b350c:
  uStack_34 = 0;
  FUN_0c978f2c(uVar11,&puStack_30);
  puStack_30 = &uStack_34;
  if ((int)((uint)*(byte *)(param_1 + 0x25c) << 0x1f) < 0) {
    iStack_2c = *(int *)(param_1 + 0x264);
  }
  else {
    iStack_2c = param_1 + 0x25d;
  }
  uStack_28 = 0xc973379;
  iStack_24 = param_1;
  FUN_0c15daf8(param_1 + 0x268,param_1 + 0x25c);
  uVar11 = FUN_0c978f38(uVar11,&puStack_30,param_1 + 0x2cc);
  switch(uVar11) {
  case 0:
    FUN_0c9089b4(2,0x2cca6e44,0x2cca6e28);
    FUN_0c8b3228(param_1,0,0);
    if ((int)((uint)*(byte *)(param_1 + 0x274) << 0x1f) < 0) {
      iVar7 = *(int *)(param_1 + 0x27c);
    }
    else {
      iVar7 = param_1 + 0x275;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x280) << 0x1f) < 0) {
      iVar4 = *(int *)(param_1 + 0x288);
    }
    else {
      iVar4 = param_1 + 0x281;
    }
    iVar4 = func_0x0c4c9518(iVar4,iVar7);
    if ((iVar4 != 0) && (FUN_0c15d974(param_1 + 0x280,iVar7), *(int *)(param_1 + 0x2a4) != 0)) {
      FUN_0c8b2f70(param_1,iVar7);
    }
    break;
  case 2:
    if ((int)((uint)*(byte *)(param_1 + 0x274) << 0x1f) < 0) {
      iVar7 = *(int *)(param_1 + 0x27c);
    }
    else {
      iVar7 = param_1 + 0x275;
    }
    if ((int)((uint)*(byte *)(param_1 + 0x280) << 0x1f) < 0) {
      iVar4 = *(int *)(param_1 + 0x288);
    }
    else {
      iVar4 = param_1 + 0x281;
    }
    iVar4 = func_0x0c4c9518(iVar4,iVar7);
    if ((iVar4 != 0) && (FUN_0c15d974(param_1 + 0x280,iVar7), *(int *)(param_1 + 0x2a4) != 0)) {
      iVar7 = FUN_0c8b2f70(param_1,iVar7);
      return iVar7;
    }
    break;
  default:
    FUN_0c9089b4(2,0x2cca6e44,0x2cca6e54,uVar11);
  case 1:
  case 3:
    iVar7 = FUN_0c863d78(*(undefined4 *)(param_1 + 0x2a4),uStack_34,&uStack_3c,&uStack_38);
    FUN_0c8b3228(param_1,iVar7,uStack_3c,uStack_38);
    uVar11 = uStack_34;
    if (iVar7 == 0) {
      if ((int)((uint)*(byte *)(param_1 + 0x274) << 0x1f) < 0) {
        iVar13 = *(int *)(param_1 + 0x27c);
      }
      else {
        iVar13 = param_1 + 0x275;
      }
      bVar10 = *(byte *)(param_1 + 0x280) & 1;
      if ((*(byte *)(param_1 + 0x280) & 1) == 0) {
        iVar4 = param_1 + 0x281;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x288);
      }
      iVar4 = func_0x0c4c9518(iVar4,iVar13);
      if (iVar4 != 0) {
        FUN_0c15d974(param_1 + 0x280,iVar13,iVar4);
        if (*(int *)(param_1 + 0x2a4) == 0) {
          bVar10 = *(byte *)(param_1 + 0x280) & 1;
          iVar4 = 0;
        }
        else {
          iVar4 = FUN_0c8b2f70(param_1,iVar13);
          bVar10 = *(byte *)(param_1 + 0x280) & 1;
          iVar7 = iVar4;
        }
      }
    }
    else {
      bVar10 = *(byte *)(param_1 + 0x280) & 1;
      if ((*(byte *)(param_1 + 0x280) & 1) == 0) {
        iVar4 = param_1 + 0x281;
      }
      else {
        iVar4 = *(int *)(param_1 + 0x288);
      }
      iVar4 = func_0x0c4c9518(iVar4,uStack_34);
      if (iVar4 == 0) {
        iVar4 = 1;
      }
      else {
        FUN_0c15d974(param_1 + 0x280,uVar11);
        if (*(int *)(param_1 + 0x2a4) == 0) {
          iVar4 = 1;
          bVar10 = *(byte *)(param_1 + 0x280) & 1;
        }
        else {
          FUN_0c8b2f70(param_1,uVar11);
          iVar4 = 1;
          bVar10 = *(byte *)(param_1 + 0x280) & 1;
        }
      }
    }
    if ((int)((uint)*(byte *)(param_1 + 0x268) << 0x1f) < 0) {
      iVar13 = *(int *)(param_1 + 0x270);
    }
    else {
      iVar13 = param_1 + 0x269;
    }
    if (bVar10 == 0) {
      param_1 = param_1 + 0x281;
    }
    else {
      param_1 = *(int *)(param_1 + 0x288);
    }
    FUN_0c85a860(iVar13,param_1,iVar4);
    return iVar7;
  }
  return 0;
}


