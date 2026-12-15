// render_remind_view_3 @ 0xc4dc014  (thumb)

undefined4 *
render_remind_view_3(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = (int *)0x2cdb4984;
  iVar1 = param_1[1];
  *param_1 = 0x2cdb4984;
  if ((iVar1 != 0) && (piVar2 = (int *)param_1[2], piVar2 != (int *)0x0)) {
    *(int **)(iVar1 + 4) = piVar2;
    iVar1 = param_1[1];
    *piVar2 = iVar1;
  }
  FUN_0c9c1eac(param_1,0xc,iVar1,piVar2,param_4);
  return param_1;
}


