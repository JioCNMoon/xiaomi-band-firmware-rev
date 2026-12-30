// FUN_0c0b5bd0 @ 0xc0b5bd0  (thumb)

int FUN_0c0b5bd0(int *param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  int *piVar6;
  
  if (param_1 == (int *)0x0) {
LAB_0c0b5bde:
    iVar1 = 0;
  }
  else {
    if (*(code **)(*param_1 + 0x20) == (code *)0x0) {
      if (param_3 == 0) goto LAB_0c0b5bde;
    }
    else {
      iVar2 = (**(code **)(*param_1 + 0x20))();
      if (param_3 == 0) {
        return iVar2;
      }
      if (iVar2 != 0) {
        return iVar2;
      }
    }
    piVar4 = (int *)(param_1[1] + 0x14);
    iVar2 = *(int *)(param_1[1] + 0x10);
    piVar5 = piVar4;
    do {
      if (piVar4 + iVar2 <= piVar5) goto LAB_0c0b5bde;
      piVar6 = piVar5 + 1;
      piVar3 = (int *)*piVar5;
      piVar5 = piVar6;
    } while (((param_1 == piVar3) || (*(code **)(*piVar3 + 0x20) == (code *)0x0)) ||
            (iVar1 = (**(code **)(*piVar3 + 0x20))(piVar3,param_2), iVar1 == 0));
  }
  return iVar1;
}


