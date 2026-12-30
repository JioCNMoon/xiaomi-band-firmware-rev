// FUN_0c7f1b34 @ 0xc7f1b34  (thumb)

undefined4 FUN_0c7f1b34(int param_1,int *param_2,uint *param_3)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  uint uVar4;
  int *piVar5;
  code *pcVar6;
  
  if ((param_2 == (int *)0x0) && (param_3 == (uint *)0x0)) {
    return 0;
  }
  while( true ) {
    if (*(int **)(param_1 + 0xc) == (int *)0x0) {
      return 0;
    }
    iVar1 = (**(code **)(**(int **)(param_1 + 0xc) + 8))();
    if (iVar1 == 0xd) break;
    param_1 = *(int *)(param_1 + 0xc);
    if (param_1 == 0) {
      return 0;
    }
  }
  uVar4 = 0;
  piVar5 = *(int **)(param_1 + 0xc);
  iVar1 = *piVar5;
LAB_0c7f1b6e:
  do {
    pcVar6 = *(code **)(iVar1 + 0x24);
    if (pcVar6 == (code *)&UNK_0c8a1331) {
      iVar3 = piVar5[4];
      if ((uint)(piVar5[5] - iVar3 >> 2) <= uVar4) {
        return 0;
      }
    }
    else {
      piVar2 = (int *)(*pcVar6)(piVar5);
      if ((uint)(piVar2[1] - *piVar2 >> 2) <= uVar4) {
        return 0;
      }
      iVar1 = *piVar5;
      if (*(code **)(iVar1 + 0x24) != (code *)&UNK_0c8a1331) {
        piVar2 = (int *)(**(code **)(iVar1 + 0x24))(piVar5);
        if (*(int *)(*piVar2 + uVar4 * 4) == param_1) goto LAB_0c7f1bd6;
        iVar1 = *piVar5;
        uVar4 = uVar4 + 1;
        goto LAB_0c7f1b6e;
      }
      iVar3 = piVar5[4];
    }
    if (param_1 == *(int *)(iVar3 + uVar4 * 4)) goto LAB_0c7f1bd6;
    uVar4 = uVar4 + 1;
    if (pcVar6 == (code *)&UNK_0c8a1331) {
      while( true ) {
        if ((uint)(piVar5[5] - piVar5[4] >> 2) <= uVar4) {
          return 0;
        }
        if (param_1 == *(int *)(piVar5[4] + uVar4 * 4)) break;
        uVar4 = uVar4 + 1;
      }
LAB_0c7f1bd6:
      if (param_2 != (int *)0x0) {
        if ((int)((uint)*(byte *)(piVar5 + 0x12) << 0x1f) < 0) {
          iVar1 = piVar5[0x14];
        }
        else {
          iVar1 = (int)piVar5 + 0x49;
        }
        *param_2 = iVar1;
      }
      if (param_3 != (uint *)0x0) {
        *param_3 = uVar4;
      }
      return 1;
    }
  } while( true );
}


