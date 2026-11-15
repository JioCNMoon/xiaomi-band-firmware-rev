// loader_get_cur_theme_color_group_table @ 0xc181558  (thumb)

undefined4 * loader_get_cur_theme_color_group_table(int param_1,int *param_2,uint *param_3)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  
  puVar1 = (undefined4 *)(param_1 + 4);
  puVar4 = puVar1;
  if ((undefined4 *)*puVar1 != (undefined4 *)0x0) {
    uVar5 = *param_3;
    puVar3 = (undefined4 *)*puVar1;
    do {
      puVar4 = puVar3;
      uVar2 = puVar4[4];
      if (uVar5 <= uVar2 && uVar2 != uVar5) {
        puVar3 = (undefined4 *)*puVar4;
        puVar1 = puVar4;
      }
      else {
        if (uVar5 <= uVar2) break;
        puVar1 = puVar4 + 1;
        puVar3 = (undefined4 *)*puVar1;
      }
    } while (puVar3 != (undefined4 *)0x0);
  }
  *param_2 = (int)puVar4;
  return puVar1;
}


