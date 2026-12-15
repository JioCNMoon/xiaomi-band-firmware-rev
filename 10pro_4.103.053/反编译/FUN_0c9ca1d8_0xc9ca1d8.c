// FUN_0c9ca1d8 @ 0xc9ca1d8  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c9ca1d8(byte *param_1,char *param_2,int param_3)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  char *pcVar7;
  byte *pbVar8;
  byte *pbVar9;
  char *pcVar10;
  byte *pbVar11;
  char *pcVar12;
  int iVar13;
  int iStack_38;
  
  bVar1 = *param_1;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    pbVar5 = *(byte **)(param_1 + 8);
    pbVar6 = pbVar5 + *(int *)(param_1 + 4);
    if (pbVar5 == pbVar6) goto LAB_0c9ca2b4;
    if (pbVar5 != (byte *)0x0) goto LAB_0c9ca28e;
    pbVar8 = (byte *)0x0;
    goto LAB_0c9ca1fe;
  }
  pbVar5 = param_1 + 1;
  pbVar6 = pbVar5 + (bVar1 >> 1);
  if (bVar1 >> 1 == 0) {
LAB_0c9ca2b4:
    pbVar5 = (byte *)0x0;
    iVar13 = 6;
    pbVar8 = pbVar5;
    goto joined_r0x0c9ca20c;
  }
LAB_0c9ca28e:
  if (*pbVar5 != 0x2f) {
    if (pbVar5 < pbVar6) {
      pbVar8 = pbVar5 + 1;
      if (pbVar6 == pbVar5 + 1) {
        pbVar8 = (byte *)0x1;
      }
      else {
        do {
          pbVar11 = pbVar8 + 1;
          if (*pbVar8 == 0x2f) goto LAB_0c9ca2e0;
          pbVar8 = pbVar11;
        } while (pbVar6 != pbVar11);
LAB_0c9ca2b0:
        pbVar8 = pbVar6 + -(int)pbVar5;
      }
    }
    else {
      pbVar8 = pbVar5 + -1;
      if (pbVar8 != pbVar6) {
        do {
          if (*pbVar8 == 0x2f) goto LAB_0c9ca2e0;
          pbVar8 = pbVar8 + -1;
        } while (pbVar8 != pbVar6);
        goto LAB_0c9ca2b0;
      }
      pbVar8 = (byte *)0xffffffff;
    }
    goto LAB_0c9ca1fe;
  }
  if (pbVar5 < pbVar6) {
    pbVar8 = pbVar5 + 1;
    if (pbVar8 == pbVar6) {
      pbVar8 = (byte *)0x1;
    }
    else {
      do {
        if (*pbVar8 != 0x2f) goto LAB_0c9ca334;
        pbVar8 = pbVar8 + 1;
      } while (pbVar6 != pbVar8);
LAB_0c9ca450:
      pbVar8 = pbVar6 + -(int)pbVar5;
    }
  }
  else {
    pbVar8 = pbVar5 + -1;
    if (pbVar6 != pbVar8) {
      do {
        if (*pbVar8 != 0x2f) goto LAB_0c9ca334;
        pbVar8 = pbVar8 + -1;
      } while (pbVar8 != pbVar6);
      goto LAB_0c9ca450;
    }
    pbVar8 = (byte *)0xffffffff;
  }
LAB_0c9ca336:
  if (param_2 == param_2 + param_3) {
    return 1;
  }
  iVar13 = 3;
