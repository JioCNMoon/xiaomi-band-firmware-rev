// FUN_0c538e78 @ 0xc538e78  (thumb)

int FUN_0c538e78(int *param_1,int *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  puVar1 = (undefined4 *)FUN_0c9d6af8(uRam20119b44,param_1,*puRam20119b4c,puRam20119b4c,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    iVar2 = *param_1;
    if (iVar2 < 1) {
      return 0;
    }
  }
  else {
    iVar2 = *param_1;
  }
  iVar2 = report_screen_on_count_power_event(iVar2 << 2);
  iVar9 = *param_1;
  func_0x0c4c8db0(iVar2,puVar1,iVar9 << 2);
  if (0 < iVar9) {
    iVar8 = 0;
    piVar5 = puVar1 + -1;
    do {
      piVar5 = piVar5 + 1;
      if (puRam20119b4c[4] == *piVar5) {
        uVar6 = puVar1[iVar8];
        goto LAB_0c538edc;
      }
      iVar8 = iVar8 + 1;
    } while (iVar9 != iVar8);
  }
  iVar8 = 0;
  uVar6 = *puVar1;
LAB_0c538edc:
  puRam20119b4c[4] = uVar6;
  iVar9 = iRam20119b48;
  iVar3 = *param_1;
  if (iVar3 < 1) {
LAB_0c538f24:
    *param_2 = iVar8;
    return iVar2;
  }
  iVar10 = 0;
  iVar4 = *(int *)(iRam20119b48 + 0xac);
joined_r0x0c538ef4:
  do {
    if (iVar4 < 1) goto LAB_0c538f24;
    iVar7 = 0;
    do {
      if (iVar7 == puVar1[iVar10]) {
        *(undefined4 *)(iVar2 + iVar10 * 4) = *(undefined4 *)(*(int *)(iVar9 + 0xb0) + iVar7 * 4);
        iVar10 = iVar10 + 1;
        if (iVar3 == iVar10) goto LAB_0c538f24;
        iVar4 = *(int *)(iVar9 + 0xac);
        goto joined_r0x0c538ef4;
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 != iVar4);
    iVar10 = iVar10 + 1;
    if (iVar3 == iVar10) goto LAB_0c538f24;
  } while( true );
}


