// FUN_0c28787c @ 0xc28787c  (thumb)

int FUN_0c28787c(int param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 *puVar2;
  int iStack_18;
  int iStack_14;
  
  puVar2 = *(undefined4 **)(*(int *)(param_1 + 0x80) + 0x34);
  if (puVar2 == (undefined4 *)0x0) {
    iStack_18 = *(int *)(*(int *)(param_1 + 0x1ac) + param_2 * 4);
    iStack_14 = *(int *)(*(int *)(param_1 + 0x1b0) + param_2 * 4);
  }
  else {
    iVar1 = (**(code **)*puVar2)(puVar2[1],param_2,&iStack_18);
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  param_3[1] = iStack_18;
  param_3[2] = iStack_14 + iStack_18;
  param_3[3] = iStack_18;
  *param_3 = 0;
  return 0;
}


