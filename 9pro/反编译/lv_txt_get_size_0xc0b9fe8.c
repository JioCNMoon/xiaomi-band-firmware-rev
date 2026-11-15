// lv_txt_get_size @ 0xc0b9fe8  (thumb)

int lv_txt_get_size(int param_1,undefined4 *param_2)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int iStack_24;
  
  iVar4 = 0;
  *param_2 = 0;
  uVar5 = *(undefined4 *)(param_1 + 100);
  iVar6 = *(int *)(*(int *)(param_1 + 0x60) + 0xc);
  piVar1 = (int *)lv_chart_get_point_pos_by_id(uVar5,*(undefined4 *)(iVar6 + 0x28),&iStack_24);
  if ((iStack_24 == 0) &&
     (iVar4 = lv_chart_get_point_pos_by_id(uVar5,0xc,&iStack_24), iStack_24 == 0)) {
    *piVar1 = param_1;
    iVar2 = lv_chart_get_point_pos_by_id(uVar5,0x24,&iStack_24);
    if (iStack_24 == 0) {
      piVar1[10] = iVar2;
      pcVar3 = *(code **)(iVar6 + 0x38);
      if ((pcVar3 == (code *)0x0) || (iStack_24 = (*pcVar3)(piVar1), iStack_24 == 0)) {
        *param_2 = piVar1;
        *(int **)(iVar4 + 8) = piVar1;
        lv_fs_open(param_1 + 0x6c,iVar4);
      }
    }
  }
  if (iStack_24 != 0) {
    FUN_0c0b66ba(uVar5,iVar4);
    if (piVar1 != (int *)0x0) {
      FUN_0c0b66ba(uVar5,piVar1[10]);
      piVar1[10] = 0;
    }
    FUN_0c0b66ba(uVar5,piVar1);
  }
  return iStack_24;
}


