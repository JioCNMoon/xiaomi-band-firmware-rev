// FUN_0c9b0f18 @ 0xc9b0f18  (thumb)

undefined4 FUN_0c9b0f18(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint uVar5;
  int *piVar6;
  undefined4 *puVar7;
  char cVar8;
  undefined4 uVar9;
  undefined1 *puVar10;
  char *pcVar11;
  char *pcVar12;
  undefined1 *puVar13;
  undefined2 *puVar14;
  int *piVar15;
  char *pcVar16;
  undefined4 uStack_30;
  char *apcStack_2c [2];
  
  if (param_1 == (char *)0x0) {
    uVar9 = 0x2ccf41a4;
  }
  else {
    if (param_2 != 0) {
      switch(*(undefined1 *)(param_2 + 0xc)) {
      case 0:
        puVar10 = *(undefined1 **)(param_2 + 4);
        if (puVar10 == (undefined1 *)0x0) {
          uVar9 = 0x2ccf41b4;
        }
        else {
          if (*param_1 != '\0') {
            iVar1 = FUN_0ca4e820(param_1,0x2cbbcebc);
            if ((iVar1 == 0) || (iVar1 = func_0x0cbbb310(param_1,0x2cd1b4a0), iVar1 == 0)) {
              *puVar10 = 1;
            }
            else {
              iVar1 = FUN_0ca4e820(param_1,0x2cbbcec4);
              if ((iVar1 != 0) && (iVar1 = func_0x0cbbb310(param_1,0x2cd1a488), iVar1 != 0)) {
                FUN_0ca4ef40(3,0,0x2ccf41d4,0x2ce12570,param_1);
                return 0;
              }
              *puVar10 = 0;
            }
            return 1;
          }
          uVar9 = 0x2ccf41c0;
        }
        FUN_0ca4ef40(3,0,0x2ccf40e4,0x2ce12570,uVar9);
        return 0;
      case 1:
        puVar10 = *(undefined1 **)(param_2 + 4);
        if (puVar10 == (undefined1 *)0x0) {
          FUN_0ca4ef40(3,0,0x2ccf40e4,0x2ce12564,0x2ccf41b4);
          return 0;
        }
        apcStack_2c[0] = (char *)0x0;
        puVar4 = (undefined4 *)FUN_0ca40254();
        *puVar4 = 0;
        uVar5 = FUN_0ca48520(param_1,apcStack_2c,0);
        if (((param_1 != apcStack_2c[0]) && (piVar15 = (int *)FUN_0ca40254(), *piVar15 == 0)) &&
           (uVar5 < 0x100)) {
          if ((*apcStack_2c[0] != '\0') && (iVar1 = FUN_0ca4edf8(0x2ccf4228), iVar1 == 0)) {
            FUN_0ca4ef40(3,0,0x2ccf4230,0x2ce12564,param_1);
            return 0;
          }
          *puVar10 = (char)uVar5;
          return 1;
        }
        FUN_0ca4ef40(3,0,0x2ccf41fc,0x2ce12564,param_1);
        return 0;
      case 2:
        puVar14 = *(undefined2 **)(param_2 + 4);
        if (puVar14 == (undefined2 *)0x0) {
          FUN_0ca4ef40(3,0,0x2ccf40e4,0x2ce12554,0x2ccf41b4);
          return 0;
        }
        apcStack_2c[0] = (char *)0x0;
        puVar4 = (undefined4 *)FUN_0ca40254();
        *puVar4 = 0;
        uVar5 = FUN_0ca48520(param_1,apcStack_2c,0);
        if (((param_1 != apcStack_2c[0]) && (piVar15 = (int *)FUN_0ca40254(), *piVar15 == 0)) &&
           (uVar5 < 0x10000)) {
          if ((*apcStack_2c[0] != '\0') && (iVar1 = FUN_0ca4edf8(0x2ccf4228), iVar1 == 0)) {
            FUN_0ca4ef40(3,0,0x2ccf429c,0x2ce12554,param_1);
            return 0;
          }
          *puVar14 = (short)uVar5;
          return 1;
        }
        FUN_0ca4ef40(3,0,0x2ccf4270,0x2ce12554,param_1);
        return 0;
      case 3:
        puVar4 = *(undefined4 **)(param_2 + 4);
        if (puVar4 == (undefined4 *)0x0) {
          FUN_0ca4ef40(3,0,0x2ccf40e4,0x2ce12544,0x2ccf41b4);
          return 0;
        }
        apcStack_2c[0] = (char *)0x0;
        puVar7 = (undefined4 *)FUN_0ca40254();
        *puVar7 = 0;
        uVar9 = FUN_0ca48634(param_1,apcStack_2c,0);
        if ((param_1 != apcStack_2c[0]) && (piVar15 = (int *)FUN_0ca40254(), *piVar15 == 0)) {
          if ((*apcStack_2c[0] != '\0') && (iVar1 = FUN_0ca4edf8(0x2ccf4228), iVar1 == 0)) {
            FUN_0ca4ef40(3,0,0x2ccf4308,0x2ce12544,param_1);
            return 0;
          }
          *puVar4 = uVar9;
          return 1;
        }
        FUN_0ca4ef40(3,0,0x2ccf42dc,0x2ce12544,param_1);
        return 0;
      case 4:
        piVar15 = *(int **)(param_2 + 4);
        if (piVar15 == (int *)0x0) {
          FUN_0ca4ef40(3,0,0x2ccf40e4,0x2ce12534,0x2ccf4348);
          return 0;
        }
        if (*piVar15 != 0) {
          FUN_0c9917bc();
        }
        iVar1 = FUN_0ca4ea34(param_1,0x2cc04d94);
        param_1 = param_1 + iVar1;
        iVar1 = func_0x0cbbb1f8(param_1);
        iVar2 = FUN_0ca4ea34(param_1 + iVar1 + -1,0x2cc04d94);
        pcVar12 = param_1 + (iVar1 - iVar2);
        if (param_1 <= pcVar12) {
          iVar2 = ((int)pcVar12 - (int)param_1) + 1;
          *pcVar12 = '\0';
          iVar1 = FUN_0c9917ac(iVar2);
          if (iVar1 == 0) {
            FUN_0ca4ef40(3,0,0x2ccf4384,0x2ce12534);
            return 0;
          }
          *piVar15 = iVar1;
          FUN_0c9b0df4(iVar1,iVar2,param_1,(int)pcVar12 - (int)param_1);
          return 1;
        }
        FUN_0ca4ef40(3,0,0x2ccf4358,0x2ce12534,param_1);
        return 0;
      case 5:
        goto code_r0x0c9b0f46;
      default:
        FUN_0ca4ef40(3,0,0x2ccf4430,0x2ce1257c,*(undefined1 *)(param_2 + 0xc));
        return 0;
      }
    }
    uVar9 = 0x2ccf41ac;
  }
  FUN_0ca4ef40(3,0,0x2ccf40e4,0x2ce1257c,uVar9);
  return 0;
code_r0x0c9b0f46:
  piVar15 = *(int **)(param_2 + 4);
  if (piVar15 == (int *)0x0) {
    FUN_0ca4ef40(3,0,0x2ccf40e4,0x2ce12528,0x2ccf41b4);
    return 0;
  }
  if (*piVar15 != 0) {
    FUN_0c9917bc();
    *piVar15 = 0;
  }
  iVar1 = FUN_0ca4edf8(param_1,0x7b);
  if (iVar1 != 0) {
    iVar1 = iVar1 + 1;
    iVar2 = FUN_0ca4ea34(iVar1,0x2cc2eb14);
    pcVar12 = (char *)(iVar1 + iVar2);
    iVar3 = FUN_0ca4e84c(pcVar12,0x2cd12d34);
    if (pcVar12[iVar3] == '}') {
      pcVar11 = pcVar12 + iVar3;
      if (pcVar12 < pcVar12 + iVar3) {
        do {
          pcVar16 = pcVar11 + -1;
          iVar3 = FUN_0ca3e14c(*pcVar16);
          if (iVar3 == 0) break;
          pcVar11 = pcVar16;
        } while (pcVar12 != pcVar16);
        if (pcVar12 < pcVar11) {
          iVar3 = 0;
          *pcVar11 = '\0';
          cVar8 = *(char *)(iVar1 + iVar2);
          pcVar11 = pcVar12;
joined_r0x0c9b0fe0:
          if (cVar8 != '\0') {
            while (((iVar1 = FUN_0ca3e14c(cVar8), iVar1 == 0 && (cVar8 != ',')) && (cVar8 != ':')))
            {
              iVar3 = iVar3 + 1;
              while( true ) {
                iVar1 = FUN_0ca3e14c(cVar8);
                if (iVar1 != 0) goto joined_r0x0c9b0fe0;
                if ((cVar8 == ',') || (cVar8 == ':')) break;
                pcVar11 = pcVar11 + 1;
                cVar8 = *pcVar11;
                if (cVar8 == '\0') goto code_r0x0c9b0ffc;
              }
            }
            cVar8 = pcVar11[1];
            pcVar11 = pcVar11 + 1;
            goto joined_r0x0c9b0fe0;
          }
code_r0x0c9b0ffc:
          if (iVar3 != 0) {
            iVar1 = FUN_0c9917ac(iVar3);
            *piVar15 = iVar1;
            FUN_0c9917e4(iVar1,0,iVar3);
            iVar1 = *piVar15;
            if (iVar1 == 0) {
              FUN_0ca4ef40(3,0,0x2ccf43cc,0x2ce12528);
              return 0;
            }
            uStack_30 = 0;
            pcVar12 = (char *)FUN_0ca4ebcc(pcVar12,0x2ccf4400,&uStack_30);
            if (pcVar12 != (char *)0x0) {
              puVar10 = (undefined1 *)(iVar1 + -1);
              puVar13 = puVar10 + iVar3;
              do {
                puVar4 = (undefined4 *)FUN_0ca40254();
                *puVar4 = 0;
                apcStack_2c[0] = (char *)0x0;
                if ((*pcVar12 == '0') && ((pcVar12[1] & 0xdfU) == 0x58)) {
                  uVar5 = FUN_0ca48520(pcVar12 + 2,apcStack_2c,0x10);
                }
                else {
                  uVar5 = FUN_0ca48520(pcVar12,apcStack_2c,0x10);
                }
                piVar6 = (int *)FUN_0ca40254();
                if (*piVar6 == 0x22) {
                  FUN_0ca4ef40(3,0,0x2ccf4408,0x2ce124fc,pcVar12);
code_r0x0c9b10be:
                  FUN_0c9917bc(*piVar15);
                  *piVar15 = 0;
                  return 0;
                }
                if (0xff < uVar5) {
                  FUN_0ca4ef40(3,0,0x2ccf41fc,0x2ce124fc,pcVar12);
                  goto code_r0x0c9b10be;
                }
                if ((*apcStack_2c[0] != '\0') && (iVar1 = FUN_0ca3e14c(), iVar1 == 0)) {
                  FUN_0ca4ef40(3,0,0x2ccf4230,0x2ce124fc,pcVar12);
                  goto code_r0x0c9b10be;
                }
                puVar10 = puVar10 + 1;
                *puVar10 = (char)uVar5;
                pcVar12 = (char *)FUN_0ca4ebcc(0,0x2ccf4400,&uStack_30);
              } while ((pcVar12 != (char *)0x0) && (puVar13 != puVar10));
            }
          }
          piVar15[1] = iVar3;
          return 1;
        }
      }
      FUN_0ca4ef40(3,0,0x2ccf40e4,0x2ce12510,0x2ccf43bc);
    }
  }
  FUN_0ca4ef40(3,0,0x2ccf4358,0x2ce12528,param_1);
  return 0;
}


