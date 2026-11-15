// refresh_compass_view @ 0xc107a14  (thumb)

int refresh_compass_view(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 extraout_r1;
  undefined4 uVar5;
  undefined4 extraout_r1_00;
  uint uVar6;
  undefined1 *puVar7;
  undefined8 uVar9;
  longlong lVar10;
  uint auStack_24 [2];
  undefined1 *puVar8;
  
  iVar1 = FUN_0c0fff94(param_1,1,auStack_24);
  uVar9 = new_draw_detail_time(param_1,2,1,0);
  uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
  uVar2 = get_fes_type((int)uVar9,uVar5,auStack_24[0]);
  lVar10 = new_draw_detail_time(param_1,3,(int)uVar9,uVar5);
  iVar4 = (int)((ulonglong)lVar10 >> 0x20);
  uVar3 = (uint)lVar10;
  uVar6 = auStack_24[0];
  if (((int)(uint)(auStack_24[0] < uVar3) <= -iVar4) && (uVar6 = uVar3, lVar10 < 0)) {
    uVar6 = (uint)(auStack_24[0] != 0);
    if ((int)((iVar4 + uVar6) - (uint)(uVar3 < -auStack_24[0])) < 0 ==
        (SBORROW4(iVar4,-uVar6) != SBORROW4(iVar4 + uVar6,(uint)(uVar3 < -auStack_24[0])))) {
      uVar6 = auStack_24[0] + 1 + uVar3;
    }
    else {
      uVar6 = 0;
    }
  }
  if (uVar6 < uVar2) {
    iVar4 = 0;
  }
  else if (uVar6 - uVar2 < 0x7fffffff) {
    iVar4 = (uVar6 - uVar2) + 1;
    FUN_0c1009a8(param_1,iVar4,0x2c64bcaa);
    uVar5 = extraout_r1;
    puVar8 = (undefined1 *)((uVar2 - 1) + iVar1);
    do {
      puVar7 = puVar8 + 1;
      FUN_0c107540(param_1,uVar5,*puVar8,0);
      uVar5 = extraout_r1_00;
      puVar8 = puVar7;
    } while ((undefined1 *)(iVar1 + uVar6) != puVar7);
  }
  else {
    iVar4 = FUN_0c100968(param_1,0x2c64bcaa);
  }
  return iVar4;
}


