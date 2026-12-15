// FUN_0c3b6174 @ 0xc3b6174  (thumb)

undefined4 FUN_0c3b6174(undefined4 param_1,int param_2,undefined4 *param_3,undefined4 param_4)

{
  uint uVar1;
  int *piVar2;
  
  if (param_2 == 0) {
    return 0;
  }
  piVar2 = *(int **)(param_2 + 0x10);
  uVar1 = *(uint *)(param_2 + 0x14);
  *param_3 = piVar2;
  param_3[1] = uVar1;
  if (uVar1 < 0xfffffff5) {
    return 1;
  }
  FUN_0c271450(param_1,param_2,piVar2,uVar1,param_4);
  *piVar2 = *piVar2 + 1;
  return 1;
}


