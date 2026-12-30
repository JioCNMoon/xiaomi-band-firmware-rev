// FUN_0c3747a2 @ 0xc3747a2  (thumb)

int * FUN_0c3747a2(int param_1,undefined4 param_2,int *param_3,undefined4 param_4)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  
  piVar4 = *(int **)(param_1 + 0x30);
  if (piVar4 == (int *)0x0) {
    piVar1 = (int *)0x0;
  }
  else {
    piVar1 = *(int **)(param_1 + 0x58);
    if (piVar1 != (int *)0x0) {
      (**(code **)(*piVar1 + 0xc))(piVar1,1,0,*(code **)(*piVar1 + 0xc),param_4);
      uVar2 = *(undefined4 *)(*(int *)(param_1 + 0x58) + 0x30);
      if (param_3 == (int *)0x0) {
        (**(code **)(*piVar4 + 0xc))(piVar4,uVar2);
      }
      else {
        iVar3 = *param_3;
        if (iVar3 != 0) {
          iVar3 = *(int *)(iVar3 + 0x30);
        }
        (**(code **)(*piVar4 + 0x14))(piVar4,uVar2,iVar3);
      }
      piVar1 = (int *)0x1;
    }
  }
  return piVar1;
}


