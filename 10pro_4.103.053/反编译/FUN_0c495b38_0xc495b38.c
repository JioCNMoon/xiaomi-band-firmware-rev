// FUN_0c495b38 @ 0xc495b38  (thumb)

void FUN_0c495b38(int *param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int *piVar8;
  int *piVar9;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int aiStack_2c [2];
  
  if (param_1[0x2f] == param_1[0x30]) {
    return;
  }
  uVar4 = param_1[0x1c];
  if (uVar4 == 0) {
    piVar7 = (int *)0x0;
    piVar8 = (int *)0x0;
    goto LAB_0c495b56;
  }
  uVar3 = uVar4 - 1;
  iVar1 = param_1[0x1b];
  if ((uVar4 & uVar3) == 0) {
    piVar7 = *(int **)(iVar1 + (uVar3 & 0xb5) * 4);
    if (piVar7 != (int *)0x0) {
      do {
        while( true ) {
          piVar7 = (int *)*piVar7;
          if (piVar7 == (int *)0x0) goto LAB_0c495bf2;
          if (piVar7[1] == 0xb5) break;
          if ((uVar3 & 0xb5) != (uVar3 & piVar7[1])) {
            piVar7 = (int *)0x0;
            goto LAB_0c495bf2;
          }
        }
      } while (piVar7[2] != 0xb5);
    }
LAB_0c495bf2:
    uVar2 = uVar3 & 0x48;
    iVar5 = uVar2 << 2;
  }
  else {
    if (uVar4 < 0xb6) {
      uVar2 = 0xb5 - uVar4 * (0xb5 / uVar4);
      piVar7 = *(int **)(iVar1 + uVar2 * 4);
      if (piVar7 != (int *)0x0) goto LAB_0c495c7a;
      piVar7 = (int *)0x0;
LAB_0c495c96:
      if (uVar4 < 0x49) {
        uVar2 = 0x48 - uVar4 * (0x48 / uVar4);
        iVar5 = uVar2 * 4;
        goto LAB_0c495bf8;
      }
    }
    else {
      piVar7 = *(int **)(iVar1 + 0x2d4);
      if (piVar7 != (int *)0x0) {
        uVar2 = 0xb5;
LAB_0c495c7a:
        do {
          while( true ) {
            piVar7 = (int *)*piVar7;
            if (piVar7 == (int *)0x0) goto LAB_0c495c96;
            uVar6 = piVar7[1];
            if (uVar6 == 0xb5) break;
            if (uVar4 <= uVar6) {
              uVar6 = uVar6 - uVar4 * (uVar6 / uVar4);
            }
            if (uVar6 != uVar2) {
              piVar7 = (int *)0x0;
              goto LAB_0c495c96;
            }
          }
        } while (piVar7[2] != 0xb5);
        goto LAB_0c495c96;
      }
    }
    iVar5 = 0x120;
    uVar2 = 0x48;
  }
LAB_0c495bf8:
  piVar8 = *(int **)(iVar1 + iVar5);
  if ((piVar8 != (int *)0x0) && (piVar8 = (int *)*piVar8, piVar8 != (int *)0x0)) {
    if ((uVar4 & uVar3) == 0) {
      do {
        if (piVar8[1] == 0x48) {
          if (piVar8[2] == 0x48) {
            if (piVar7 != (int *)0x0) {
              return;
            }
            break;
          }
        }
        else if (uVar2 != (piVar8[1] & uVar3)) goto LAB_0c495cf6;
        piVar8 = (int *)*piVar8;
      } while (piVar8 != (int *)0x0);
    }
    else {
      uVar3 = piVar8[1];
      if (uVar3 == 0x48) goto LAB_0c495c2c;
      while( true ) {
        if (uVar4 <= uVar3) {
          uVar3 = uVar3 - uVar4 * (uVar3 / uVar4);
        }
        if (uVar2 != uVar3) break;
        while( true ) {
          piVar8 = (int *)*piVar8;
          if (piVar8 == (int *)0x0) goto LAB_0c495b56;
          uVar3 = piVar8[1];
          if (uVar3 != 0x48) break;
LAB_0c495c2c:
          if (piVar8[2] == 0x48) {
            if (piVar7 != (int *)0x0) {
              return;
            }
            goto LAB_0c495b56;
          }
        }
      }
LAB_0c495cf6:
      piVar8 = (int *)0x0;
    }
  }
LAB_0c495b56:
  iVar1 = (**(code **)(*param_1 + 0x30))(param_1);
  func_0x0c596478(param_1[0x49]);
  piVar9 = param_1 + 0x20;
  if ((char)param_1[0x48] == '\0') {
    iStack_34 = param_1[0x3c] << 1;
    iStack_38 = 0;
  }
  else {
    iStack_38 = param_1[0x3c] << 1;
    iStack_34 = 0;
  }
  iVar5 = *(int *)param_1[0x2f];
  FUN_0c452e60(piVar9,iVar5 + 0x80);
  FUN_0c452a18(iVar1 + 0x80,iVar1 + 0x58);
  FUN_0c452668(piVar9,&iStack_30,aiStack_2c);
  FUN_0c453340(piVar9,iVar5 + 0x80);
  if (piVar7 == (int *)0x0) {
    if (iStack_38 < iStack_30) {
      iStack_38 = iStack_30;
    }
    param_1[0x18] = iStack_38;
  }
  if (piVar8 != (int *)0x0) {
    return;
  }
  if (iStack_34 < aiStack_2c[0]) {
    iStack_34 = aiStack_2c[0];
  }
  param_1[0x19] = iStack_34;
  return;
}


