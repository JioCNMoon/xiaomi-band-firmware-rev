// FUN_0c9b2f4c @ 0xc9b2f4c  (thumb)

int * FUN_0c9b2f4c(int *param_1,int *param_2)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  code *pcVar5;
  undefined1 *puVar6;
  int *piVar7;
  char acStack_28 [12];
  
  FUN_0c9b2588(acStack_28,param_1);
  if (acStack_28[0] == '\0') goto LAB_0c9b2ff2;
  iVar3 = *param_1;
  iVar2 = *(int *)(iVar3 + -0xc) + (int)param_1;
  if (param_2 == (int *)0x0) {
    FUN_0c9b213c(iVar2,*(uint *)(iVar2 + 0x10) | 1);
    goto LAB_0c9b2ff2;
  }
  puVar6 = (undefined1 *)param_2[3];
  puVar4 = (undefined1 *)param_2[4];
  piVar7 = *(int **)(iVar2 + 0x18);
  if (piVar7 != (int *)0x0) {
    iVar2 = 0;
    do {
      if (puVar6 == puVar4) {
        iVar3 = (**(code **)(*param_2 + 0x24))(param_2);
        if (iVar3 == -1) goto LAB_0c9b2fec;
        puVar6 = (undefined1 *)param_2[3];
        if (puVar6 != (undefined1 *)param_2[4]) goto LAB_0c9b2f88;
        uVar1 = (**(code **)(*param_2 + 0x24))(param_2);
        puVar4 = (undefined1 *)piVar7[6];
        if (puVar4 != (undefined1 *)piVar7[7]) goto LAB_0c9b2f96;
LAB_0c9b2fdc:
        iVar3 = (**(code **)(*piVar7 + 0x34))(piVar7,uVar1);
        if (iVar3 == -1) goto LAB_0c9b2fec;
      }
      else {
LAB_0c9b2f88:
        uVar1 = *puVar6;
        puVar4 = (undefined1 *)piVar7[6];
        if (puVar4 == (undefined1 *)piVar7[7]) goto LAB_0c9b2fdc;
LAB_0c9b2f96:
        piVar7[6] = (int)(puVar4 + 1);
        *puVar4 = uVar1;
      }
      puVar4 = (undefined1 *)param_2[4];
      if ((undefined1 *)param_2[3] == puVar4) {
        pcVar5 = *(code **)(*param_2 + 0x28);
        if (pcVar5 == (code *)0xc9b2249) {
          iVar3 = (**(code **)(*param_2 + 0x24))(param_2);
          puVar6 = (undefined1 *)param_2[3];
          if (iVar3 != -1) {
            puVar6 = puVar6 + 1;
          }
          puVar4 = (undefined1 *)param_2[4];
          if (iVar3 != -1) {
            param_2[3] = (int)puVar6;
          }
        }
        else {
          (*pcVar5)(param_2);
          puVar6 = (undefined1 *)param_2[3];
          puVar4 = (undefined1 *)param_2[4];
        }
      }
      else {
        puVar6 = (undefined1 *)param_2[3] + 1;
        param_2[3] = (int)puVar6;
      }
      iVar2 = iVar2 + 1;
    } while( true );
  }
  if (puVar6 == puVar4) {
    iVar2 = (**(code **)(*param_2 + 0x24))(param_2);
    if ((iVar2 != -1) && (param_2[3] == param_2[4])) {
      (**(code **)(*param_2 + 0x24))(param_2);
    }
    goto LAB_0c9b3052;
  }
  goto LAB_0c9b3006;
LAB_0c9b2fec:
  if (iVar2 != 0) goto LAB_0c9b2ff2;
LAB_0c9b3052:
  iVar3 = *param_1;
LAB_0c9b3006:
  iVar2 = *(int *)(iVar3 + -0xc) + (int)param_1;
  FUN_0c9b213c(iVar2,*(uint *)(iVar2 + 0x10) | 4);
LAB_0c9b2ff2:
  FUN_0c9b27e8(acStack_28);
  return param_1;
}


