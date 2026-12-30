// FUN_0c825728 @ 0xc825728  (thumb)

int FUN_0c825728(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  
  if (param_2 != 0) {
    iVar5 = *(int *)(param_1 + 4);
    fusion_center_page_control_next(iVar5 + 0x15c);
    piVar3 = *(int **)(iVar5 + 0x1cc);
    if (piVar3 != *(int **)(iVar5 + 0x1d0)) {
      do {
        piVar4 = piVar3 + 1;
        piVar2 = (int *)*piVar3;
        iVar1 = (int)piVar2 + 0x35;
        if (*(code **)(*piVar2 + 0x40) == (code *)0xc895529) {
          if ((int)((uint)*(byte *)(piVar2 + 0xd) << 0x1f) < 0) {
            iVar1 = piVar2[0xf];
            goto LAB_0c825766;
          }
LAB_0c82577e:
          iVar1 = func_0x0c4c9518(iVar1,param_2);
          if (iVar1 == 0) {
            param_2 = *piVar3;
            goto LAB_0c825772;
          }
        }
        else {
          iVar1 = (**(code **)(*piVar2 + 0x40))(piVar2);
LAB_0c825766:
          if (iVar1 != 0) goto LAB_0c82577e;
        }
        piVar3 = piVar4;
      } while (*(int **)(iVar5 + 0x1d0) != piVar4);
    }
    param_2 = 0;
LAB_0c825772:
    FUN_0c21cdc4(iVar5 + 0x15c);
  }
  return param_2;
}


