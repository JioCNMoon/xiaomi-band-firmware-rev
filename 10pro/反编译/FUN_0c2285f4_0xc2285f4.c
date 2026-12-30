// FUN_0c2285f4 @ 0xc2285f4  (thumb)

undefined4 FUN_0c2285f4(int param_1,int *param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  
  if (param_1 == 0) {
    return 0xffffffea;
  }
  if (((param_2 == (int *)0x0) || (param_3 == 0)) || (param_4 == 0)) {
    uVar3 = 0xffffffea;
  }
  else {
    iVar1 = async_complete_screen_state_change(0x120,1,param_3,param_4,param_4);
    if (iVar1 != 0) {
      FUN_0c130ab8(iVar1 + 0xcc,param_3,0x40);
      param_2[1] = param_4;
      *(int **)(iVar1 + 0x11c) = param_2;
      *param_2 = iVar1;
      *(undefined1 *)(param_2 + 2) = 0;
      *(int *)(iVar1 + 0x110) = iVar1 + 0x110;
      *(int *)(iVar1 + 0x114) = iVar1 + 0x110;
      *(undefined1 *)(iVar1 + 0x10c) = 0;
      piVar2 = (int *)report_screen_on_count_power_event(0x30);
      if (piVar2 != (int *)0x0) {
        *piVar2 = iVar1;
        FUN_0c22178c(param_1,iVar1 + 8,0);
        FUN_0c221a30(piVar2,iVar1 + 8,0x2cb3f224,&UNK_0c2e8429);
        return 0;
      }
    }
    uVar3 = 0xfffffff4;
  }
  return uVar3;
}


