// FUN_0c230068 @ 0xc230068  (thumb)

undefined4 FUN_0c230068(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int *piVar2;
  uint uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined4 *puVar9;
  int *piVar10;
  
  puVar9 = *(undefined4 **)(param_1 + 0x10);
  piVar2 = (int *)(*(code *)*puVar9)(puVar9 + 4,(param_3 + 3) * 8);
  if (piVar2 == (int *)0x0) {
    iVar6 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar6 + 0x88) == '\0') {
      *(undefined1 *)(iVar6 + 0x88) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      *(undefined1 *)(iVar6 + 0x88) = 0;
      if (*(code **)(iVar6 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar6 + 0xdc))(param_1);
      }
    }
    uVar4 = 0xffffffff;
  }
  else {
    piVar2[2] = param_1;
    piVar2[3] = param_2;
    piVar2[4] = param_3;
    if (0 < param_3) {
      piVar10 = (int *)(param_4 + -8) + (param_3 + 3) * 2 + -6;
      piVar5 = piVar2 + 4;
      piVar7 = (int *)(param_4 + -8);
      do {
        while( true ) {
          piVar1 = piVar7 + 2;
          piVar8 = (int *)*piVar1;
          uVar3 = piVar7[3];
          piVar7 = piVar1;
          if (uVar3 < 0xfffffff5) break;
          *piVar8 = *piVar8 + 1;
          piVar5[2] = (int)piVar8;
          piVar5[3] = uVar3;
          piVar5 = piVar5 + 2;
          if (piVar1 == piVar10) goto LAB_0c2300c2;
        }
        piVar5[2] = (int)piVar8;
        piVar5[3] = uVar3;
        piVar5 = piVar5 + 2;
      } while (piVar1 != piVar10);
    }
LAB_0c2300c2:
    uVar4 = 0;
    iVar6 = puVar9[0x28];
    *(int **)(iVar6 + 4) = piVar2;
    *piVar2 = iVar6;
    piVar2[1] = (int)(puVar9 + 0x28);
    puVar9[0x28] = piVar2;
  }
  return uVar4;
}


