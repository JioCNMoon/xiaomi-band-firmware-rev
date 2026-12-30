// FUN_0c27c0a0 @ 0xc27c0a0  (thumb)

void FUN_0c27c0a0(int param_1,int param_2,int param_3)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  char cVar8;
  int *piVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  int iVar14;
  int iVar15;
  int iStack_230;
  int iStack_22c;
  undefined1 auStack_228 [516];
  
  iVar4 = FUN_0c12bc8c(1);
  pcVar10 = *(char **)(param_1 + 0x1c0);
  iVar5 = FUN_0c241658(*(undefined4 *)(param_2 + 0x10),0x400022,&iStack_230);
  if (pcVar10 != (char *)0x0) {
    if ((iVar5 == 0) && (iStack_230 != 0)) {
      *(int *)(param_2 + 0xc) = iStack_230;
    }
    cVar8 = *pcVar10;
    if (cVar8 != '\0') {
      bVar2 = false;
      if (cVar8 == '%') goto LAB_0c27c110;
LAB_0c27c0e4:
      if (cVar8 != '\\') goto LAB_0c27c164;
      cVar1 = pcVar10[1];
      if (cVar1 == '\0') goto LAB_0c27c164;
      if (cVar1 == 'r') {
        FUN_0c12b8a4(0xd,iVar4);
      }
      else if (cVar1 == 't') {
        FUN_0c12b8a4(9,iVar4);
      }
      else if (cVar1 == 'n') {
        FUN_0c12b8a4(10,iVar4);
      }
      else {
        FUN_0c12b8a4(0x5c,iVar4);
        FUN_0c12b8a4(pcVar10[1],iVar4);
      }
      pcVar13 = pcVar10 + 2;
      pcVar10 = pcVar10 + 2;
      cVar8 = *pcVar13;
      while (cVar8 != '\0') {
LAB_0c27c10c:
        if (cVar8 != '%') goto LAB_0c27c0e4;
LAB_0c27c110:
        cVar1 = pcVar10[1];
        if (cVar1 == '\0') {
LAB_0c27c164:
          FUN_0c12b8a4(cVar8,iVar4);
          cVar8 = pcVar10[1];
          pcVar10 = pcVar10 + 1;
          goto joined_r0x0c27c2b6;
        }
        if (cVar1 == '%') {
          FUN_0c12b8a4(cVar8,iVar4);
          cVar8 = pcVar10[2];
          pcVar10 = pcVar10 + 2;
          goto joined_r0x0c27c2b6;
        }
        if (cVar1 == '{') goto LAB_0c27c200;
        iVar5 = FUN_0c130c48(0x2cb4cbb4,pcVar10 + 1,7);
        if (iVar5 != 0) {
          iVar5 = FUN_0c130c48(0x2cb4cbc8,pcVar10 + 1,7);
          if (iVar5 == 0) {
            pcVar13 = pcVar10 + 8;
            if ((pcVar10[8] == '>') && (pcVar10[9] == '>')) {
              bVar3 = true;
              pcVar13 = pcVar10 + 10;
            }
            else {
              bVar3 = false;
            }
            iVar5 = FUN_0c130bb0(pcVar13,0x7d);
            if (iVar5 == 0) {
              FUN_0c12b54c(0x2cb4cbd0,1,8,iVar4);
              cVar8 = *pcVar13;
              pcVar10 = pcVar13;
            }
            else {
              uVar11 = iVar5 - (int)pcVar13;
              if (uVar11 < 0x200) {
                iVar6 = func_0x0c4c8db0(auStack_228,pcVar13,uVar11);
                uVar7 = 0x2ccba568;
                *(undefined1 *)(iVar6 + uVar11) = 0;
                if (bVar3) {
                  uVar7 = 0x2cbcbba8;
                }
                iVar6 = aKz(iVar6,uVar7);
                if (iVar6 != 0) {
                  if (bVar2) {
                    FUN_0c12aea0(iVar4);
                  }
                  bVar2 = true;
                  iVar4 = iVar6;
                }
              }
              cVar8 = *(char *)(iVar5 + 1);
              pcVar10 = (char *)(iVar5 + 1);
            }
            goto joined_r0x0c27c2b6;
          }
          FUN_0c12b8a4(cVar8,iVar4);
          FUN_0c12b8a4(pcVar10[1],iVar4);
          cVar8 = pcVar10[2];
          goto joined_r0x0c27c35a;
        }
        pcVar13 = pcVar10 + 8;
        iVar5 = FUN_0c130bb0(pcVar13,0x7d);
        if (iVar5 == 0) {
          FUN_0c12b54c(0x2cb4cbbc,1,8,iVar4);
          cVar8 = pcVar10[8];
          pcVar10 = pcVar13;
          goto joined_r0x0c27c2b6;
        }
        uVar11 = iVar5 - (int)pcVar13;
        if (uVar11 < 0x100) {
          iVar6 = func_0x0c4c8db0(auStack_228,pcVar13,uVar11);
          *(undefined1 *)(iVar6 + uVar11) = 0;
          iVar6 = FUN_0c24879c(*(undefined4 *)(param_2 + 0x10),iVar6,0,1,0xffffffff,&iStack_22c);
          if (iVar6 == 0) {
            FUN_0c12b954(*(undefined4 *)(iStack_22c + 4),iVar4);
          }
        }
        pcVar10 = (char *)(iVar5 + 1);
        cVar8 = *(char *)(iVar5 + 1);
      }
LAB_0c27c154:
      if (bVar2) {
        FUN_0c12aea0(iVar4);
        return;
      }
    }
  }
  return;
