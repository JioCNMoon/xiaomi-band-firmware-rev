// FUN_0c9f624c @ 0xc9f624c  (thumb)

undefined4 FUN_0c9f624c(int *param_1)

{
  int iVar1;
  int *piVar2;
  code *pcVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  piVar5 = (int *)param_1[5];
  piVar4 = *(int **)(param_1[4] + 0x20);
  iVar7 = *piVar4;
  FUN_0c9f5b70(param_1,piVar4,piVar5,0xffffffff);
  FUN_0c9f5a44(param_1,piVar4,piVar5,0xffffffff);
  iVar8 = *piVar4;
  if (piVar5[0xe] != 0) {
    piVar6 = piVar4 + 0x16;
    piVar5[0xe] = 0;
    FUN_0ca42594(piVar6);
    for (piVar2 = (int *)piVar4[0x1b]; iVar1 = 0, piVar2 != piVar4 + 0x1b; piVar2 = (int *)*piVar2)
    {
      if (piVar2[0xe] != 0) {
        iVar1 = 1;
        break;
      }
    }
    if (piVar4[9] == iVar1) {
      FUN_0ca42720(piVar6);
    }
    else {
      piVar4[9] = iVar1;
      FUN_0ca42720(piVar6);
      pcVar3 = *(code **)(*(int *)(iVar8 + 8) + 0x2c);
      if (pcVar3 != (code *)0x0) {
        (*pcVar3)(iVar8,param_1,iVar1);
      }
    }
  }
  if ((-1 < *param_1 << 0x16) &&
     (pcVar3 = *(code **)(*(int *)(iVar7 + 8) + 4), pcVar3 != (code *)0x0)) {
    (*pcVar3)(iVar7,param_1);
  }
  FUN_0ca42594(piVar4 + 0x16);
  iVar8 = *param_1;
  if (iVar8 << 0x1f < 0) {
    iVar8 = piVar4[6];
    piVar4[6] = iVar8 + -1;
    if ((iVar8 + -1 == 0) && (pcVar3 = *(code **)(*(int *)(iVar7 + 8) + 8), pcVar3 != (code *)0x0))
    {
      (*pcVar3)(iVar7,param_1);
    }
    iVar8 = *param_1;
  }
  if (iVar8 << 0x1e < 0) {
    piVar4[7] = piVar4[7] + -1;
  }
  piVar2 = (int *)piVar5[1];
  *(int **)(*piVar5 + 4) = piVar2;
  *piVar2 = *piVar5;
  *piVar5 = 0;
  piVar5[1] = 0;
  FUN_0ca67c64(piVar5 + 6);
  for (piVar2 = (int *)piVar4[0x1b]; piVar2 != piVar4 + 0x1b; piVar2 = (int *)*piVar2) {
    while ((int)((uint)*(byte *)(piVar2 + 3) << 0x1f) < 0) {
      *(undefined1 *)((int)piVar2 + 0xd) = 1;
      FUN_0ca28594(piVar2 + 2,1,2);
      piVar2 = (int *)*piVar2;
      if (piVar2 == piVar4 + 0x1b) goto LAB_0c9f6354;
    }
  }
LAB_0c9f6354:
  FUN_0ca42720(piVar4 + 0x16);
  FUN_0ca57f88(piVar5);
  return 0;
}


