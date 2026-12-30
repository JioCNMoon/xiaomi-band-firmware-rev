// FUN_0c27c084 @ 0xc27c084  (thumb)

void FUN_0c27c084(int param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  char cVar8;
  int *piVar9;
  char *pcVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  char *pcVar14;
  int iVar15;
  int iVar16;
  int in_r12;
  int iStack_230;
  int iStack_22c;
  undefined1 auStack_228 [516];
  undefined4 uStack_24;
  
  iVar7 = *param_4;
  iVar13 = param_4[3];
  *(short *)(param_4[1] + 0x16) = (short)param_4[2];
  *(short *)(iVar13 + 0x38) = (short)param_1;
  *(char *)(in_r12 + -0xb3) = (char)iVar7;
  uStack_24 = 6;
  iVar13 = FUN_0c12bc8c(1);
  pcVar10 = *(char **)(iVar7 + 0x1c0);
  iVar4 = FUN_0c241658(*(undefined4 *)(param_1 + 0x10),0x400022,&iStack_230);
  if (pcVar10 != (char *)0x0) {
    if ((iVar4 == 0) && (iStack_230 != 0)) {
      *(int *)(param_1 + 0xc) = iStack_230;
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
        FUN_0c12b8a4(0xd,iVar13);
      }
      else if (cVar1 == 't') {
        FUN_0c12b8a4(9,iVar13);
      }
      else if (cVar1 == 'n') {
        FUN_0c12b8a4(10,iVar13);
      }
      else {
        FUN_0c12b8a4(0x5c,iVar13);
        FUN_0c12b8a4(pcVar10[1],iVar13);
      }
      pcVar14 = pcVar10 + 2;
      pcVar10 = pcVar10 + 2;
      cVar8 = *pcVar14;
      while (cVar8 != '\0') {
LAB_0c27c10c:
        if (cVar8 != '%') goto LAB_0c27c0e4;
LAB_0c27c110:
        cVar1 = pcVar10[1];
        if (cVar1 == '\0') {
LAB_0c27c164:
          FUN_0c12b8a4(cVar8,iVar13);
          cVar8 = pcVar10[1];
          pcVar10 = pcVar10 + 1;
          goto joined_r0x0c27c2b6;
        }
        if (cVar1 == '%') {
          FUN_0c12b8a4(cVar8,iVar13);
          cVar8 = pcVar10[2];
          pcVar10 = pcVar10 + 2;
          goto joined_r0x0c27c2b6;
        }
        if (cVar1 == '{') goto LAB_0c27c200;
        iVar4 = FUN_0c130c48(0x2cb4cbb4,pcVar10 + 1,7);
        if (iVar4 != 0) {
          iVar4 = FUN_0c130c48(0x2cb4cbc8,pcVar10 + 1,7);
          if (iVar4 == 0) {
            pcVar14 = pcVar10 + 8;
            if ((pcVar10[8] == '>') && (pcVar10[9] == '>')) {
              bVar3 = true;
              pcVar14 = pcVar10 + 10;
            }
            else {
              bVar3 = false;
            }
            iVar4 = FUN_0c130bb0(pcVar14,0x7d);
            if (iVar4 == 0) {
              FUN_0c12b54c(0x2cb4cbd0,1,8,iVar13);
              cVar8 = *pcVar14;
              pcVar10 = pcVar14;
            }
            else {
              uVar11 = iVar4 - (int)pcVar14;
              if (uVar11 < 0x200) {
                iVar5 = func_0x0c4c8db0(auStack_228,pcVar14,uVar11);
                uVar6 = 0x2ccba568;
                *(undefined1 *)(iVar5 + uVar11) = 0;
                if (bVar3) {
                  uVar6 = 0x2cbcbba8;
                }
                iVar5 = aKz(iVar5,uVar6);
                if (iVar5 != 0) {
                  if (bVar2) {
                    FUN_0c12aea0(iVar13);
                  }
                  bVar2 = true;
                  iVar13 = iVar5;
                }
              }
              cVar8 = *(char *)(iVar4 + 1);
              pcVar10 = (char *)(iVar4 + 1);
            }
            goto joined_r0x0c27c2b6;
          }
          FUN_0c12b8a4(cVar8,iVar13);
          FUN_0c12b8a4(pcVar10[1],iVar13);
          cVar8 = pcVar10[2];
          goto joined_r0x0c27c35a;
        }
        pcVar14 = pcVar10 + 8;
        iVar4 = FUN_0c130bb0(pcVar14,0x7d);
        if (iVar4 == 0) {
          FUN_0c12b54c(0x2cb4cbbc,1,8,iVar13);
          cVar8 = pcVar10[8];
          pcVar10 = pcVar14;
          goto joined_r0x0c27c2b6;
        }
        uVar11 = iVar4 - (int)pcVar14;
        if (uVar11 < 0x100) {
          iVar5 = func_0x0c4c8db0(auStack_228,pcVar14,uVar11);
          *(undefined1 *)(iVar5 + uVar11) = 0;
          iVar5 = FUN_0c24879c(*(undefined4 *)(param_1 + 0x10),iVar5,0,1,0xffffffff,&iStack_22c);
          if (iVar5 == 0) {
            FUN_0c12b954(*(undefined4 *)(iStack_22c + 4),iVar13);
          }
        }
        pcVar10 = (char *)(iVar4 + 1);
        cVar8 = *(char *)(iVar4 + 1);
      }
LAB_0c27c154:
      if (bVar2) {
        FUN_0c12aea0(iVar13);
        return;
      }
    }
  }
  return;
