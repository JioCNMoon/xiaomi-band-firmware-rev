// FUN_0c8dd968 @ 0xc8dd968  (thumb)

undefined4 FUN_0c8dd968(int *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  
  iVar4 = param_1[0x10];
  if (param_2 == 0) {
    if (iVar4 != 0) {
      iVar4 = param_1[0xf];
      iVar3 = *param_1;
      do {
        pcVar5 = *(code **)(iVar3 + 0x18);
        iVar2 = *(int *)(iVar4 + 8);
        if (pcVar5 != (code *)&UNK_0c988fe5) goto LAB_0c8dd9a0;
        while (*(int **)(iVar2 + 0x34) == param_1) {
          FUN_0c8c8e78(param_1);
          iVar4 = param_1[0x10];
          while( true ) {
            if (iVar4 == 0) goto LAB_0c8dd9aa;
            iVar3 = *param_1;
            iVar4 = param_1[0xf];
            pcVar5 = *(code **)(iVar3 + 0x18);
            iVar2 = *(int *)(iVar4 + 8);
            if (pcVar5 == (code *)&UNK_0c988fe5) break;
LAB_0c8dd9a0:
            (*pcVar5)(param_1);
            iVar4 = param_1[0x10];
          }
        }
      } while( true );
    }
  }
  else {
    while (iVar4 != 0) {
      piVar1 = *(int **)(param_1[0xf] + 8);
      if (*(code **)(*param_1 + 0x18) == (code *)&UNK_0c988fe5) {
        if ((int *)piVar1[0xd] == param_1) {
          FUN_0c8c8e78(param_1,piVar1,param_1[0xf],(int *)piVar1[0xd],param_4);
        }
      }
      else {
        (**(code **)(*param_1 + 0x18))(param_1,piVar1);
      }
      (**(code **)(*piVar1 + 0x20))(piVar1,1);
      iVar4 = param_1[0x10];
    }
  }
LAB_0c8dd9aa:
  piVar1 = (int *)param_1[0xd];
  if (piVar1 == (int *)0x0) {
    iVar4 = *param_1;
    pcVar5 = *(code **)(iVar4 + 0x48);
    if (pcVar5 != (code *)&UNK_0c98903d) goto LAB_0c8dda4c;
  }
  else {
    if (*(code **)(*piVar1 + 0x18) == (code *)&UNK_0c988fe5) {
      FUN_0c8c8e78();
    }
    else {
      (**(code **)(*piVar1 + 0x18))(piVar1,param_1);
    }
    iVar4 = *param_1;
    pcVar5 = *(code **)(iVar4 + 0x48);
    if (pcVar5 != (code *)&UNK_0c98903d) {
LAB_0c8dda4c:
      (*pcVar5)(param_1);
      goto LAB_0c8dd9ea;
    }
    piVar1 = (int *)param_1[0xd];
    if (piVar1 != (int *)0x0) {
      if (*(code **)(*piVar1 + 0x18) == (code *)&UNK_0c988fe5) {
        FUN_0c8c8e78();
      }
      else {
        (**(code **)(*piVar1 + 0x18))(piVar1,param_1);
      }
      iVar4 = *param_1;
      param_1[0xd] = 0;
    }
  }
  (**(code **)(iVar4 + 0x138))(param_1);
LAB_0c8dd9ea:
  if (*(code **)(*param_1 + 4) == (code *)&UNK_0c99d951) {
    nfc_nfcid_capability_set_callback();
    FUN_0c688864(param_1,0x260);
    return 0;
  }
  (**(code **)(*param_1 + 4))(param_1);
  return 0;
}


