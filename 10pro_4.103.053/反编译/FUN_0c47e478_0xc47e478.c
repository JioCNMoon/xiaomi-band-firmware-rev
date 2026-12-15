// FUN_0c47e478 @ 0xc47e478  (thumb)

undefined4 FUN_0c47e478(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  
  iVar4 = param_1[9];
  if (param_2 == 0) {
    if (iVar4 != 0) {
      iVar4 = param_1[8];
      iVar3 = *param_1;
      do {
        pcVar5 = *(code **)(iVar3 + 0x18);
        iVar2 = *(int *)(iVar4 + 8);
        if (pcVar5 != (code *)0xc4364f1) goto LAB_0c447dec;
        while (*(int **)(iVar2 + 0x18) == param_1) {
          FUN_0c43618c(param_1);
          iVar4 = param_1[9];
          while( true ) {
            if (iVar4 == 0) goto LAB_0c447df6;
            iVar3 = *param_1;
            iVar4 = param_1[8];
            pcVar5 = *(code **)(iVar3 + 0x18);
            iVar2 = *(int *)(iVar4 + 8);
            if (pcVar5 == (code *)0xc4364f1) break;
LAB_0c447dec:
            (*pcVar5)(param_1);
            iVar4 = param_1[9];
          }
        }
      } while( true );
    }
  }
  else {
    while (iVar4 != 0) {
      piVar1 = *(int **)(param_1[8] + 8);
      if (*(code **)(*param_1 + 0x18) == (code *)0xc4364f1) {
        if ((int *)piVar1[6] == param_1) {
          FUN_0c43618c(param_1,piVar1,param_1[8],(int *)piVar1[6],param_4);
        }
      }
      else {
        (**(code **)(*param_1 + 0x18))(param_1,piVar1);
      }
      (**(code **)(*piVar1 + 0x20))(piVar1,1);
      iVar4 = param_1[9];
    }
  }
LAB_0c447df6:
  piVar1 = (int *)param_1[6];
  if (piVar1 == (int *)0x0) {
    iVar4 = *param_1;
    pcVar5 = *(code **)(iVar4 + 0x48);
    if (pcVar5 != (code *)0xc436555) goto LAB_0c447e96;
  }
  else {
    if (*(code **)(*piVar1 + 0x18) == (code *)0xc4364f1) {
      FUN_0c43618c();
    }
    else {
      (**(code **)(*piVar1 + 0x18))(piVar1,param_1);
    }
    iVar4 = *param_1;
    pcVar5 = *(code **)(iVar4 + 0x48);
    if (pcVar5 != (code *)0xc436555) {
LAB_0c447e96:
      (*pcVar5)(param_1);
      goto LAB_0c447e36;
    }
    piVar1 = (int *)param_1[6];
    if (piVar1 != (int *)0x0) {
      if (*(code **)(*piVar1 + 0x18) == (code *)0xc4364f1) {
        FUN_0c43618c();
      }
      else {
        (**(code **)(*piVar1 + 0x18))(piVar1,param_1);
      }
      iVar4 = *param_1;
      param_1[6] = 0;
    }
  }
  (**(code **)(iVar4 + 0x140))(param_1);
LAB_0c447e36:
  if (*(code **)(*param_1 + 4) == (code *)&UNK_0c447d9d) {
    FUN_0c447cf0();
    FUN_0c9c1eac(param_1,0xb0);
    return 0;
  }
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}


