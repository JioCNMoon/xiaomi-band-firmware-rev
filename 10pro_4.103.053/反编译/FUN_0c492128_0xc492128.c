// FUN_0c492128 @ 0xc492128  (thumb)

void FUN_0c492128(int param_1,int *param_2,int param_3,int *param_4,byte param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iStack_30;
  int aiStack_2c [2];
  
  if (param_3 == 1) {
    iVar1 = *param_2;
  }
  else {
    iVar1 = -1;
  }
  if (param_5 == 1) {
    iVar2 = *param_4;
  }
  else {
    iVar2 = -1;
  }
  iVar6 = 0;
  iVar3 = *(int *)(param_1 + 0xac);
  iVar4 = iVar3;
  iVar7 = iVar6;
  if (*(int *)(param_1 + 0xb0) != iVar3) {
    iVar7 = 0;
    uVar5 = 0;
    do {
      iVar4 = *(int *)(iVar4 + uVar5 * 4);
      uVar5 = uVar5 + 1;
      iVar3 = iVar4 + 0x80;
      FUN_0c45372c(iVar4);
      FUN_0c452a7c(iVar3,iVar1,iVar2);
      FUN_0c452668(iVar3,&iStack_30,aiStack_2c);
      if (iVar7 < iStack_30) {
        iVar7 = iStack_30;
      }
      if (iVar6 < aiStack_2c[0]) {
        iVar6 = aiStack_2c[0];
      }
      iVar4 = *(int *)(param_1 + 0xac);
      iVar3 = *(int *)(param_1 + 0xb0);
    } while (uVar5 < (uint)(iVar3 - iVar4 >> 2));
  }
  iVar1 = iVar7;
  if (param_3 == 0) {
    if ((param_5 & 0xfd) == 0) goto LAB_0c4921ee;
    if (param_5 != 1) {
      iVar6 = 0;
      goto LAB_0c4921ee;
    }
  }
  else {
    if (param_3 == 2) {
      iVar1 = *param_2;
      if (iVar7 <= *param_2) {
        iVar1 = iVar7;
      }
    }
    else if (param_3 == 1) {
      iVar1 = *param_2;
    }
    else {
      iVar1 = 0;
    }
    if (param_5 != 1) {
      iVar2 = *param_2;
      if (iVar2 < iVar7) {
        if (iVar4 != iVar3) {
          iVar6 = 0;
          uVar5 = 0;
          do {
            iVar4 = *(int *)(iVar4 + uVar5 * 4);
            uVar5 = uVar5 + 1;
            iVar7 = iVar4 + 0x80;
            FUN_0c45372c(iVar4);
            FUN_0c452a7c(iVar7,iVar2,0xffffffff);
            FUN_0c452668(iVar7,&iStack_30,aiStack_2c);
            iVar4 = *(int *)(param_1 + 0xac);
            if (iVar6 < aiStack_2c[0]) {
              iVar6 = aiStack_2c[0];
            }
          } while (uVar5 < (uint)(*(int *)(param_1 + 0xb0) - iVar4 >> 2));
          goto LAB_0c4921e6;
        }
      }
      else {
LAB_0c4921e6:
        if ((param_5 & 0xfd) == 0) goto LAB_0c4921ee;
      }
      iVar6 = 0;
      goto LAB_0c4921ee;
    }
  }
  iVar6 = *param_4;
LAB_0c4921ee:
  *param_2 = iVar1;
  *param_4 = iVar6;
  return;
}


