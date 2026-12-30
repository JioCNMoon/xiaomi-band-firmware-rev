// FUN_0c951cc8 @ 0xc951cc8  (thumb)

void FUN_0c951cc8(int param_1)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  iStack_38 = 0;
  iStack_34 = 0;
  cVar2 = *(char *)(param_1 + 0x2cc);
  if (cVar2 == '\0') {
    iStack_2c = *(int *)(param_1 + 0x2f0);
    iStack_30 = *(int *)(param_1 + 0x2fc);
  }
  else {
    iStack_30 = *(int *)(param_1 + 0x2ec);
    iStack_2c = *(int *)(param_1 + 0x300);
  }
  iVar5 = *(int *)(param_1 + 0x278);
  if (param_1 + 0x274 == iVar5) {
    return;
  }
  iVar8 = 0;
  iVar7 = 0;
  iVar6 = 0;
  do {
    piVar4 = *(int **)(*(int *)(param_1 + 0x268) + *(int *)(iVar5 + 8) * 4);
    if (cVar2 == '\0') {
      iVar6 = iStack_30 * iVar8;
      func_0x0ca003e0(piVar4[5],iVar6,iVar7);
      if (*(char *)(param_1 + 0x288) != '\0') goto LAB_0c951d4e;
LAB_0c951d16:
      piVar4[0x2d] = iVar6;
      piVar4[0x2e] = iVar7;
      iVar5 = *(int *)(iVar5 + 4);
    }
    else {
      iVar7 = iStack_2c * iVar8;
      func_0x0ca003e0(piVar4[5],iVar6,iVar7);
      if (*(char *)(param_1 + 0x288) == '\0') goto LAB_0c951d16;
LAB_0c951d4e:
      piVar3 = piVar4 + 0x8a;
      iStack_38 = iVar6;
      iStack_34 = iVar7;
      FUN_0c8f8a6c(piVar4,piVar3,&iStack_38);
      iVar1 = (**(code **)(*piVar4 + 0xe0))(piVar4);
      if (iVar1 != 0) {
        FUN_0c8f85c4(piVar3,1);
      }
      FUN_0c8f917c(piVar4);
      tv_setting_create(piVar3,&iStack_38);
      tv_avg_create(piVar4);
      FUN_0c8f9334(piVar4);
      iVar5 = *(int *)(iVar5 + 4);
    }
    if (param_1 + 0x274 == iVar5) {
      return;
    }
    iVar8 = iVar8 + 1;
    cVar2 = *(char *)(param_1 + 0x2cc);
  } while( true );
}


