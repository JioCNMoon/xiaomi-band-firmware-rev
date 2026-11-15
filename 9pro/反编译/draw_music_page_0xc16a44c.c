// draw_music_page @ 0xc16a44c  (thumb)

undefined4 draw_music_page(undefined4 param_1,int *param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  int iStack00000000;
  
  iStack00000000 = param_2[1] + 1;
  iVar1 = FUN_0c14e462(param_1,param_2,8,param_2 + 2);
  if (iVar1 == 0) {
    uVar5 = param_2[4];
    if (uVar5 <= param_2[1] + 1U) {
      if (uVar5 < 4) {
        uVar5 = 4;
      }
      for (; uVar5 <= (uint)param_2[1]; uVar5 = uVar5 << 1) {
      }
      iVar1 = FUN_0c14da68(param_1,uVar5 << 2);
      if (iVar1 == 0) goto LAB_0c16a468;
      FUN_0c14ad84(param_1,param_2[3]);
      param_2[3] = iVar1;
      param_2[4] = uVar5;
      for (uVar5 = 0; uVar5 < (uint)param_2[4]; uVar5 = uVar5 + 1) {
        *(undefined4 *)(param_2[3] + uVar5 * 4) = 0xffffffff;
      }
      uVar5 = 0;
      while( true ) {
        if ((uint)param_2[1] <= uVar5) break;
        uVar2 = *(int *)(*param_2 + uVar5 * 8) * 0xc5b & param_2[4] - 1U;
        *(undefined4 *)(*param_2 + uVar5 * 8 + 4) = *(undefined4 *)(param_2[3] + uVar2 * 4);
        *(uint *)(param_2[3] + uVar2 * 4) = uVar5;
        uVar5 = uVar5 + 1;
      }
    }
    iVar1 = *param_2;
    iVar3 = param_2[1];
    param_2[1] = iVar3 + 1;
    iVar4 = param_2[4];
    *(int *)(iVar1 + iVar3 * 8) = param_3;
    uVar5 = iVar4 - 1U & param_3 * 0xc5b;
    *(undefined4 *)(iVar1 + iVar3 * 8 + 4) = *(undefined4 *)(param_2[3] + uVar5 * 4);
    *(int *)(param_2[3] + uVar5 * 4) = param_2[1] + -1;
    uVar6 = 0;
  }
  else {
LAB_0c16a468:
    uVar6 = 0xffffffff;
  }
  return uVar6;
}


