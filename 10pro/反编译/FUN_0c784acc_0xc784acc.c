// FUN_0c784acc @ 0xc784acc  (thumb)

void FUN_0c784acc(int param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  undefined4 *puVar7;
  int *piVar8;
  undefined4 *puVar9;
  int iVar10;
  int iVar11;
  
  iVar5 = iRam2013c4e4;
  if ((iRam2013c4e4 == 0) && (iVar5 = FUN_0c784070(), iVar5 == 0)) {
    return;
  }
  fusion_center_page_control_next(iVar5 + 0x1058);
  piVar3 = (int *)FUN_0c784428(param_1);
  if (piVar3 == (int *)0x0) goto LAB_0c784b66;
  puVar9 = (undefined4 *)piVar3[3];
  if (puVar9 == (undefined4 *)0x0) {
LAB_0c784b72:
    FUN_0c130d20(6,0x2cc85750,0x2cda0ff4,0x185,param_1 + 0x40);
    iVar11 = iRam2013c4e4;
    if ((iRam2013c4e4 != 0) || (iVar11 = FUN_0c784070(), iVar11 != 0)) {
      iVar4 = FUN_0c782728(piVar3[2]);
      iVar10 = *piVar3;
      piVar8 = (int *)piVar3[1];
      if (piVar8 == (int *)0x0) {
        *(int *)(iVar11 + ((uint)(iVar4 * 0x61c88647) >> 0x18) * 8) = iVar10;
      }
      else {
        *piVar8 = iVar10;
      }
      if (iVar10 == 0) {
        *(int **)(iVar11 + ((uint)(iVar4 * 0x61c88647) >> 0x18) * 8 + 4) = piVar8;
      }
      else {
        *(int **)(iVar10 + 4) = piVar8;
      }
      aod_alarm_cb(piVar3[2]);
      aod_alarm_cb(piVar3);
      *(int *)(iRam2013c4e4 + 0x104c) = *(int *)(iRam2013c4e4 + 0x104c) + -1;
    }
  }
  else {
    puVar7 = (undefined4 *)*puVar9;
    iVar11 = puVar9[1];
    puVar1 = puVar9;
    puVar2 = puVar7;
    while (param_2 != iVar11) {
      if (puVar2 == (undefined4 *)0x0) goto LAB_0c784b56;
      iVar11 = puVar2[1];
      puVar1 = puVar2;
      puVar2 = (undefined4 *)*puVar2;
    }
    if (puVar9 != puVar1) {
      do {
        if (puVar7 == puVar1) {
          if (piVar3[3] != 0) {
            if (puVar7 == (undefined4 *)piVar3[4]) {
              uVar6 = 0;
            }
            else {
              uVar6 = *puVar7;
            }
            if (puVar7 == (undefined4 *)piVar3[4]) {
              piVar3[4] = (int)puVar9;
            }
            *puVar9 = uVar6;
            *puVar7 = 0;
            puVar7 = (undefined4 *)*puVar9;
            goto joined_r0x0c784b4c;
          }
        }
        else {
joined_r0x0c784b4c:
          if (puVar7 == (undefined4 *)0x0) goto LAB_0c784b4e;
        }
        puVar9 = puVar7;
        puVar7 = (undefined4 *)*puVar7;
      } while( true );
    }
    piVar3[3] = (int)puVar2;
    if (puVar1 == (undefined4 *)piVar3[4]) {
      piVar3[4] = 0;
    }
LAB_0c784b4e:
    aod_alarm_cb();
    puVar9 = (undefined4 *)piVar3[3];
    if (puVar9 == (undefined4 *)0x0) goto LAB_0c784b72;
LAB_0c784b56:
    iVar11 = 0;
    do {
      puVar9 = (undefined4 *)*puVar9;
      iVar11 = iVar11 + 1;
    } while (puVar9 != (undefined4 *)0x0);
    if (iVar11 == 0) goto LAB_0c784b72;
  }
  FUN_0c7843c0();
LAB_0c784b66:
  FUN_0c21cdc4(iVar5 + 0x1058);
  return;
}


