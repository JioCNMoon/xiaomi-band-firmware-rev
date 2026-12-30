// FUN_0c539bac @ 0xc539bac  (thumb)

void FUN_0c539bac(int param_1,undefined4 param_2,char *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  
  if (iRam20119b44 == 0) {
    FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f700,0x2cbccc14);
    *(undefined4 *)(param_1 + 0x2c) = 0;
  }
  else {
    iVar1 = FUN_0c9d6b50(iRam20119b44,param_2,*(undefined4 *)(param_3 + 8));
    *(int *)(param_1 + 0x2c) = iVar1;
    if (iVar1 != 0) {
      if (*param_3 == '\0') {
        iVar6 = *(int *)(iVar1 + 0xc);
        *(int *)(param_1 + 0x14) = iVar6;
        if (iVar6 == 0) {
          iVar1 = 0;
LAB_0c539c36:
          *(int *)(param_1 + 0x10) = iVar1;
        }
        else {
          piVar5 = (int *)(*(int *)(iVar1 + 0x10) + -4);
          iVar1 = 0;
          do {
            piVar5 = piVar5 + 1;
            if (*(int *)(param_3 + 0xc) == *piVar5) goto LAB_0c539c36;
            iVar1 = iVar1 + 1;
          } while (iVar6 != iVar1);
          *(undefined4 *)(param_1 + 0x10) = 0;
        }
      }
      uVar2 = *(undefined4 *)param_3;
      uVar3 = *(undefined4 *)(param_3 + 8);
      uVar4 = *(undefined4 *)(param_3 + 0xc);
      *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_3 + 4);
      *(undefined4 *)(param_1 + 0x18) = uVar2;
      *(undefined4 *)(param_1 + 0x24) = uVar4;
      *(undefined4 *)(param_1 + 0x20) = uVar3;
      FUN_0c130d20(6,0x2cbcccf8,0x2cbcc0bc,0x2cd2f6c4,**(undefined4 **)(param_1 + 0x28));
      FUN_0c5399dc(param_2,**(undefined4 **)(param_1 + 0x28),*(undefined4 *)(param_3 + 8),
                   param_1 + 8);
      return;
    }
  }
  FUN_0c130d20(3,0x2cbcccc8,0x2cbcc0bc,0x2cd2f6c4,param_2);
  return;
}