LAB_0c9ca20e:
  pcVar12 = param_2 + param_3;
  if (param_2 == (char *)0x0) {
    pbVar11 = (byte *)0x0;
    goto LAB_0c9ca240;
  }
  if (*param_2 == '/') {
    if (param_2 < pcVar12) {
      for (param_2 = param_2 + 1; (pcVar12 != param_2 && (*param_2 == '/')); param_2 = param_2 + 1)
      {
      }
    }
    else {
      do {
        param_2 = param_2 + -1;
        if (pcVar12 == param_2) break;
      } while (*param_2 == '/');
    }
    if (iVar13 != 3) {
      return -1;
    }
    pbVar5 = pbVar5 + (int)pbVar8;
    if (pbVar6 == pbVar5) {
      pbVar5 = (byte *)0x0;
      iVar13 = 6;
      pbVar8 = pbVar5;
    }
    else {
      if (pbVar5 == (byte *)0x0) {
        pbVar8 = (byte *)0x0;
      }
      else if (*pbVar5 == 0x2f) {
        pbVar8 = (byte *)-(int)pbVar5;
      }
      else if (pbVar5 < pbVar6) {
        pbVar8 = pbVar5 + 1;
        if (pbVar6 != pbVar5 + 1) {
          do {
            pbVar11 = pbVar8 + 1;
            if (*pbVar8 == 0x2f) goto LAB_0c9ca3d8;
            pbVar8 = pbVar11;
          } while (pbVar6 != pbVar11);
          goto LAB_0c9ca3a4;
        }
        pbVar8 = (byte *)0x1;
      }
      else {
        pbVar8 = pbVar5 + -1;
        if (pbVar6 == pbVar8) {
          pbVar8 = (byte *)0xffffffff;
        }
        else {
          do {
            if (*pbVar8 == 0x2f) goto LAB_0c9ca3d8;
            pbVar8 = pbVar8 + -1;
          } while (pbVar6 != pbVar8);
LAB_0c9ca3a4:
          pbVar8 = pbVar6 + -(int)pbVar5;
        }
      }
LAB_0c9ca3a6:
      iVar13 = 4;
    }
    if (pcVar12 == param_2) goto joined_r0x0c9ca2cc;
    if (*param_2 == '/') {
      pbVar11 = (byte *)-(int)param_2;
    }
    else if (param_2 < pcVar12) {
      pcVar10 = param_2 + 1;
      if (pcVar12 != param_2 + 1) {
        do {
          pcVar7 = pcVar10 + 1;
          if (*pcVar10 == '/') break;
          pcVar10 = pcVar7;
        } while (pcVar12 != pcVar7);
        goto LAB_0c9ca3d2;
      }
      pbVar11 = (byte *)0x1;
    }
    else {
      pcVar10 = param_2 + -1;
      if (pcVar12 == pcVar10) {
        pbVar11 = (byte *)0xffffffff;
      }
      else {
        do {
          if (*pcVar10 == '/') break;
          pcVar10 = pcVar10 + -1;
        } while (pcVar12 != pcVar10);
LAB_0c9ca3d2:
        pbVar11 = (byte *)(pcVar10 + -(int)param_2);
      }
    }
  }
  else {
    if (param_2 < pcVar12) {
      pcVar10 = param_2 + 1;
      if (pcVar12 == param_2 + 1) {
        pbVar11 = (byte *)0x1;
      }
      else {
        do {
          pcVar7 = pcVar10 + 1;
          if (*pcVar10 == '/') break;
          pcVar10 = pcVar7;
        } while (pcVar12 != pcVar7);
LAB_0c9ca23c:
        pbVar11 = (byte *)(pcVar10 + -(int)param_2);
      }
    }
    else {
      pcVar10 = param_2 + -1;
      if (pcVar12 != pcVar10) {
        do {
          if (*pcVar10 == '/') break;
          pcVar10 = pcVar10 + -1;
        } while (pcVar12 != pcVar10);
        goto LAB_0c9ca23c;
      }
      pbVar11 = (byte *)0xffffffff;
    }
LAB_0c9ca240:
    if (iVar13 == 3) {
      return 1;
    }
  }
  if (iVar13 != 6) {
    iStack_38 = 4;
    pbVar2 = pbVar5;
    pbVar9 = pbVar8;
LAB_0c9ca25e:
    pbVar4 = pbVar8;
    if (pbVar11 <= pbVar8) {
      pbVar4 = pbVar11;
    }
    iVar13 = FUN_0ca4ed90(pbVar2,param_2,pbVar4);
    if (iVar13 != 0) {
      return iVar13;
    }
    iVar3 = 4;
    pcVar10 = param_2;
    pbVar2 = pbVar11;
LAB_0c9ca272:
    if (pbVar8 != pbVar2) {
      if (pbVar8 < pbVar2) {
        return -1;
      }
      return 1;
    }
    if (iStack_38 == 5) goto LAB_0c9ca496;
    pbVar9 = pbVar5 + (int)pbVar9;
    if (pbVar6 == pbVar9) goto LAB_0c9ca496;
    pbVar5 = pbVar9;
    if ((pbVar9 == (byte *)0x0) || (*pbVar9 != 0x2f)) {
      pbVar5 = (byte *)0x0;
    }
    else {
      if (pbVar9 < pbVar6) {
        do {
          pbVar5 = pbVar5 + 1;
          if (pbVar6 == pbVar5) goto LAB_0c9ca484;
        } while (*pbVar5 == 0x2f);
      }
      else {
        do {
          pbVar5 = pbVar5 + -1;
          if (pbVar6 == pbVar5) goto LAB_0c9ca484;
        } while (*pbVar5 == 0x2f);
      }
      if ((pbVar6 != pbVar5) && (*pbVar5 != 0x2f)) {
        pbVar8 = pbVar5;
        if (pbVar5 < pbVar6) {
          pbVar2 = pbVar5 + 1;
          pbVar9 = pbVar6;
          do {
            pbVar8 = pbVar9;
            if (pbVar6 == pbVar2) break;
            bVar1 = *pbVar2;
            pbVar9 = pbVar2 + 1;
            pbVar8 = pbVar2;
            pbVar2 = pbVar9;
          } while (bVar1 != 0x2f);
        }
        else {
          do {
            pbVar8 = pbVar8 + -1;
            if (pbVar6 == pbVar8) break;
          } while (*pbVar8 != 0x2f);
        }
        pbVar8 = pbVar8 + -(int)pbVar5;
        iVar13 = 4;
        goto LAB_0c9ca48a;
      }
    }
LAB_0c9ca484:
    pbVar8 = pbVar5 + -(int)pbVar9;
    iVar13 = 5;
    pbVar5 = pbVar9;
LAB_0c9ca48a:
    do {
      if ((iVar3 == 5) || (pcVar10 = pcVar10 + (int)pbVar11, pcVar12 == pcVar10))
      goto joined_r0x0c9ca2cc;
      pbVar9 = pbVar8;
      if ((pcVar10 == (char *)0x0) || (*pcVar10 != '/')) {
        param_2 = (char *)0x0;
      }
      else {
        param_2 = pcVar10;
        if (pcVar10 < pcVar12) {
          do {
            param_2 = param_2 + 1;
            if (pcVar12 == param_2) goto LAB_0c9ca4b4;
          } while (*param_2 == '/');
        }
        else {
          do {
            param_2 = param_2 + -1;
            if (pcVar12 == param_2) goto LAB_0c9ca4b4;
          } while (*param_2 == '/');
        }
        if ((pcVar12 != param_2) && (*param_2 != '/')) {
          pcVar10 = param_2;
          if (pcVar12 <= param_2) goto joined_r0x0c9ca54e;
          goto joined_r0x0c9ca58c;
        }
      }
LAB_0c9ca4b4:
      if (iVar13 == 6) {
        iVar13 = 5;
        goto LAB_0c9ca2d0;
      }
      pbVar11 = (byte *)(param_2 + -(int)pcVar10);
      iVar3 = 5;
      pbVar2 = (byte *)0x0;
      iStack_38 = 4;
      if (iVar13 != 5) goto LAB_0c9ca272;
LAB_0c9ca496:
      pbVar8 = (byte *)0x0;
      iVar13 = 6;
      pbVar5 = pbVar8;
    } while( true );
  }
