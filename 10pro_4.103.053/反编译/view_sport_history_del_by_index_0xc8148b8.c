// view_sport_history_del_by_index @ 0xc8148b8  (thumb)

undefined4 view_sport_history_del_by_index(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_2;
  *(int *)(param_1 + 4) = iVar1;
  *(char *)(param_1 + 8) = (char)param_2[1];
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)((int)param_2 + 5);
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)((int)param_2 + 6);
  *(int *)(param_1 + 0xc) = param_2[2];
  iVar2 = param_2[4];
  *(int *)(param_1 + 0x14) = iVar2;
  *(uint *)(param_1 + 0x10) = (uint)(iVar2 * iVar1) / 2000;
  *(int *)(param_1 + 0x18) = param_2[5];
  return 0;
}


