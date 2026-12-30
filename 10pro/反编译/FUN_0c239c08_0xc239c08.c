// FUN_0c239c08 @ 0xc239c08  (thumb)

undefined4 FUN_0c239c08(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  undefined4 uStack_14;
  
  if (*(int *)(param_1 + 0x18) == 0) {
    return 0xffffffff;
  }
  iVar2 = *(int *)(param_1 + 0x18) + param_2 * 4;
  piVar3 = *(int **)(iVar2 + 0x140);
  if ((piVar3 == (int *)0x0) || ((*(byte *)(piVar3 + 5) & 1) != 0)) {
    uVar1 = *(undefined4 *)(iVar2 + 0x128);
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


