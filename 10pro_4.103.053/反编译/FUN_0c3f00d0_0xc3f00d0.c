// FUN_0c3f00d0 @ 0xc3f00d0  (thumb)

undefined4 * FUN_0c3f00d0(undefined4 *param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  piVar1 = *(int **)(param_2 + 0xc0);
  piVar3 = *(int **)(param_2 + 0xc4);
  if (piVar3 != piVar1) {
    FUN_0c3f5098(&uStack_28,*piVar1 + 0x39);
    FUN_0c9c25bc(param_1,uStack_28,uStack_24);
    while (piVar1 = piVar1 + 1, piVar3 != piVar1) {
      iVar2 = *piVar1;
      FUN_0c9c303c(param_1,0x2cce0c80);
      FUN_0c3f5098(&uStack_28,iVar2 + 0x39);
      FUN_0c9c25bc(param_1,uStack_28,uStack_24);
    }
  }
  return param_1;
}


