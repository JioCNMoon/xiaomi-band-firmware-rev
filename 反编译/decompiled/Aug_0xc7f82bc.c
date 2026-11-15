/* Aug @ 0xc7f82bc */

void Aug(int *param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  code *pcVar5;
  int *unaff_r7;
  int unaff_r8;
  
  pcVar1 = pcRam0c7f82cc;
  if (param_1 != (int *)0x0) {
    if (*(code **)(*param_1 + 0x48) == pcRam0c7f82cc) {
      iVar2 = param_1[0x4f];
    }
    else {
      iVar2 = (**(code **)(*param_1 + 0x48))();
    }
    if (iVar2 != 0) {
      pcVar5 = *(code **)(**(int **)(unaff_r8 + 0x1c) + 0x48);
      if (pcVar5 == pcVar1) {
        iVar2 = (*(int **)(unaff_r8 + 0x1c))[0x4f];
      }
      else {
        iVar2 = (*pcVar5)();
      }
      if (param_4 == (int *)0x0) {
        iVar3 = 0;
      }
      else {
        iVar3 = (**(code **)(*param_4 + 8))(param_4);
      }
      unaff_r7[4] = iVar3;
      func_0x0c81a7a4(iVar2);
      piVar4 = (int *)unaff_r7[4];
      if (piVar4 == unaff_r7) {
        (**(code **)(*unaff_r7 + 0x10))();
      }
      else if (piVar4 != (int *)0x0) {
        (**(code **)(*piVar4 + 0x14))();
      }
    }
    if (param_4 != (int *)0x0) {
      (**(code **)(*param_4 + 0x14))(param_4);
      return;
    }
  }
  return;
}

