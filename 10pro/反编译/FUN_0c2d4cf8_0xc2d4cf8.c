// FUN_0c2d4cf8 @ 0xc2d4cf8  (thumb)

void FUN_0c2d4cf8(undefined1 *param_1,int param_2,int *param_3)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iStack_1c;
  
  if (param_3[1] == 1) {
    iVar2 = (*(code *)param_3[3])(param_1,param_2,param_3[4]);
  }
  else if (param_3[1] == 6) {
    iVar4 = param_3[3];
    if (param_2 != 0) {
      iStack_1c = param_2;
      iVar2 = FUN_0c2d22dc(iVar4,&iStack_1c);
      if (iVar2 != 0) goto LAB_0c2d4d12;
      if (param_1 != (undefined1 *)0x0) {
        iVar3 = *(int *)(iVar4 + 8);
        iVar2 = *(int *)(iVar4 + 4) + iVar3;
        *(int *)(iVar4 + 8) = iVar3 + iStack_1c;
        if (((iStack_1c != 0) &&
            (*(undefined1 *)(*(int *)(iVar4 + 4) + iVar3) = *param_1, iStack_1c != 1)) &&
           (*(undefined1 *)(iVar2 + 1) = param_1[1], iStack_1c != 2)) {
          *(undefined1 *)(iVar2 + 2) = param_1[2];
          while (iStack_1c != 3) {
            iStack_1c = iStack_1c + -4;
            *(undefined1 *)(iVar2 + 3) = param_1[3];
            if (((iStack_1c == 0) || (*(undefined1 *)(iVar2 + 4) = param_1[4], iStack_1c == 1)) ||
               (*(undefined1 *)(iVar2 + 5) = param_1[5], iStack_1c == 2)) break;
            puVar1 = param_1 + 6;
            param_1 = param_1 + 4;
            *(undefined1 *)(iVar2 + 6) = *puVar1;
            iVar2 = iVar2 + 4;
          }
        }
      }
    }
    iVar2 = 0;
  }
  else {
    iVar2 = -10;
  }
LAB_0c2d4d12:
  param_3[2] = iVar2;
  *param_3 = *param_3 + param_2;
  return;
}


