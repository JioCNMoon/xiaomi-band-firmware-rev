// FUN_0c9f5d50 @ 0xc9f5d50  (thumb)

/* WARNING: Type propagation algorithm not settling */

uint FUN_0c9f5d50(int *param_1,undefined4 param_2,int *param_3)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  int *piVar4;
  int iVar5;
  undefined1 uVar6;
  int *piVar7;
  int *piVar8;
  int iVar9;
  int *piVar10;
  code *UNRECOVERED_JUMPTABLE_00;
  int iVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  int *piStack_40;
  uint uStack_38;
  uint uStack_30;
  int *apiStack_2c [3];
  
  iVar11 = param_1[5];
  piVar10 = *(int **)(param_1[4] + 0x20);
  iVar12 = *piVar10;
  switch(param_2) {
  case 0xa80:
    FUN_0ca42594(piVar10 + 0x16);
    piVar8 = piVar10 + 2;
    do {
      piVar2 = param_3;
      piVar13 = piVar8;
      iVar12 = piVar13[1];
      iVar5 = piVar13[2];
      iVar9 = piVar13[3];
      piVar8 = piVar13 + 4;
      *piVar2 = *piVar13;
      piVar2[1] = iVar12;
      piVar2[2] = iVar5;
      piVar2[3] = iVar9;
      param_3 = piVar2 + 4;
    } while (piVar8 != piVar10 + 10);
    iVar12 = piVar13[5];
    piVar2[4] = *piVar8;
    piVar2[5] = iVar12;
    *(undefined1 *)(iVar11 + 0xd) = 0;
    goto LAB_0c9f5e08;
  case 0xa81:
    if (param_3 == (int *)0x0) {
      param_3 = (int *)0xffffffff;
    }
    if (param_3 == (int *)0xffffffff) {
      uStack_30 = 0xffffffff;
    }
    else {
      uStack_30 = *(uint *)(iVar11 + 0x30);
    }
    piVar8 = piVar10 + 0x16;
    piStack_40 = (int *)piVar10[5];
    iVar12 = *piVar10;
    FUN_0ca42594(piVar8);
    if (*(int **)(iVar11 + 0x34) == param_3) {
      FUN_0ca42720(piVar8);
      return 0;
    }
    uStack_38 = 0;
    piVar13 = piVar10 + 0x1b;
LAB_0c9f5bb0:
    do {
      piVar4 = param_3;
      apiStack_2c[0] = param_3;
      for (piVar2 = (int *)piVar10[0x1b]; piVar2 != piVar13; piVar2 = (int *)*piVar2) {
        if (((int *)iVar11 != piVar2) && (piVar7 = (int *)piVar2[0xd], piVar7 != (int *)0xffffffff))
        {
          if (piVar7 < piVar4) {
            apiStack_2c[0] = piVar7;
            piVar4 = piVar7;
          }
          if ((uint)piVar2[0xc] < uStack_30) {
            uStack_30 = piVar2[0xc];
          }
        }
      }
      iVar5 = *(int *)(iVar12 + 8);
      if (*(int *)(iVar5 + 0xc) == 0) {
        piVar2 = (int *)piVar10[5];
        goto joined_r0x0c9f5cc8;
      }
      if ((piVar4 != (int *)0xffffffff) && ((int *)piVar10[0x1d] != piVar4)) {
        piStack_40 = (int *)piVar10[5];
        FUN_0ca42720(piVar8);
        uStack_38 = (**(code **)(*(int *)(iVar12 + 8) + 0xc))(iVar12,param_1,apiStack_2c);
        if ((int)uStack_38 < 0) {
          return uStack_38;
        }
        FUN_0ca42594(piVar8);
        piVar10[0x1d] = (int)piVar4;
        if ((int *)piVar10[5] != piStack_40) goto LAB_0c9f5bb0;
        iVar5 = *(int *)(iVar12 + 8);
      }
      if (uStack_30 == 0xffffffff) {
        uStack_30 = 0;
      }
      piVar4 = apiStack_2c[0];
      if (*(int *)(iVar5 + 0x10) == 0) {
        piVar2 = (int *)piVar10[5];
        goto joined_r0x0c9f5cc8;
      }
      uVar3 = piVar10[4];
      if (uVar3 == uStack_30) {
        piVar2 = (int *)piVar10[5];
        if (piVar2 == apiStack_2c[0]) {
          if (piVar2 == (int *)0xffffffff) {
            piVar10[0x1d] = -1;
          }
          goto LAB_0c9f5cac;
        }
        if (uStack_30 == 0) {
          if (apiStack_2c[0] == (int *)0xffffffff) goto LAB_0c9f5ca0;
          goto LAB_0c9f5cce;
        }
      }
      FUN_0ca42720(piVar8);
      uStack_38 = (**(code **)(*(int *)(iVar12 + 8) + 0x10))(iVar12,param_1,&uStack_30);
      FUN_0ca42594(piVar8);
    } while (uVar3 != piVar10[4]);
    uVar3 = uStack_38;
    if (-1 < (int)uStack_38) {
      uVar3 = uStack_30;
    }
    piVar2 = (int *)piVar10[5];
    piVar4 = apiStack_2c[0];
    if (-1 < (int)uStack_38) {
      piVar10[4] = uVar3;
    }
joined_r0x0c9f5cc8:
    if (piVar4 == (int *)0xffffffff) {
LAB_0c9f5ca0:
      piVar10[0x1d] = -1;
      piVar4 = (int *)0xffffffff;
      if (piVar2 == (int *)0xffffffff) goto LAB_0c9f5cac;
    }
    else if (piVar4 == piVar2) goto LAB_0c9f5cac;
LAB_0c9f5cce:
    if (piStack_40 != piVar4) {
      piVar10[5] = (int)piVar4;
      piVar10 = (int *)piVar10[0x1b];
      if (piVar10 != piVar13) {
        do {
          bVar1 = *(byte *)(piVar10 + 3);
          while ((int)((uint)bVar1 << 0x1f) < 0) {
            *(undefined1 *)((int)piVar10 + 0xd) = 1;
            FUN_0ca28594(piVar10 + 2,1,2);
            piVar10 = (int *)*piVar10;
            if (piVar13 == piVar10) goto LAB_0c9f5cac;
            bVar1 = *(byte *)(piVar10 + 3);
          }
          piVar10 = (int *)*piVar10;
          if (piVar13 == piVar10) {
            *(int **)(iVar11 + 0x34) = param_3;
            FUN_0ca42720(piVar8);
            return uStack_38;
          }
        } while( true );
      }
    }
LAB_0c9f5cac:
    *(int **)(iVar11 + 0x34) = param_3;
    FUN_0ca42720(piVar8);
    return uStack_38;
  case 0xa82:
    iVar12 = *piVar10;
    if (*(int **)(iVar11 + 0x30) != param_3) {
      if (*(int *)(iVar11 + 0x34) != -1) {
        piVar13 = piVar10 + 0x16;
        apiStack_2c[0] = param_3;
        FUN_0ca42594(piVar13);
        uVar3 = 0;
        piVar8 = (int *)piVar10[4];
        do {
          piVar2 = apiStack_2c[0];
          if (piVar8 < param_3) {
            for (piVar4 = (int *)piVar10[0x1b]; piVar4 != piVar10 + 0x1b; piVar4 = (int *)*piVar4) {
              if ((((int *)iVar11 != piVar4) && (piVar4[0xd] != -1)) &&
                 (piVar7 = (int *)piVar4[0xc], piVar7 < piVar2)) {
                piVar2 = piVar7;
                apiStack_2c[0] = piVar7;
              }
            }
          }
          if (piVar2 == (int *)0xffffffff) {
            piVar2 = (int *)0x0;
            apiStack_2c[0] = (int *)0x0;
          }
          if (piVar8 == piVar2) {
            *(int **)(iVar11 + 0x30) = param_3;
            FUN_0ca42720(piVar13);
            return uVar3;
          }
          if (*(int *)(*(int *)(iVar12 + 8) + 0x10) == 0) break;
          FUN_0ca42720(piVar13);
          uVar3 = (**(code **)(*(int *)(iVar12 + 8) + 0x10))(iVar12,param_1,apiStack_2c);
          if ((int)uVar3 < 0) {
            return uVar3;
          }
          FUN_0ca42594(piVar13);
          bVar14 = piVar8 != (int *)piVar10[4];
          piVar2 = apiStack_2c[0];
          piVar8 = (int *)piVar10[4];
        } while (bVar14);
        piVar10[4] = (int)piVar2;
        *(int **)(iVar11 + 0x30) = param_3;
        piVar10 = piVar10 + 0x1b;
        for (piVar8 = (int *)*piVar10; piVar8 != piVar10; piVar8 = (int *)*piVar8) {
          while (-1 < (int)((uint)*(byte *)(piVar8 + 3) << 0x1f)) {
            piVar8 = (int *)*piVar8;
            if (piVar8 == piVar10) goto LAB_0c9f5b4e;
          }
          *(undefined1 *)((int)piVar8 + 0xd) = 1;
          FUN_0ca28594(piVar8 + 2,1,2);
        }
LAB_0c9f5b4e:
        FUN_0ca42720(piVar13);
        return uVar3;
      }
      *(int **)(iVar11 + 0x30) = param_3;
    }
    return 0;
  case 0xa83:
    FUN_0ca42594(piVar10 + 0x16);
    piVar10[10] = (int)param_3;
    piVar10[0xb] = 0;
    FUN_0ca42720(piVar10 + 0x16);
    break;
  case 0xa84:
    FUN_0ca42594(piVar10 + 0x16);
    iVar11 = FUN_0ca420f4(piVar10 + 0x11);
    if (iVar11 == 0) {
      if (param_3 < *(int **)(iVar12 + 4)) {
        uVar3 = 0xffffffde;
      }
      else {
        *(int **)(iVar12 + 4) = param_3;
        piVar10[3] = (int)param_3;
        uVar3 = 0;
      }
    }
    else {
      uVar3 = 0xfffffff0;
    }
    FUN_0ca42720(piVar10 + 0x16);
    return uVar3;
  default:
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)(iVar12 + 8) + 0x30);
    if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
      return 0xffffffe7;
    }
                    /* WARNING: Could not recover jumptable at 0x0c9f5dcc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*UNRECOVERED_JUMPTABLE_00)(iVar12,param_1,param_2,param_3);
    return uVar3;
  case 0xa86:
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)(iVar12 + 8) + 0x1c);
    goto joined_r0x0c9f5f24;
  case 0xa87:
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)(iVar12 + 8) + 0x20);
    goto joined_r0x0c9f5f24;
  case 0xa88:
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)(iVar12 + 8) + 0x24);
    goto joined_r0x0c9f5f24;
  case 0xa91:
    FUN_0ca42594(piVar10 + 0x16);
    uVar3 = piVar10[8] - *(int *)(iVar11 + 0x3c);
    if ((int)uVar3 < 1) {
      uVar6 = 0;
    }
    else if (*(int *)(iVar11 + 0x34) == -1) {
      uVar6 = 1;
    }
    else if (uVar3 < *(int *)(iVar11 + 0x34) - ((uint)piVar10[5] >> 1)) {
      uVar6 = 0;
    }
    else {
      uVar6 = 1;
    }
    *(undefined1 *)param_3 = uVar6;
    FUN_0ca42720(piVar10 + 0x16);
    break;
  case 0xa92:
    FUN_0ca42594(piVar10 + 0x16);
    iVar9 = *(int *)(iVar11 + 0x30);
    iVar12 = *(int *)(iVar11 + 0x34);
    iVar5 = *(int *)(iVar11 + 0x38);
    *param_3 = *(int *)(iVar11 + 0x2c);
    param_3[1] = iVar9;
    param_3[2] = iVar12;
    param_3[3] = iVar5;
    param_3[4] = *(int *)(iVar11 + 0x3c);
    FUN_0ca42720(piVar10 + 0x16);
    break;
  case 0xa9b:
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)(iVar12 + 8) + 0x28);
joined_r0x0c9f5f24:
    if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
      return 0xffffffe7;
    }
                    /* WARNING: Could not recover jumptable at 0x0c9f5e9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar3 = (*UNRECOVERED_JUMPTABLE_00)(iVar12,param_1,param_3);
    return uVar3;
  case 0xa9c:
    if (piVar10[6] == 0) {
      return 0xffffffea;
    }
    UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)(iVar12 + 8) + 0x18);
    if (UNRECOVERED_JUMPTABLE_00 != (code *)0x0) {
      uVar3 = (*UNRECOVERED_JUMPTABLE_00)(iVar12,param_1);
      if (-1 < (int)uVar3) {
        *(undefined1 *)(iVar11 + 0x14) = 1;
        return uVar3;
      }
      if (uVar3 != 0xffffffe7) {
        return uVar3;
      }
    }
    *(uint *)(iVar11 + 0x10) = *(uint *)(iVar11 + 0x10) | 1;
    *(undefined1 *)(iVar11 + 0x14) = 0;
    if (*(char *)(iVar11 + 0xc) != '\0') {
      *(undefined1 *)(iVar11 + 0xd) = 1;
      FUN_0ca28594(iVar11 + 8,1,2);
    }
    if (*param_1 < 0) {
      return 0xffffffe7;
    }
    break;
  case 0xa9d:
    FUN_0ca42594(piVar10 + 0x16);
    *param_3 = *(int *)(iVar11 + 0x10);
    *(undefined4 *)(iVar11 + 0x10) = 0;
    *(undefined1 *)(iVar11 + 0xd) = 0;
    FUN_0ca42720(piVar10 + 0x16);
    break;
  case 0xa9e:
    if (param_3 != (int *)0x0) {
      param_3 = (int *)0x1;
    }
    if (param_3 == *(int **)(iVar11 + 0x38)) {
      return 0;
    }
    *(int **)(iVar11 + 0x38) = param_3;
    FUN_0ca42594(piVar10 + 0x16);
    for (piVar8 = (int *)piVar10[0x1b]; piVar10 + 0x1b != piVar8; piVar8 = (int *)*piVar8) {
      if (piVar8[0xe] != 0) {
        param_3 = (int *)0x1;
        break;
      }
    }
    if (param_3 != (int *)piVar10[9]) {
      piVar10[9] = (int)param_3;
      FUN_0ca42720(piVar10 + 0x16);
      UNRECOVERED_JUMPTABLE_00 = *(code **)(*(int *)(iVar12 + 8) + 0x2c);
      if (UNRECOVERED_JUMPTABLE_00 == (code *)0x0) {
        return 0;
      }
      (*UNRECOVERED_JUMPTABLE_00)(iVar12,param_1,param_3);
      return 0;
    }
LAB_0c9f5e08:
    FUN_0ca42720(piVar10 + 0x16);
    break;
  case 0xa9f:
    if (param_3 == (int *)0x0) {
      return 0xffffffea;
    }
    if (*(int *)(*(int *)(iVar12 + 8) + 0x14) != 0) {
      return 0xffffff76;
    }
    FUN_0ca42594(piVar10 + 0x16);
    if (((piVar10[0x13] == piVar10[0x14]) ||
        (uVar3 = piVar10[8] - *(int *)(iVar11 + 0x3c), (int)uVar3 < 1)) ||
       ((*(int *)(iVar11 + 0x34) != -1 &&
        (uVar3 < *(int *)(iVar11 + 0x34) - ((uint)piVar10[5] >> 1))))) {
      uVar3 = 0;
    }
    else {
      uVar3 = FUN_0c9f551c(piVar10,iVar11,0,param_3);
    }
    FUN_0ca42720(piVar10 + 0x16);
    return uVar3;
  }
  return 0;
}


