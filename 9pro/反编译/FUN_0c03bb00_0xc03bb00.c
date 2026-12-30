// FUN_0c03bb00 @ 0xc03bb00  (thumb)

int FUN_0c03bb00(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  int iVar6;
  
  if (param_1 == 0) {
    FUN_0c064b8a(0x2c5d8e5d,0x47,0);
  }
  FUN_0c03bacc();
  if (param_2 != 0) {
    iVar3 = 0;
    while( true ) {
      iVar6 = iVar3 * 4;
      if (*(int *)(param_2 + iVar3 * 4) == 0) break;
      iVar3 = iVar3 + 1;
    }
    *(int *)(param_1 + 0x4c) = iVar3;
    iVar1 = 0;
    if (iVar3 == 0) {
LAB_0c03bb5c:
      param_2 = 0;
    }
    else {
      iVar1 = FUN_0c03b304(param_1,iVar6 + 4);
      if (iVar1 != 0) {
        puVar5 = (undefined4 *)(param_2 + iVar6);
        *(undefined4 *)(iVar1 + iVar6) = 0;
LAB_0c03bb56:
        if (iVar3 != 0) {
          iVar6 = func_0x0c434888(puVar5[-1]);
          iVar2 = FUN_0c03b304(param_1,iVar6 + 1);
          *(int *)(iVar1 + (iVar3 + -1) * 4) = iVar2;
          if (iVar2 != 0) goto LAB_0c03bbae;
          piVar4 = (int *)(iVar1 + (iVar3 + 0x3fffffff) * 4);
          while( true ) {
            piVar4 = piVar4 + 1;
            if (*piVar4 == 0) break;
            sport_train_system(param_1,*piVar4);
          }
          sport_train_system(param_1,iVar1);
          iVar1 = 0;
          goto LAB_0c03bb9e;
        }
        goto LAB_0c03bb5c;
      }
LAB_0c03bb9e:
      param_2 = -0xc;
    }
    *(int *)(param_1 + 0x48) = iVar1;
  }
  FUN_0c03b900();
  return param_2;
LAB_0c03bbae:
  puVar5 = puVar5 + -1;
  FUN_0c0669c8(iVar2,*puVar5,iVar6 + 1);
  iVar3 = iVar3 + -1;
  goto LAB_0c03bb56;
}


