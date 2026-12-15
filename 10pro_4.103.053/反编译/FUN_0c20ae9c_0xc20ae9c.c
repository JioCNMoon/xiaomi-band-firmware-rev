// FUN_0c20ae9c @ 0xc20ae9c  (thumb)

int FUN_0c20ae9c(undefined4 *param_1)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  char cStack_61;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  if ((param_1 == (undefined4 *)0x0) || (param_1[2] == 0)) {
    return -0x16;
  }
  if (param_1[3] == 0) {
    iVar2 = ps_record_2(1,0x405);
  }
  else {
    iVar2 = ps_record_2(1,param_1[3] + 5);
  }
  param_1[0x4b] = iVar2;
  if (iVar2 == 0) {
    return -0xc;
  }
  param_1[7] = iVar2 + 3;
  FUN_0ca4f120(*param_1,&uStack_40);
  uStack_60 = uStack_40;
  uStack_5c = uStack_3c;
  uStack_58 = uStack_38;
  uStack_54 = uStack_34;
  uStack_50 = uStack_30;
  uStack_4c = uStack_2c;
  uStack_48 = uStack_28;
  uStack_44 = uStack_24;
  FUN_0ca4f09c(&uStack_40);
  FUN_0ca4f134(*param_1,0,&uStack_40);
  if (0 < (int)param_1[6]) {
    iVar2 = 0;
LAB_0c20af14:
    do {
      iVar3 = FUN_0ca28e80(*param_1,&cStack_61,1);
      if (iVar3 < 0) {
        piVar4 = (int *)FUN_0ca40254();
        if (*piVar4 < 1) goto LAB_0c20af2c;
      }
      else {
        if (iVar3 == 0) goto LAB_0c20af14;
LAB_0c20af2c:
        if (cStack_61 == 'C') {
          if (iVar2 < (int)param_1[6]) goto LAB_0c20af3c;
          break;
        }
      }
      iVar2 = iVar2 + 1;
    } while (iVar2 < (int)param_1[6]);
  }
  iVar2 = -0x6e;
LAB_0c20afe2:
  FUN_0ca4f134(*param_1,0,&uStack_60);
  FUN_0ca57f88(param_1[0x4b]);
  return iVar2;
LAB_0c20af3c:
  param_1[9] = 0;
  iVar2 = (*(code *)param_1[2])(param_1);
  if (iVar2 < 0) {
    *(undefined1 *)param_1[0x4b] = 1;
    *(undefined1 *)(param_1[0x4b] + 1) = 0;
    *(undefined1 *)(param_1[0x4b] + 2) = 0xff;
    param_1[8] = 0x80;
    param_1[9] = 1;
    func_0x0c596e18(param_1[7],0);
    uVar1 = FUN_0ca42f7c(param_1[7],param_1[8]);
    *(char *)(param_1[7] + param_1[8]) = (char)((ushort)uVar1 >> 8);
    *(char *)(param_1[7] + param_1[8] + 1) = (char)uVar1;
    goto LAB_0c20b1ee;
  }
  FUN_0ca468b8(param_1[7],0x2cbda21c,param_1 + 10,0,param_1[0x4a]);
  *(undefined1 *)param_1[0x4b] = 1;
  *(undefined1 *)(param_1[0x4b] + 1) = 0;
  *(undefined1 *)(param_1[0x4b] + 2) = 0xff;
  param_1[8] = 0x80;
  uVar1 = FUN_0ca42f7c(param_1[7]);
  *(char *)(param_1[7] + param_1[8]) = (char)((ushort)uVar1 >> 8);
  *(char *)(param_1[7] + param_1[8] + 1) = (char)uVar1;
