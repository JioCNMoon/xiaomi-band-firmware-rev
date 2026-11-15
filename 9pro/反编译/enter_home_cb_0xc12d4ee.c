// enter_home_cb @ 0xc12d4ee  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c12d524) */
/* WARNING: Removing unreachable block (ram,0x0c12d528) */

undefined1 enter_home_cb(int param_1,int param_2,undefined4 param_3,undefined4 param_4,int *param_5)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = (**(code **)(*(int *)(param_1 + 0xc) +
                      ((*(int *)(*(int *)(param_1 + 0xc) + 0x134) == param_2) + 0x54) * 4))();
  *param_5 = iVar2;
  if (iVar2 < 0) {
    uVar1 = 0x37;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


