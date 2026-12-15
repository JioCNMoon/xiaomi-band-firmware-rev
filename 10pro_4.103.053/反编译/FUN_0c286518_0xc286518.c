// FUN_0c286518 @ 0xc286518  (thumb)

int FUN_0c286518(int *param_1,int param_2,char *param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int *piVar6;
  char cVar7;
  int *piVar8;
  int iVar9;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar9 = param_1[2];
  if ((char)iVar9 == '\0') {
    if (param_1 == (int *)0x0) {
      return -0x16;
    }
    if ((param_3 == (char *)0x0) || (param_4 == 0)) {
      iVar9 = -0x16;
    }
    else {
      iVar9 = *param_1;
      if (*(char *)(iVar9 + 0xe0) == '\x01') {
        if (*param_3 != '\0') {
          return -1;
        }
      }
      else if (*(char *)(iVar9 + 0xe0) != '\x02') {
        return -1;
      }
      iVar1 = FUN_0ca57fd4(0x90);
      if (iVar1 == 0) {
        iVar9 = -0xc;
      }
      else {
        *(int *)(iVar1 + 0x6c) = param_4;
        *(undefined4 *)(iVar1 + 0x70) = param_5;
        uVar2 = *(undefined4 *)(param_3 + 4);
        uVar3 = *(undefined4 *)(param_3 + 8);
        uVar4 = *(undefined4 *)(param_3 + 0xc);
        *(undefined4 *)(iVar1 + 0x74) = *(undefined4 *)param_3;
        *(undefined4 *)(iVar1 + 0x78) = uVar2;
        *(undefined4 *)(iVar1 + 0x7c) = uVar3;
        *(undefined4 *)(iVar1 + 0x80) = uVar4;
        *(undefined4 *)(iVar1 + 0x84) = *(undefined4 *)(param_3 + 0x10);
        iVar5 = *(int *)(iVar9 + 0xec);
        *(int *)(iVar9 + 0xec) = iVar5 + 1;
        *(int *)(iVar1 + 0x7c) = iVar5;
        *(int **)(iVar1 + 0x88) = param_1;
        *(int *)(iVar1 + 0x8c) = iVar9;
        FUN_0c27aebc(&uStack_38,iVar1 + 0x74,0x10);
        uStack_30 = uStack_38;
        uStack_2c = uStack_34;
        FUN_0c27aebc(&uStack_38,*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 4));
        uStack_28 = uStack_38;
        iVar9 = FUN_0c27db38(iVar1,iVar9 + 8,&uStack_30,2,0xc2861cd);
        if (iVar9 != 0) {
          iVar9 = 1;
        }
        iVar9 = -iVar9;
      }
    }
    return iVar9;
  }
  if (((param_3 == (char *)0x0) || (param_4 == 0)) || (iVar1 = *param_1, iVar1 == 0)) {
    iVar9 = -0x16;
  }
  else {
    piVar6 = *(int **)(iVar1 + 0x98);
    piVar8 = (int *)(iVar1 + 0x98);
    if (param_2 == 0) {
      cVar7 = '\0';
      if (piVar8 != piVar6) {
        do {
          iVar1 = FUN_0c285cdc(piVar6,param_3,param_4,param_5);
          piVar6 = (int *)*piVar6;
          if (iVar1 == 0) {
            cVar7 = (char)iVar9;
          }
        } while (piVar6 != piVar8);
        if (cVar7 != '\0') {
          return 0;
        }
      }
    }
    else {
      for (; piVar6 != piVar8; piVar6 = (int *)*piVar6) {
        iVar9 = func_0x0c597140(param_2,piVar6 + 0x28);
        if (iVar9 == 0) {
          if (((piVar6 == (int *)0x0) || (param_3 == (char *)0x0)) || (param_4 == 0)) {
            iVar9 = -0x16;
          }
          else {
            iVar1 = FUN_0ca57fd4(0x90);
            if (iVar1 == 0) {
              iVar9 = -0xc;
            }
            else {
              *(int *)(iVar1 + 0x6c) = param_4;
              *(undefined4 *)(iVar1 + 0x70) = param_5;
              uVar2 = *(undefined4 *)(param_3 + 4);
              uVar3 = *(undefined4 *)(param_3 + 8);
              uVar4 = *(undefined4 *)(param_3 + 0xc);
              *(undefined4 *)(iVar1 + 0x74) = *(undefined4 *)param_3;
              *(undefined4 *)(iVar1 + 0x78) = uVar2;
              *(undefined4 *)(iVar1 + 0x7c) = uVar3;
              *(undefined4 *)(iVar1 + 0x80) = uVar4;
              iVar9 = piVar6[0x3b];
              *(undefined4 *)(iVar1 + 0x84) = *(undefined4 *)(param_3 + 0x10);
              *(int *)(iVar1 + 0x88) = piVar6[0x3c];
              *(int **)(iVar1 + 0x8c) = piVar6;
              piVar6[0x3b] = iVar9 + 1;
              *(int *)(iVar1 + 0x7c) = iVar9;
              FUN_0c27aebc(&uStack_38,iVar1 + 0x74,0x10);
              uStack_30 = uStack_38;
              uStack_2c = uStack_34;
              FUN_0c27aebc(&uStack_38,*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 4));
              uStack_28 = uStack_38;
              iVar9 = FUN_0c27db38(iVar1,piVar6 + 2,&uStack_30,2,0xc2861cd);
              if (iVar9 != 0) {
                FUN_0ca57f88(iVar1);
                return iVar9;
              }
            }
          }
          return iVar9;
        }
      }
    }
    iVar9 = -6;
  }
  return iVar9;
}