LAB_0c20af92:
  do {
    do {
      iVar2 = param_1[0x4b];
      uVar9 = param_1[8] + 5;
      if (uVar9 != 0) {
        uVar8 = 0;
        do {
          iVar3 = FUN_0ca2a76c(param_1[1],iVar2 + uVar8,uVar9 - uVar8);
          uVar8 = uVar8 + iVar3;
          if (iVar3 < 0) {
            piVar4 = (int *)FUN_0ca40254();
            iVar2 = *piVar4;
            if (0 < iVar2) goto LAB_0c20afe0;
            break;
          }
        } while (uVar8 < uVar9);
      }
      do {
        iVar2 = FUN_0ca28e80(*param_1,&cStack_61,1);
        if (iVar2 < 0) {
          piVar4 = (int *)FUN_0ca40254();
          iVar2 = *piVar4;
          if (0 < iVar2) goto LAB_0c20afdc;
          break;
        }
      } while (iVar2 == 0);
    } while (cStack_61 == '\x15');
    if (cStack_61 != '\x06') goto LAB_0c20b1a2;
    do {
      iVar2 = FUN_0ca28e80(*param_1,&cStack_61,1);
      if (iVar2 < 0) {
        piVar4 = (int *)FUN_0ca40254();
        iVar2 = *piVar4;
        if (0 < iVar2) goto LAB_0c20afdc;
        break;
      }
    } while (iVar2 == 0);
  } while (cStack_61 == '\x15');
  if (cStack_61 == 'C') {
    uVar9 = param_1[0x4a];
    param_1[9] = 1;
LAB_0c20b052:
    puVar6 = (undefined1 *)param_1[0x4b];
    if ((uVar9 < 0x81) || (param_1[3] == 0)) {
      uVar7 = 0x80;
      *puVar6 = 1;
    }
    else if (param_1[3] == 0x400) {
      *puVar6 = 2;
      uVar7 = 0x400;
    }
    else {
      *puVar6 = 3;
      uVar7 = param_1[3];
    }
    param_1[8] = uVar7;
    *(char *)(param_1[0x4b] + 1) = *(char *)(param_1[0x4b] + 1) + '\x01';
    *(char *)(param_1[0x4b] + 2) = *(char *)(param_1[0x4b] + 2) + -1;
    iVar2 = (*(code *)param_1[2])(param_1);
    if (-1 < iVar2) {
      uVar1 = FUN_0ca42f7c(param_1[7],param_1[8]);
      iVar3 = 0;
      *(char *)(param_1[7] + param_1[8]) = (char)((ushort)uVar1 >> 8);
      *(char *)(param_1[7] + param_1[8] + 1) = (char)uVar1;
      do {
        iVar2 = param_1[0x4b];
        uVar9 = param_1[8] + 5;
        if (uVar9 != 0) {
          uVar8 = 0;
          do {
            iVar5 = FUN_0ca2a76c(param_1[1],iVar2 + uVar8,uVar9 - uVar8);
            uVar8 = uVar8 + iVar5;
            if (iVar5 < 0) {
              piVar4 = (int *)FUN_0ca40254();
              iVar2 = *piVar4;
              if (0 < iVar2) goto LAB_0c20afe0;
              break;
            }
          } while (uVar8 < uVar9);
        }
        do {
          iVar2 = FUN_0ca28e80(*param_1,&cStack_61,1);
          if (iVar2 < 0) {
            piVar4 = (int *)FUN_0ca40254();
            iVar2 = *piVar4;
            if (0 < iVar2) {
              if (iVar2 != 0xb) goto LAB_0c20afe0;
              goto LAB_0c20b0ee;
            }
            break;
          }
        } while (iVar2 == 0);
        if (cStack_61 != '\x15') goto code_r0x0c20b104;
LAB_0c20b0ee:
        iVar3 = iVar3 + 1;
        if ((int)param_1[6] < iVar3) {
          iVar2 = -0x6e;
          break;
        }
      } while( true );
    }
    goto LAB_0c20afe2;
  }
  goto LAB_0c20b1a2;
LAB_0c20afdc:
  if (iVar2 != 0xb) goto LAB_0c20afe0;
  goto LAB_0c20af92;
code_r0x0c20b104:
  if (cStack_61 != '\x06') goto LAB_0c20b1a2;
  uVar9 = param_1[0x4a];
  if (uVar9 == 0) goto LAB_0c20b112;
  goto LAB_0c20b052;
LAB_0c20b112:
  do {
    do {
      *(undefined1 *)param_1[0x4b] = 4;
      uVar7 = param_1[0x4b];
      do {
        iVar2 = FUN_0ca2a76c(param_1[1],uVar7,1);
        if (iVar2 < 0) {
          piVar4 = (int *)FUN_0ca40254();
          iVar2 = *piVar4;
          if (0 < iVar2) goto LAB_0c20b14c;
          break;
        }
      } while (iVar2 == 0);
      do {
        iVar2 = FUN_0ca28e80(*param_1,&cStack_61,1);
        if (iVar2 < 0) {
          piVar4 = (int *)FUN_0ca40254();
          iVar2 = *piVar4;
          if (0 < iVar2) goto LAB_0c20b16a;
          break;
        }
      } while (iVar2 == 0);
    } while (cStack_61 == '\x15');
    if (cStack_61 != '\x06') goto LAB_0c20b1a2;
    do {
      iVar2 = FUN_0ca28e80(*param_1,&cStack_61,1);
      if (iVar2 < 0) {
        piVar4 = (int *)FUN_0ca40254();
        iVar2 = *piVar4;
        if (0 < iVar2) goto LAB_0c20b16a;
        break;
      }
    } while (iVar2 == 0);
  } while (cStack_61 == '\x15');
  if (cStack_61 != 'C') goto LAB_0c20b1a2;
  goto LAB_0c20af3c;
LAB_0c20b16a:
  if (iVar2 != 0xb) {
LAB_0c20b14c:
    iVar2 = -iVar2;
    goto LAB_0c20afe2;
  }
  goto LAB_0c20b112;
LAB_0c20b1ee:
  iVar2 = param_1[0x4b];
  uVar9 = param_1[8] + 5;
  if (uVar9 != 0) {
    uVar8 = 0;
    do {
      iVar3 = FUN_0ca2a76c(param_1[1],iVar2 + uVar8,uVar9 - uVar8);
      uVar8 = uVar8 + iVar3;
      if (iVar3 < 0) {
        piVar4 = (int *)FUN_0ca40254();
        iVar2 = *piVar4;
        if (0 < iVar2) goto LAB_0c20afe0;
        break;
      }
    } while (uVar8 < uVar9);
  }
LAB_0c20b224:
  iVar2 = FUN_0ca28e80(*param_1,&cStack_61,1);
  if (-1 < iVar2) {
    if (iVar2 != 0) goto LAB_0c20b242;
    goto LAB_0c20b224;
  }
  piVar4 = (int *)FUN_0ca40254();
  iVar2 = *piVar4;
  if (iVar2 < 1) goto LAB_0c20b242;
  if (iVar2 == 0xb) goto LAB_0c20b1ee;
LAB_0c20afe0:
  iVar2 = -iVar2;
  goto LAB_0c20afe2;
LAB_0c20b242:
  if (cStack_61 != '\x15') {
    if (cStack_61 == '\x06') {
      iVar2 = 0;
    }
    else {
LAB_0c20b1a2:
      iVar2 = -0x16;
    }
    goto LAB_0c20afe2;
  }
  goto LAB_0c20b1ee;
}