LAB_0c27c200:
  iVar5 = FUN_0c130bb0(pcVar10,0x7d);
  pcVar13 = pcVar10 + 2;
  if (iVar5 != 0) {
    iVar12 = iVar5 - (int)pcVar13;
    iVar6 = 5;
    iVar14 = 0x2cb4cc84;
    iVar15 = 0;
    piVar9 = (int *)0x2ccf82f0;
    do {
      if ((iVar12 == iVar6) && (iVar6 = FUN_0c261220(pcVar13,iVar14,iVar12), iVar6 != 0)) {
        uVar11 = (uint)*(byte *)(iVar15 * 0x10 + 0x2ccf82f4);
        if (uVar11 == 0xd) {
          FUN_0c27c7a4(iVar4,param_2);
          goto LAB_0c27c2cc;
        }
        uVar11 = uVar11 - 0x27;
        if (0x19 < (uVar11 & 0xff)) {
LAB_0c27c3d4:
          (**(code **)(iVar15 * 0x10 + 0x2ccf82fc))
                    (iVar4,iVar15 * 0x10 + 0x2ccf82f0,param_2,param_3,0);
          goto LAB_0c27c2cc;
        }
        switch(uVar11) {
        case 0:
          FUN_0c27c6e0(iVar4,0x2ccf82f0,param_2,param_3);
          goto LAB_0c27c2cc;
        default:
          goto LAB_0c27c3d4;
        case 7:
          cVar8 = *(char *)(iVar5 + 1);
          if ((cVar8 == '\0') || (param_3 == 0)) goto LAB_0c27c154;
          pcVar10 = (char *)(iVar5 + 1);
          goto LAB_0c27c10c;
        case 0x18:
          if (bVar2) {
            FUN_0c12aea0(iVar4);
          }
          cVar8 = *(char *)(iVar5 + 1);
          iVar4 = iRam20103a50;
          break;
        case 0x19:
          if (bVar2) {
            FUN_0c12aea0(iVar4);
          }
          iVar4 = FUN_0c12bc8c(1);
          cVar8 = *(char *)(iVar5 + 1);
        }
        if (cVar8 == '\0') {
          return;
        }
        pcVar10 = (char *)(iVar5 + 1);
        bVar2 = false;
        goto LAB_0c27c10c;
      }
      piVar9 = piVar9 + 4;
      iVar14 = *piVar9;
      iVar15 = iVar15 + 1;
      if (iVar14 == 0) goto LAB_0c27c2be;
      iVar6 = func_0x0c4c85b0(iVar14);
    } while( true );
  }
  FUN_0c12b54c(0x2cb4cb84,1,2,iVar4);
  cVar8 = pcVar10[2];
joined_r0x0c27c35a:
  pcVar10 = pcVar10 + 2;
joined_r0x0c27c2b6:
  if (cVar8 == '\0') goto LAB_0c27c154;
  goto LAB_0c27c10c;
LAB_0c27c2be:
  FUN_0c254ea8(iRam20103a50,0x2cb4cb88,iVar12,pcVar13);
LAB_0c27c2cc:
  cVar8 = *(char *)(iVar5 + 1);
  pcVar10 = (char *)(iVar5 + 1);
  goto joined_r0x0c27c2b6;
}


