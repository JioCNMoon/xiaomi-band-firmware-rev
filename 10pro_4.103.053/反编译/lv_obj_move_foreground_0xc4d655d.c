// lv_obj_move_foreground @ 0xc4d655d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

int * lv_obj_move_foreground(int *param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = param_1 + -2;
  iVar1 = _LAB_0c4d6584 + 0x50;
  param_1[-2] = _LAB_0c4d6584;
  *param_1 = iVar1;
  func_0x0c4cabdc(piVar2);
  func_0x0c4cab98(piVar2);
  return piVar2;
}


