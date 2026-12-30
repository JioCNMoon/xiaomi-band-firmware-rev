// FUN_0c482b70 @ 0xc482b70  (thumb)

void FUN_0c482b70(undefined4 param_1,uint param_2,uint *param_3)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int aiStack_30 [3];
  int iStack_24;
  int iStack_20;
  
  uVar1 = *param_3;
  if (uVar1 + 0x46 < param_2) {
    iVar2 = 10;
  }
  else {
    iVar2 = (param_2 - uVar1) * -0x49249249;
  }
  uVar3 = iVar2 * 7 + uVar1;
  *param_3 = uVar3;
  if (uVar1 < uVar3) {
    FUN_0c47e928(&iStack_24,uVar1,uVar3);
    FUN_0c474b60(aiStack_30,(iStack_20 - iStack_24) * -0x49249249);
    for (uVar1 = 0; uVar1 < (uint)((iStack_20 - iStack_24) * -0x49249249); uVar1 = uVar1 + 1) {
      loader_get_cur_theme_color_group_count(uVar1 * 7 + iStack_24,uVar1 * 0xc + aiStack_30[0]);
    }
    FUN_0c19b028(param_1,aiStack_30,&iStack_24);
    recover_dnd_mode(aiStack_30);
    FUN_0c187518(&iStack_24);
  }
  return;
}


