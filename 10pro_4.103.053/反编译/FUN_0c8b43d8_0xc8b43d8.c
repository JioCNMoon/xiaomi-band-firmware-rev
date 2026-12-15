// FUN_0c8b43d8 @ 0xc8b43d8  (thumb)

void FUN_0c8b43d8(int *param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  int iVar6;
  
  if (param_1 == (int *)0x0) {
    return;
  }
  iVar1 = param_1[1];
  if (0 < iVar1) {
    iVar6 = 0;
    piVar5 = param_1;
    do {
      while (iVar3 = piVar5[6], iVar3 == 0) {
        iVar6 = iVar6 + 1;
        piVar5 = piVar5 + 5;
        if (iVar1 <= iVar6) goto LAB_0c8adf6c;
      }
      uVar2 = piVar5[5];
      if (uVar2 == 0) {
LAB_0c8adf54:
        FUN_0ca57f88(iVar3);
        piVar5[6] = 0;
      }
      else {
        uVar4 = 0;
        do {
          while (*(int *)(iVar3 + uVar4 * 4) == 0) {
            uVar4 = uVar4 + 1;
            if (uVar2 <= uVar4) goto LAB_0c8adf52;
          }
          FUN_0ca57f88();
          *(undefined4 *)(piVar5[6] + uVar4 * 4) = 0;
          uVar2 = piVar5[5];
          uVar4 = uVar4 + 1;
          iVar3 = piVar5[6];
        } while (uVar4 < uVar2);
LAB_0c8adf52:
        if (iVar3 != 0) goto LAB_0c8adf54;
      }
      iVar1 = param_1[1];
      iVar6 = iVar6 + 1;
      piVar5 = piVar5 + 5;
    } while (iVar6 < iVar1);
  }
LAB_0c8adf6c:
  if (*param_1 != 0) {
    FUN_0ca57f88();
    *param_1 = 0;
  }
  param_1[1] = 0;
  return;
}


