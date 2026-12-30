// FUN_0c142ffa @ 0xc142ffa  (thumb)

int FUN_0c142ffa(undefined4 param_1,int param_2,int *param_3)

{
  int iVar1;
  
  iVar1 = detail_list_view_update();
  *param_3 = iVar1;
  if (iVar1 == 0) {
    iVar1 = 0x1b;
  }
  else {
    iVar1 = FUN_0c14302c(param_1,*(undefined4 *)(param_2 + 0x24),iVar1);
    if (iVar1 == 0) {
      return 0;
    }
  }
  is_charging(*param_3);
  *param_3 = 0;
  return iVar1;
}


