// anim_throw_x_ready_cb @ 0xc57ae05  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 anim_throw_x_ready_cb(int *param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  if ((*(byte *)(*param_2 + 2) < 2) && (*(byte *)(*param_2 + 2) == 0)) {
    return 0xffffffff;
  }
  uVar1 = (**(code **)(*param_1 + 0xc))();
  if (uVar1 == *(byte *)(*param_2 + 2)) {
    return 1;
  }
  func_0x0ca4ef40(6,0,_DAT_0c57ae5c,_DAT_0c57ae58,(uint)*(byte *)(*param_2 + 2),uVar1);
  iVar2 = param_2[3];
  iVar3 = iVar2;
  if (0x18 < iVar2) {
    iVar3 = *param_2;
  }
  if (0x18 < iVar2) {
    *(char *)(iVar3 + 2) = (char)uVar1;
  }
  return 0;
}


