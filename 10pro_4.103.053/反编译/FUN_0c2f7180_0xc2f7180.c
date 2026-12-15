// FUN_0c2f7180 @ 0xc2f7180  (thumb)

int FUN_0c2f7180(int param_1,int param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  undefined8 uVar7;
  int iStack_24;
  int iStack_20;
  
  if (((param_3 < *(int *)(param_1 + 0x78)) && (*(int *)(param_1 + 0x74) <= param_3)) &&
     (param_2 < *(int *)(param_1 + 0x70))) {
    param_3 = param_3 - *(int *)(param_1 + 0x74);
    iVar5 = *(int *)(param_1 + 0x80);
    if (param_2 < *(int *)(param_1 + 0x6c)) {
      param_2 = *(int *)(param_1 + 0x6c) + -1;
    }
    piVar6 = (int *)(iVar5 + param_3 * 4);
    for (piVar4 = *(int **)(iVar5 + param_3 * 4); (piVar4 != (int *)0x0 && (*piVar4 <= param_2));
        piVar4 = (int *)piVar4[3]) {
      if (*piVar4 == param_2) goto LAB_0c2f7192;
      piVar6 = piVar4 + 3;
    }
    iVar3 = *(int *)(param_1 + 0x8c);
    if (*(int *)(param_1 + 0x88) <= iVar3) {
      uVar7 = FUN_0ca41f26(param_1,1);
      puVar2 = (undefined4 *)((ulonglong)uVar7 >> 0x20);
      *puVar2 = 0;
      iStack_20 = iVar5;
      puVar1 = (undefined4 *)FUN_0c2de024((int)uVar7,4,&iStack_24);
      if (iStack_24 == 0) {
        *puVar1 = (int)uVar7;
        *puVar2 = puVar1;
      }
      return iStack_24;
    }
    iVar5 = *(int *)(param_1 + 0x84);
    *(int *)(param_1 + 0x8c) = iVar3 + 1;
    *(int *)(iVar5 + iVar3 * 0x10) = param_2;
    piVar4 = (int *)(iVar5 + iVar3 * 0x10);
    piVar4[1] = 0;
    piVar4[2] = 0;
    piVar4[3] = *piVar6;
    *piVar6 = (int)piVar4;
  }
  else {
    piVar4 = (int *)0x0;
  }
LAB_0c2f7192:
  *(int **)(param_1 + 0x7c) = piVar4;
  return param_1;
}


