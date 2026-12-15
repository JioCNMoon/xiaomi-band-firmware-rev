// FUN_0c297264 @ 0xc297264  (thumb)

undefined4 FUN_0c297264(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uStack_14;
  
  param_3 = param_3 + param_2 * 4;
  piVar3 = *(int **)(param_3 + 0x140);
  if ((piVar3 == (int *)0x0) || ((*(byte *)(piVar3 + 5) & 1) != 0)) {
    uVar1 = *(undefined4 *)(param_3 + 0x128);
  }
  else {
    iVar2 = (**(code **)(*piVar3 + 0x38))(piVar3,param_1,3,*(byte *)(piVar3 + 5) & 1,&uStack_14);
    if (iVar2 == 0) {
      return uStack_14;
    }
    uVar1 = 0xffffffff;
  }
  return uVar1;
}


