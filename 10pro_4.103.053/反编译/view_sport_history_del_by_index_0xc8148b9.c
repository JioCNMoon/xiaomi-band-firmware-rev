// view_sport_history_del_by_index @ 0xc8148b9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 view_sport_history_del_by_index(int param_1,int *param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = _LAB_0c8148f0;
  iVar2 = *param_2;
  *(int *)(param_1 + 4) = iVar2;
  *(char *)(param_1 + 8) = (char)param_2[1];
  *(undefined1 *)(param_1 + 9) = *(undefined1 *)((int)param_2 + 5);
  *(undefined1 *)(param_1 + 10) = *(undefined1 *)((int)param_2 + 6);
  *(int *)(param_1 + 0xc) = param_2[2];
  iVar3 = param_2[4];
  *(int *)(param_1 + 0x14) = iVar3;
  *(uint *)(param_1 + 0x10) = (uint)((ulonglong)uVar1 * (ulonglong)(uint)(iVar3 * iVar2) >> 0x27);
  *(int *)(param_1 + 0x18) = param_2[5];
  return 0;
}


