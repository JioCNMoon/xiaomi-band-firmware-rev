// lvx_tileview_goto_next_page @ 0xc376798  (thumb)

char * lvx_tileview_goto_next_page(int param_1,char *param_2,char *param_3)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  bool bVar6;
  
  uVar5 = *(undefined4 *)(param_1 + 0x24);
  pcVar3 = param_2;
  do {
    pcVar1 = (char *)chart_set_series_fill_colors(param_1,pcVar3,param_3);
    bVar6 = pcVar3 != pcVar1;
    pcVar3 = pcVar1;
  } while (bVar6);
  if (param_2 == pcVar1) {
    lvx_tileview_update(param_1);
  }
  while ((pcVar1 != param_3 && (*pcVar1 == '|'))) {
    pcVar2 = pcVar1 + 1;
    uVar4 = *(undefined4 *)(param_1 + 0x24);
    pcVar3 = pcVar2;
    do {
      pcVar1 = (char *)chart_set_series_fill_colors(param_1,pcVar3,param_3);
      bVar6 = pcVar3 != pcVar1;
      pcVar3 = pcVar1;
    } while (bVar6);
    if (pcVar2 == pcVar1) {
      lvx_tileview_update(param_1);
    }
    FUN_0c3754e0(param_1,uVar5,uVar4);
  }
  return pcVar1;
}


