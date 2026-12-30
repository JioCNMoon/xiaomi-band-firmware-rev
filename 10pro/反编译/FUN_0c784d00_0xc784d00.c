// FUN_0c784d00 @ 0xc784d00  (thumb)

void FUN_0c784d00(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  bool bVar10;
  
  iVar2 = iRam2013c4e4;
  if ((iRam2013c4e4 != 0) || (iVar2 = FUN_0c784070(), iVar2 != 0)) {
    iVar9 = iVar2 + 0x1058;
    fusion_center_page_control_next(iVar9);
    piVar3 = (int *)(iVar2 + 0x1000);
    puVar8 = (undefined4 *)*piVar3;
    if (puVar8 != (undefined4 *)0x0) {
      puVar7 = (undefined4 *)*puVar8;
      puVar5 = puVar8;
      puVar6 = puVar7;
      while( true ) {
        iVar1 = func_0x0c4c9518(puVar5 + 0x19,param_1 + 0x60);
        if ((iVar1 == 0) && (iVar1 = func_0x0c4c9518(puVar5 + 1,param_1), iVar1 == 0)) {
          if (puVar8 != puVar5) goto joined_r0x0c784d70;
          *piVar3 = (int)puVar6;
          if (*(undefined4 **)(iVar2 + 0x1004) == puVar5) {
            *(undefined4 *)(iVar2 + 0x1004) = 0;
          }
          goto LAB_0c784da8;
        }
        if (puVar6 == (undefined4 *)0x0) break;
        puVar5 = puVar6;
        puVar6 = (undefined4 *)*puVar6;
      }
    }
    FUN_0c21cdc4(iVar9);
  }
  return;
joined_r0x0c784d70:
  if (puVar7 == puVar5) {
    if (*piVar3 != 0) {
      bVar10 = puVar5 == *(undefined4 **)(iVar2 + 0x1004);
      if (bVar10) {
        uVar4 = 0;
      }
      else {
        uVar4 = *puVar5;
      }
      if (bVar10) {
        *(undefined4 **)(iVar2 + 0x1004) = puVar8;
      }
      *puVar8 = uVar4;
      *puVar5 = 0;
      puVar7 = (undefined4 *)*puVar8;
      goto joined_r0x0c784da6;
    }
  }
  else {
joined_r0x0c784da6:
    if (puVar7 == (undefined4 *)0x0) {
LAB_0c784da8:
      aod_alarm_cb(puVar5);
      FUN_0c78435c();
      FUN_0c21cdc4(iVar9);
      return;
    }
  }
  puVar8 = puVar7;
  puVar7 = (undefined4 *)*puVar7;
  goto joined_r0x0c784d70;
}