LAB_0c9ca460:
  iVar13 = 4;
LAB_0c9ca2d0:
  iVar13 = iVar13 + -6;
  if (iVar13 != 0) {
    iVar13 = -1;
  }
  return iVar13;
LAB_0c9ca2e0:
  pbVar8 = pbVar8 + -(int)pbVar5;
LAB_0c9ca1fe:
  iVar13 = 4;
joined_r0x0c9ca20c:
  if (param_2 != param_2 + param_3) goto LAB_0c9ca20e;
joined_r0x0c9ca2cc:
  if (iVar13 != 6) {
    return 1;
  }
  iVar13 = 6;
  goto LAB_0c9ca2d0;
LAB_0c9ca334:
  pbVar8 = pbVar8 + -(int)pbVar5;
  goto LAB_0c9ca336;
LAB_0c9ca3d8:
  pbVar8 = pbVar8 + -(int)pbVar5;
  goto LAB_0c9ca3a6;
  while (*pcVar10 != '/') {
joined_r0x0c9ca58c:
    pcVar10 = pcVar10 + 1;
    if (pcVar12 == pcVar10) break;
  }
  goto LAB_0c9ca560;
  while (*pcVar10 != '/') {
joined_r0x0c9ca54e:
    pcVar10 = pcVar10 + -1;
    if (pcVar12 == pcVar10) break;
  }
LAB_0c9ca560:
  pbVar11 = (byte *)(pcVar10 + -(int)param_2);
  if (iVar13 != 6) {
    if (iVar13 == 5) {
      iStack_38 = 5;
    }
    else {
      iStack_38 = 4;
    }
    pbVar2 = pbVar5;
    if (iVar13 == 5) {
      pbVar2 = (byte *)0x2ccef414;
      pbVar8 = (byte *)0x0;
    }
    goto LAB_0c9ca25e;
  }
  goto LAB_0c9ca460;
}


