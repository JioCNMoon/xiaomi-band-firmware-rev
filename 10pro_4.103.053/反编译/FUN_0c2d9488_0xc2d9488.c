// FUN_0c2d9488 @ 0xc2d9488  (thumb)

void FUN_0c2d9488(int param_1,int param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  char *pcVar9;
  char cVar10;
  char *pcVar11;
  uint uVar12;
  int iVar13;
  int iVar14;
  int *piVar15;
  int iStack_230;
  int iStack_22c;
  undefined1 auStack_228 [516];
  
  iVar4 = FUN_0ca47eb0(1);
  pcVar11 = *(char **)(param_1 + 0x1c0);
  iVar5 = FUN_0c29ec84(*(undefined4 *)(param_2 + 0x10),0x400022,&iStack_230);
  if (pcVar11 != (char *)0x0) {
    if ((iVar5 == 0) && (iStack_230 != 0)) {
      *(int *)(param_2 + 0xc) = iStack_230;
    }
    cVar10 = *pcVar11;
    if (cVar10 != '\0') {
      bVar2 = false;
      if (cVar10 == '%') goto LAB_0c2d9506;
LAB_0c2d94d0:
      if (cVar10 != '\\') goto LAB_0c2d9596;
      cVar1 = pcVar11[1];
      if (cVar1 == '\0') goto LAB_0c2d9596;
      if (cVar1 == 'r') {
        FUN_0ca47a88(0xd,iVar4);
      }
      else if (cVar1 == 't') {
        FUN_0ca47a88(9,iVar4);
      }
      else if (cVar1 == 'n') {
        FUN_0ca47a88(10,iVar4);
      }
      else {
        FUN_0ca47a88(0x5c,iVar4);
        FUN_0ca47a88(pcVar11[1],iVar4);
      }
      pcVar9 = pcVar11 + 2;
      pcVar11 = pcVar11 + 2;
      cVar10 = *pcVar9;
      while (cVar10 != '\0') {
LAB_0c2d9502:
        if (cVar10 != '%') goto LAB_0c2d94d0;
LAB_0c2d9506:
        cVar1 = pcVar11[1];
        if (cVar1 == '\0') {
LAB_0c2d9596:
          FUN_0ca47a88(cVar10,iVar4);
          cVar10 = pcVar11[1];
          pcVar11 = pcVar11 + 1;
          goto joined_r0x0c2d97a2;
        }
        if (cVar1 == '%') {
          FUN_0ca47a88(cVar10,iVar4);
          cVar10 = pcVar11[2];
          pcVar11 = pcVar11 + 2;
          goto joined_r0x0c2d97a2;
        }
        if (cVar1 == '{') goto LAB_0c2d9672;
        iVar5 = FUN_0ca4eea8(0x2cbf4280,pcVar11 + 1,7);
        if (iVar5 != 0) {
          iVar5 = FUN_0ca4eea8(0x2cbf4294,pcVar11 + 1,7);
          if (iVar5 == 0) {
            pcVar9 = pcVar11 + 8;
            if ((pcVar11[8] == '>') && (pcVar11[9] == '>')) {
              bVar3 = true;
              pcVar9 = pcVar11 + 10;
            }
            else {
              bVar3 = false;
            }
            iVar5 = FUN_0ca4edf8(pcVar9,0x7d);
            if (iVar5 == 0) {
              FUN_0ca47704(0x2cbf429c,1,8,iVar4);
              cVar10 = *pcVar9;
              pcVar11 = pcVar9;
            }
            else {
              uVar12 = iVar5 - (int)pcVar9;
              if (uVar12 < 0x200) {
                func_0x0c595e30(auStack_228,pcVar9,uVar12);
                uVar8 = 0x2ccd822c;
                auStack_228[uVar12] = 0;
                if (bVar3) {
                  uVar8 = 0x2cc9229c;
                }
                iVar6 = FUN_0ca46f2c(auStack_228,uVar8);
                if (iVar6 != 0) {
                  if (bVar2) {
                    FUN_0ca47014(iVar4);
                  }
                  bVar2 = true;
                  iVar4 = iVar6;
                }
              }
              cVar10 = *(char *)(iVar5 + 1);
              pcVar11 = (char *)(iVar5 + 1);
            }
          }
          else {
            FUN_0ca47a88(cVar10,iVar4);
            FUN_0ca47a88(pcVar11[1],iVar4);
            cVar10 = pcVar11[2];
            pcVar11 = pcVar11 + 2;
          }
          goto joined_r0x0c2d97a2;
        }
        pcVar9 = pcVar11 + 8;
        iVar5 = FUN_0ca4edf8(pcVar9,0x7d);
        if (iVar5 == 0) {
          FUN_0ca47704(0x2cbf4288,1,8,iVar4);
          cVar10 = pcVar11[8];
          pcVar11 = pcVar9;
          goto joined_r0x0c2d97a2;
        }
        uVar12 = iVar5 - (int)pcVar9;
        if (uVar12 < 0x100) {
          func_0x0c595e30(auStack_228,pcVar9,uVar12);
          auStack_228[uVar12] = 0;
          iVar6 = FUN_0c2a5e04(*(undefined4 *)(param_2 + 0x10),auStack_228,0,1,0xffffffff,
                               &iStack_22c);
          if (iVar6 == 0) {
            FUN_0ca47b3c(*(undefined4 *)(iStack_22c + 4),iVar4);
          }
        }
        pcVar11 = (char *)(iVar5 + 1);
        cVar10 = *(char *)(iVar5 + 1);
      }
LAB_0c2d9586:
      if (bVar2) {
        FUN_0ca47014(iVar4);
        return;
      }
    }
  }
  return;
LAB_0c2d9672:
  iVar5 = FUN_0ca4edf8(pcVar11,0x7d);
  pcVar9 = pcVar11 + 2;
  if (iVar5 == 0) {
    FUN_0ca47704(0x2cbf4250,1,2,iVar4);
    cVar10 = pcVar11[2];
    pcVar11 = pcVar9;
  }
  else {
    iVar14 = 0;
    iVar6 = 0x2cbf4350;
    iVar13 = iVar5 - (int)pcVar9;
    piVar15 = (int *)0x2cd992d4;
    do {
      iVar7 = func_0x0c5975d8(iVar6);
      if ((iVar13 == iVar7) && (iVar6 = FUN_0c2be474(pcVar9,iVar6,iVar13), iVar6 != 0)) {
        cVar10 = *(char *)(iVar14 * 0x10 + 0x2cd992d8);
        if (cVar10 == '\r') {
          FUN_0c2d9b88(iVar4,param_2);
          goto LAB_0c2d9726;
        }
        if (0x19 < (byte)(cVar10 - 0x27U)) {
LAB_0c2d97d8:
          (**(code **)(iVar14 * 0x10 + 0x2cd992e0))
                    (iVar4,iVar14 * 0x10 + 0x2cd992d4,param_2,param_3,0);
          goto LAB_0c2d9726;
        }
        switch(cVar10) {
        case '\'':
          FUN_0c2d9ac4(iVar4,0x2cd992d4,param_2,param_3);
          goto LAB_0c2d9726;
        default:
          goto LAB_0c2d97d8;
        case '.':
          cVar10 = *(char *)(iVar5 + 1);
          if ((cVar10 == '\0') || (param_3 == 0)) goto LAB_0c2d9586;
          pcVar11 = (char *)(iVar5 + 1);
          goto LAB_0c2d9502;
        case '?':
          if (bVar2) {
            FUN_0ca47014(iVar4);
          }
          uVar8 = 2;
          break;
        case '@':
          if (bVar2) {
            FUN_0ca47014(iVar4);
          }
          uVar8 = 1;
        }
        iVar4 = FUN_0ca47eb0(uVar8);
        cVar10 = *(char *)(iVar5 + 1);
        pcVar11 = (char *)(iVar5 + 1);
        if (cVar10 == '\0') {
          return;
        }
        bVar2 = false;
        goto LAB_0c2d9502;
      }
      piVar15 = piVar15 + 4;
      iVar6 = *piVar15;
      iVar14 = iVar14 + 1;
    } while (iVar6 != 0);
    uVar8 = FUN_0ca47eb0(2);
    FUN_0c2b221c(uVar8,0x2cbf4254,iVar13,pcVar9);
LAB_0c2d9726:
    cVar10 = *(char *)(iVar5 + 1);
    pcVar11 = (char *)(iVar5 + 1);
  }
joined_r0x0c2d97a2:
  if (cVar10 == '\0') goto LAB_0c2d9586;
  goto LAB_0c2d9502;
}


