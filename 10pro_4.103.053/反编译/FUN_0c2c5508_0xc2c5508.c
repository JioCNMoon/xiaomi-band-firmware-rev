// FUN_0c2c5508 @ 0xc2c5508  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c2c5508(int *param_1,int param_2,int *param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int *piVar13;
  char *pcVar14;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  uint uStack_44;
  int aiStack_40 [2];
  int aiStack_38 [5];
  
  if (param_1 == (int *)0x0) {
    return 1;
  }
  if (param_3 == (int *)0x0) {
    return 2;
  }
  iVar5 = -((int)(param_4 << 0x19) >> 0x1f);
  iVar11 = param_4 << 0x18;
  *param_3 = 0;
  switch(param_2) {
  case 0:
    iVar5 = param_1[3];
    piVar13 = (int *)param_1[6];
    if (*param_1 == 0) {
      if (param_1[4] == 0) {
        return 0xe;
      }
code_r0x0c2c57cc:
      if (-1 < (int)(param_4 << 0x1d)) {
        return 10;
      }
      uStack_44 = 0x2cbe9044;
    }
    else {
      iVar7 = FUN_0c2be414(0x2ccd7ec8);
      if (iVar7 != 0) {
        if (param_1[9] == 0) {
          iVar11 = 0x2ccef414;
          iVar5 = iVar11;
        }
        else {
          iVar11 = 0x2cd1b7b0;
          iVar5 = param_1[9];
        }
        iVar5 = FUN_0c2b2178(0x2cbee590,param_1[7],iVar11,iVar5);
        goto code_r0x0c2c576a;
      }
      if (param_1[4] == 0) {
        return 0xe;
      }
      uStack_44 = *param_1;
      if (uStack_44 == 0) goto code_r0x0c2c57cc;
    }
    iVar7 = FUN_0c2c23b0(uStack_44,0xffffffff);
    if (piVar13 == (int *)0x0) {
      if ((int)(param_4 << 0x1f) < 0) {
        if (iVar7 != 0) {
          FUN_0c2b0b2c(aiStack_40,7,0x2cca9584,*(undefined4 *)(iVar7 + 0x40));
          piVar13 = aiStack_40;
code_r0x0c2c57fa:
          if ((*(uint *)(iVar7 + 0x4c) & 0x400) == 0) {
            iVar5 = 0;
          }
        }
      }
      else if (iVar7 != 0) goto code_r0x0c2c57fa;
    }
    else if (iVar7 != 0) {
      if ((*(int *)(iVar7 + 0x40) == param_1[10]) && ((param_4 & 2) != 0)) {
        piVar13 = (int *)0x0;
      }
      goto code_r0x0c2c57fa;
    }
    if (*(char *)param_1[4] == '[') {
      if (param_1[5] == 0) goto code_r0x0c2c5824;
      iVar11 = func_0x0c5975d8();
      FUN_0c29e2c0(aiStack_38,8000000);
      iVar11 = FUN_0c29e4a8(aiStack_38,0x2cbee5a0,iVar11 + -1,param_1[4],param_1[5]);
      if (iVar11 != 0) {
        return 7;
      }
      iVar11 = FUN_0c29e4d4(aiStack_38);
    }
    else if (iVar11 < 0) {
      iVar11 = FUN_0c29edac(0,(char *)param_1[4]);
      if (iVar11 == 0) {
        return 7;
      }
    }
    else {
      if ((int)(param_4 << 0x13) < 0) {
        iVar11 = FUN_0c2ad898();
      }
      else {
        if ((-1 < (int)(param_4 << 0x12)) || (iVar11 = FUN_0c2ad898(), iVar11 == 0))
        goto code_r0x0c2c5824;
        iVar11 = FUN_0ca4eea8(0x2cbee5ac,param_1[4],4);
      }
      if (iVar11 == 0) {
        return 0x1e;
      }
code_r0x0c2c5824:
      iVar11 = 0;
    }
    iVar9 = param_1[1];
    iVar7 = param_1[2];
    if (iVar9 == 0) {
      iVar9 = 0x2ccef414;
      if (iVar7 != 0) goto code_r0x0c2c5836;
      if (iVar5 == 0) {
        iVar5 = 0x2ccef414;
        iVar2 = 0x2ccef414;
        iVar7 = 0x2ccef414;
        uStack_50 = 0x2ccef414;
        uStack_48 = 0x2ccef414;
      }
      else {
        uStack_50 = 0x2cbf3948;
        iVar7 = 0x2ccef414;
        uStack_48 = 0x2cbd8b28;
        iVar2 = iVar9;
      }
    }
    else if (iVar7 == 0) {
      iVar2 = 0x2ccef414;
      if (iVar5 == 0) {
        iVar7 = 0x2ccef414;
        uStack_48 = 0x2cbd8b28;
        uStack_50 = 0x2ccef414;
        iVar5 = iVar2;
      }
      else {
        uStack_50 = 0x2cbf3948;
        uStack_48 = 0x2cbd8b28;
        iVar7 = iVar2;
      }
    }
    else {
code_r0x0c2c5836:
      if (iVar5 == 0) {
        uStack_50 = 0x2ccef414;
        uStack_48 = 0x2cbd8b28;
        iVar2 = 0x2cd054b0;
        iVar5 = 0x2ccef414;
      }
      else {
        uStack_50 = 0x2cbf3948;
        uStack_48 = 0x2cbd8b28;
        iVar2 = 0x2cd054b0;
      }
    }
    iVar12 = iVar11;
    if (iVar11 == 0) {
      iVar12 = param_1[4];
    }
    if (piVar13 == (int *)0x0) {
      piVar13 = (int *)0x2ccef414;
      uStack_4c = 0x2ccef414;
    }
    else {
      uStack_4c = 0x2cd054b0;
    }
    iVar4 = param_1[7];
    if (iVar4 == 0) {
      iVar4 = 0x2cbef188;
    }
    pcVar3 = (char *)param_1[8];
    if ((pcVar3 == (char *)0x0) || (*pcVar3 == '\0')) {
      pcVar3 = (char *)0x2ccef414;
      pcVar14 = pcVar3;
    }
    else {
      pcVar14 = (char *)0x2cd72bec;
    }
    iVar8 = param_1[9];
    if (iVar8 == 0) {
      iVar8 = 0x2ccef414;
      iVar10 = iVar8;
    }
    else {
      iVar10 = 0x2cd1b7b0;
    }
    iVar5 = FUN_0c2b2178(0x2cbee5b4,uStack_44,iVar9,iVar2,iVar7,uStack_50,iVar5,uStack_48,iVar12,
                         uStack_4c,piVar13,iVar4,pcVar14,pcVar3,iVar10,iVar8);
    (*pcRam200d3014)(iVar11);
code_r0x0c2c576a:
    if (iVar5 != 0) {
      *param_3 = iVar5;
      return 0;
    }
    return 7;
  case 1:
    iVar5 = 0;
    iVar9 = *param_1;
    uVar6 = 0;
    uVar1 = 10;
    uStack_44 = 0;
    iVar7 = iVar5;
    break;
  case 2:
    iVar9 = param_1[1];
    uVar6 = 0;
    uVar1 = 0xb;
    uStack_44 = 0;
    iVar7 = 0;
    break;
  case 3:
    iVar9 = param_1[2];
    uVar6 = 0;
    uVar1 = 0xc;
    uStack_44 = 0;
    iVar7 = 0;
    break;
  case 4:
    iVar9 = param_1[3];
    uVar6 = 0;
    uVar1 = 0xd;
    uStack_44 = 0;
    iVar7 = 0;
    break;
  case 5:
    uStack_44 = (param_4 << 0x13) >> 0x1f;
    uVar1 = 0xe;
    iVar9 = param_1[4];
    uVar6 = (param_4 << 0x12) >> 0x1f;
    iVar7 = 0;
    break;
  case 6:
    piVar13 = (int *)param_1[6];
    if (piVar13 == (int *)0x0) {
      if (-1 < (int)(param_4 << 0x1f)) {
        return 0xf;
      }
      if (*param_1 == 0) {
        return 0xf;
      }
      iVar5 = FUN_0c2c23b0(*param_1,0xffffffff);
      if (iVar5 == 0) {
        return 0xf;
      }
      FUN_0c2b0b2c(aiStack_40,7,0x2cca9584,*(undefined4 *)(iVar5 + 0x40));
      piVar13 = aiStack_40;
    }
    else if ((((*param_1 != 0) && (iVar5 = FUN_0c2c23b0(*param_1,0xffffffff), iVar5 != 0)) &&
             (*(int *)(iVar5 + 0x40) == param_1[10])) && ((int)(param_4 << 0x1e) < 0)) {
      return 0xf;
    }
    iVar2 = func_0x0c5975d8(piVar13);
    iVar5 = FUN_0c2be598(piVar13,iVar2 + 1);
    *param_3 = iVar5;
    if (iVar5 == 0) {
      return 7;
    }
    if (-1 < iVar11) {
      return 0;
    }
    goto code_r0x0c2c5612;
  case 7:
    iVar7 = param_1[7];
    if (iVar7 == 0) {
      iVar7 = 0x2cbef188;
    }
    iVar2 = func_0x0c5975d8(iVar7);
    iVar7 = FUN_0c2be598(iVar7,iVar2 + 1);
    *param_3 = iVar7;
    if (iVar7 == 0) {
      return 7;
    }
    uVar6 = 0;
    uStack_44 = 0;
    goto joined_r0x0c2c5718;
  case 8:
    uVar6 = 0;
    iVar9 = param_1[8];
    uVar1 = 0x10;
    uStack_44 = 0;
    iVar7 = iVar5;
    break;
  case 9:
    uVar6 = 0;
    iVar9 = param_1[9];
    uVar1 = 0x11;
    uStack_44 = 0;
    iVar7 = 0;
    break;
  case 10:
    iVar9 = param_1[5];
    uVar6 = 0;
    uVar1 = 0x12;
    uStack_44 = 0;
    iVar7 = 0;
    break;
  default:
    return 9;
  }
  if (iVar9 == 0) {
    return uVar1;
  }
  iVar2 = func_0x0c5975d8(iVar9);
  iVar9 = FUN_0c2be598(iVar9,iVar2 + 1);
  *param_3 = iVar9;
  if (iVar9 == 0) {
    return 7;
  }
  if ((iVar7 != 0) && (iVar2 != 0)) {
    pcVar3 = (char *)(iVar9 + -1);
    do {
      pcVar3 = pcVar3 + 1;
      if (*pcVar3 == '+') {
        *pcVar3 = ' ';
      }
    } while (pcVar3 != (char *)(iVar2 + -1 + iVar9));
  }