LAB_0c27c200:
  iVar4 = FUN_0c130bb0(pcVar10,0x7d);
  pcVar14 = pcVar10 + 2;
  if (iVar4 != 0) {
    iVar12 = iVar4 - (int)pcVar14;
    iVar5 = 5;
    iVar15 = 0x2cb4cc84;
    iVar16 = 0;
    piVar9 = (int *)0x2ccf82f0;
    do {
      if ((iVar12 == iVar5) && (iVar5 = FUN_0c261220(pcVar14,iVar15,iVar12), iVar5 != 0)) {
        uVar11 = (uint)*(byte *)(iVar16 * 0x10 + 0x2ccf82f4);
        if (uVar11 == 0xd) {
          FUN_0c27c7a4(iVar13,param_1);
          goto LAB_0c27c2cc;
        }
        uVar11 = uVar11 - 0x27;
        if (0x19 < (uVar11 & 0xff)) {
LAB_0c27c3d4:
          (**(code **)(iVar16 * 0x10 + 0x2ccf82fc))
                    (iVar13,iVar16 * 0x10 + 0x2ccf82f0,param_1,iVar7,0);
          goto LAB_0c27c2cc;
        }
        switch(uVar11) {
        case 0:
          FUN_0c27c6e0(iVar13,0x2ccf82f0,param_1,iVar7);
          goto LAB_0c27c2cc;
        default:
          goto LAB_0c27c3d4;
        case 7:
          cVar8 = *(char *)(iVar4 + 1);
          if ((cVar8 == '\0') || (iVar7 == 0)) goto LAB_0c27c154;
          pcVar10 = (char *)(iVar4 + 1);
          goto LAB_0c27c10c;
        case 0x18:
          if (bVar2) {
            FUN_0c12aea0(iVar13);
          }
          cVar8 = *(char *)(iVar4 + 1);
          iVar13 = iRam20103a50;
          break;
        case 0x19:
          if (bVar2) {
            FUN_0c12aea0(iVar13);
          }
          iVar13 = FUN_0c12bc8c(1);
          cVar8 = *(char *)(iVar4 + 1);
        }
        if (cVar8 == '\0') {
          return;
        }
        pcVar10 = (char *)(iVar4 + 1);
        bVar2 = false;
        goto LAB_0c27c10c;
      }
      piVar9 = piVar9 + 4;
      iVar15 = *piVar9;
      iVar16 = iVar16 + 1;
      if (iVar15 == 0) goto LAB_0c27c2be;
      iVar5 = func_0x0c4c85b0(iVar15);
    } while( true );
  }
  FUN_0c12b54c(0x2cb4cb84,1,2,iVar13);
  cVar8 = pcVar10[2];
joined_r0x0c27c35a:
  pcVar10 = pcVar10 + 2;
joined_r0x0c27c2b6:
  if (cVar8 == '\0') goto LAB_0c27c154;
  goto LAB_0c27c10c;
LAB_0c27c2be:
  FUN_0c254ea8(iRam20103a50,0x2cb4cb88,iVar12,pcVar14);
LAB_0c27c2cc:
  cVar8 = *(char *)(iVar4 + 1);
  pcVar10 = (char *)(iVar4 + 1);
  goto joined_r0x0c27c2b6;
}


