/* digest @ 0xc21c4fc */

void digest(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  *(undefined4 *)(param_2 + 0xc) = param_4;
  puVar2 = *(undefined4 **)(param_1 + 0x34);
  *(undefined4 **)(param_2 + 0x10) = puVar2;
  *puVar2 = param_3;
  *(undefined4 *)(param_1 + 0x34) = param_3;
  iVar1 = *(int *)(param_2 + 4);
  **(int **)(param_2 + 8) = iVar1;
  *(undefined4 *)(iVar1 + 4) = *(undefined4 *)(param_2 + 8);
  if (*(int *)(param_2 + 0x24) == -1) {
    return;
  }
  func_0x0c21d6d0();
  return;
}

