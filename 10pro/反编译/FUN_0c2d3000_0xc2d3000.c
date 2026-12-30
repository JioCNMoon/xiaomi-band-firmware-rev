// FUN_0c2d3000 @ 0xc2d3000  (thumb)

int FUN_0c2d3000(undefined1 *param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int aiStack_1c [2];
  
  if (param_2 != 0) {
    aiStack_1c[0] = param_2;
    iVar2 = FUN_0c2d22dc(param_3,aiStack_1c);
    if (iVar2 != 0) {
      return iVar2;
    }
    if (param_1 != (undefined1 *)0x0) {
      iVar3 = *(int *)(param_3 + 8);
      iVar2 = *(int *)(param_3 + 4) + iVar3;
      *(int *)(param_3 + 8) = iVar3 + aiStack_1c[0];
      if (((aiStack_1c[0] != 0) &&
          (*(undefined1 *)(*(int *)(param_3 + 4) + iVar3) = *param_1, aiStack_1c[0] != 1)) &&
         (*(undefined1 *)(iVar2 + 1) = param_1[1], aiStack_1c[0] != 2)) {
        *(undefined1 *)(iVar2 + 2) = param_1[2];
        while (aiStack_1c[0] != 3) {
          aiStack_1c[0] = aiStack_1c[0] + -4;
          *(undefined1 *)(iVar2 + 3) = param_1[3];
          if (aiStack_1c[0] == 0) {
            return 0;
          }
          *(undefined1 *)(iVar2 + 4) = param_1[4];
          if (aiStack_1c[0] == 1) {
            return 0;
          }
          *(undefined1 *)(iVar2 + 5) = param_1[5];
          if (aiStack_1c[0] == 2) {
            return 0;
          }
          puVar1 = param_1 + 6;
          param_1 = param_1 + 4;
          *(undefined1 *)(iVar2 + 6) = *puVar1;
          iVar2 = iVar2 + 4;
        }
      }
    }
  }
  return 0;
}


