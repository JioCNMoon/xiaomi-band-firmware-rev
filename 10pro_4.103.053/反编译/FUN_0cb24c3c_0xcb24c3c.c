// FUN_0cb24c3c @ 0xcb24c3c  (thumb)

int FUN_0cb24c3c(int param_1,int *param_2,int param_3,int param_4,int param_5,uint *param_6)

{
  char *pcVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uVar9;
  undefined4 *puVar10;
  
  iVar4 = *param_2;
  puVar10 = *(undefined4 **)(param_1 + 0x1c);
  uVar7 = *(int *)(iVar4 + 0x30) + param_4;
  uVar6 = puVar10[3] + (uVar7 >> 4);
  uVar9 = uVar6 * 0x10;
  if (uVar6 * 0x10 < uVar7) {
    iVar4 = -0x77fff3fe;
  }
  else if ((*param_6 < uVar9) || (param_5 == 0)) {
    iVar4 = -0x776ff3fc;
    *param_6 = uVar9;
  }
  else {
    for (iVar5 = 0; (uVar2 = *(uint *)(iVar4 + 0x30), uVar2 < 0x10 && (iVar5 != param_4));
        iVar5 = iVar5 + 1) {
      *(uint *)(iVar4 + 0x30) = uVar2 + 1;
      *(undefined1 *)(uVar2 + iVar4 + 0x20) = *(undefined1 *)(param_3 + iVar5);
    }
    iVar3 = 0;
    iVar8 = 0;
    do {
      pcVar1 = (char *)(iVar4 + iVar3);
      iVar3 = iVar3 + 1;
      if (*pcVar1 != '\x10') {
        iVar8 = iVar3;
      }
    } while (iVar3 != 0x10);
    if (iVar8 < 0x10) {
      iVar8 = param_1;
      if (1 < uVar6) {
        iVar8 = uVar6 - 1;
        iVar4 = (*(code *)*puVar10)(param_1,iVar4,iVar5 + param_3,param_5,iVar8,param_2,param_3);
        if (iVar4 != 0) {
          return iVar4;
        }
        iVar4 = *param_2;
        iVar5 = uVar7 + 0x10 + uVar6 * -0x10;
        *(int *)(iVar4 + 0x30) = iVar5;
        if (iVar5 != 0) {
          func_0x0cbbb388(iVar4 + 0x20,(param_4 - (uVar7 + 0x10)) + uVar9 + param_3);
        }
      }
      iVar4 = (*(code *)puVar10[1])
                        (*param_2 + 0x20,0x10,*(undefined4 *)(*param_2 + 0x30),(code *)puVar10[1],
                         iVar8);
      if (iVar4 == 0) {
        (*(code *)*puVar10)(param_1,*param_2,0,(uVar9 - 0x10) + param_5,1);
        *param_6 = uVar9;
        FUN_0cb24b7c(param_1,param_2);
      }
    }
    else {
      iVar4 = -0x763ff3ff;
    }
  }
  return iVar4;
}