joined_r0x0c2c5718:
  if (iVar5 != 0) {
    iVar5 = FUN_0c29eeb8(*param_3,0,aiStack_40,aiStack_38,3);
    (*pcRam200d3014)(*param_3);
    if (iVar5 != 0) {
      *param_3 = 0;
      return 6;
    }
    *param_3 = aiStack_40[0];
    iVar2 = aiStack_38[0];
  }
  if (iVar11 < 0) {
code_r0x0c2c5612:
    FUN_0c29e2c0(aiStack_38,8000000);
    iVar5 = FUN_0c2c4774(aiStack_38,*param_3,iVar2,1,param_2 == 8);
    if (iVar5 != 0) {
      return 7;
    }
    (*pcRam200d3014)(*param_3);
    iVar5 = FUN_0c29e4d4(aiStack_38);
    *param_3 = iVar5;
  }
  else {
    if (uStack_44 == 0) {
      if (uVar6 == 0) {
        return 0;
      }
      iVar5 = FUN_0c2ad898(param_1[4]);
      if (iVar5 == 0) {
        return 0;
      }
      iVar5 = FUN_0ca4eea8(0x2cbee5ac,param_1[4],4);
    }
    else {
      iVar5 = FUN_0c2ad898(param_1[4]);
    }
    if (iVar5 == 0) {
      return 0x1e;
    }
  }
  return 0;
}


