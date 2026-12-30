// FUN_0c3a6cb4 @ 0xc3a6cb4  (thumb)

void FUN_0c3a6cb4(int *param_1,int param_2,undefined4 param_3)

{
  int ***pppiVar1;
  int *piVar2;
  int iVar3;
  int ***pppiVar4;
  undefined4 ****ppppuVar5;
  int ***pppiVar6;
  int *piStack_38;
  undefined4 ***pppuStack_34;
  undefined4 ***pppuStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  int ***pppiStack_24;
  int ***pppiStack_20;
  int iStack_1c;
  
  piStack_38 = param_1 + 3;
  FUN_0c06b56e();
  piVar2 = (int *)param_1[1];
  do {
    if (piVar2 == param_1) {
      uStack_2c = 0;
      pppuStack_34 = &pppuStack_34;
      pppuStack_30 = &pppuStack_34;
      FUN_0c3a09c8(&pppuStack_34,param_3);
      pppiStack_24 = (int ***)&pppiStack_24;
      iStack_1c = 0;
      iStack_28 = param_2;
      pppiStack_20 = pppiStack_24;
      for (ppppuVar5 = (undefined4 ****)pppuStack_30; ppppuVar5 != &pppuStack_34;
          ppppuVar5 = (undefined4 ****)ppppuVar5[1]) {
        FUN_0c3a09c8(&pppiStack_24,ppppuVar5 + 2);
      }
      piVar2 = (int *)FUN_0c4916d8(0x18);
      pppiVar1 = pppiStack_24;
      pppiVar4 = (int ***)(piVar2 + 3);
      piVar2[2] = iStack_28;
      piVar2[3] = (int)pppiVar4;
      piVar2[4] = (int)pppiVar4;
      *piVar2 = 0;
      piVar2[5] = 0;
      if (iStack_1c != 0) {
        pppiVar6 = (int ***)pppiStack_24[1];
        (*pppiStack_20)[1] = (int *)pppiVar6;
        *pppiVar6 = *pppiStack_20;
        *(int ****)(piVar2[3] + 4) = pppiStack_20;
        *pppiStack_20 = (int **)piVar2[3];
        piVar2[3] = (int)pppiVar1;
        pppiVar1[1] = (int **)pppiVar4;
        iVar3 = iStack_1c;
        iStack_1c = 0;
        piVar2[5] = piVar2[5] + iVar3;
      }
      iVar3 = *param_1;
      piVar2[1] = (int)param_1;
      *piVar2 = iVar3;
      *(int **)(iVar3 + 4) = piVar2;
      *param_1 = (int)piVar2;
      param_1[2] = param_1[2] + 1;
      FUN_0c3a5d42(&pppiStack_24);
      FUN_0c3a5d42(&pppuStack_34);
LAB_0c3a6d6a:
      system_is_in_dnd_mode(&piStack_38);
      return;
    }
    if (piVar2[2] == param_2) {
      FUN_0c3a09c8(piVar2 + 3,param_3);
      goto LAB_0c3a6d6a;
    }
    piVar2 = (int *)piVar2[1];
  } while( true );
}


