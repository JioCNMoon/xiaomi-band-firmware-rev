// render_remind_view @ 0xc4dc015  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 *
render_remind_view(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = _DAT_0c4dc038;
  iVar1 = param_1[1];
  *param_1 = _DAT_0c4dc038;
  if ((iVar1 != 0) && (piVar2 = (int *)param_1[2], piVar2 != (int *)0x0)) {
    *(int **)(iVar1 + 4) = piVar2;
    iVar1 = param_1[1];
    *piVar2 = iVar1;
  }
  func_0x0c9c1eac(param_1,0xc,iVar1,piVar2,param_4);
  return param_1;
}


