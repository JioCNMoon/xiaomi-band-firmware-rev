// FUN_0c78b80c @ 0xc78b80c  (thumb)

undefined4 FUN_0c78b80c(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int *piVar9;
  int *piVar10;
  int *piVar11;
  
  if (param_1 == 0) {
    return 0xffffffff;
  }
  iVar2 = FUN_0c789dcc();
  if (iVar2 == 0) {
    return 0xffffffff;
  }
  FUN_0c21ce44(iVar2 + 0xc);
  iVar3 = FUN_0c782728(param_1);
  for (piVar11 = *(int **)(iVar2 + (((uint)(iVar3 * 0x61c88647) >> 0x1d) + 0x123) * 8);
      piVar11 != (int *)0x0; piVar11 = (int *)*piVar11) {
    iVar3 = func_0x0c4c9518(piVar11[2],param_1);
    if (iVar3 == 0) {
      iVar3 = FUN_0c1496e0();
      puVar8 = (undefined4 *)piVar11[3];
      if (puVar8 == (undefined4 *)0x0) goto LAB_0c78b8b6;
      iVar6 = puVar8[1];
      puVar1 = (undefined4 *)*puVar8;
      goto joined_r0x0c78b876;
    }
  }
  goto LAB_0c78b90e;
joined_r0x0c78b876:
  if (iVar3 == iVar6) {
    FUN_0c130d20(6,0x2cc86a5c,0x2cda19f8,0x9f,iVar3);
    puVar5 = (undefined4 *)piVar11[3];
    if (puVar5 != (undefined4 *)0x0) {
      if (puVar8 != puVar5) {
        puVar7 = (undefined4 *)*puVar5;
        do {
          if (puVar8 == puVar7) {
            if (piVar11[3] != 0) {
              if (puVar8 == (undefined4 *)piVar11[4]) {
                uVar4 = 0;
              }
              else {
                uVar4 = *puVar8;
              }
              if (puVar8 == (undefined4 *)piVar11[4]) {
                piVar11[4] = (int)puVar5;
              }
              *puVar5 = uVar4;
              *puVar7 = 0;
              puVar7 = (undefined4 *)*puVar5;
              goto joined_r0x0c78b952;
            }
          }
          else {
joined_r0x0c78b952:
            if (puVar7 == (undefined4 *)0x0) goto LAB_0c78b8ac;
          }
          puVar5 = puVar7;
          puVar7 = (undefined4 *)*puVar7;
        } while( true );
      }
      piVar11[3] = *puVar8;
      if (puVar8 == (undefined4 *)piVar11[4]) {
        piVar11[4] = 0;
      }
    }
LAB_0c78b8ac:
    aod_alarm_cb(puVar8);
  }
  if (puVar1 == (undefined4 *)0x0) goto LAB_0c78b8b6;
  iVar6 = puVar1[1];
  puVar8 = puVar1;
  puVar1 = (undefined4 *)*puVar1;
  goto joined_r0x0c78b876;
LAB_0c78b8b6:
  iVar3 = FUN_0c782728(param_1);
  piVar11 = *(int **)(iVar2 + (((uint)(iVar3 * 0x61c88647) >> 0x1d) + 0x123) * 8);
  if (piVar11 == (int *)0x0) goto LAB_0c78b90e;
  piVar9 = (int *)*piVar11;
  iVar3 = func_0x0c4c9518(piVar11[2],param_1);
  while (iVar3 != 0) {
    if (piVar9 == (int *)0x0) goto LAB_0c78b90e;
    piVar10 = (int *)*piVar9;
    iVar3 = func_0x0c4c9518(piVar9[2],param_1);
    piVar11 = piVar9;
    piVar9 = piVar10;
  }
  iVar3 = FUN_0c782728(param_1);
  iVar6 = *piVar11;
  piVar9 = (int *)piVar11[1];
  if (piVar9 == (int *)0x0) {
    *(int *)(iVar2 + (((uint)(iVar3 * 0x61c88647) >> 0x1d) + 0x123) * 8) = iVar6;
    if (iVar6 != 0) goto LAB_0c78b900;
LAB_0c78b972:
    *(int **)(iVar2 + ((uint)(iVar3 * 0x61c88647) >> 0x1d) * 8 + 0x91c) = piVar9;
  }
  else {
    *piVar9 = iVar6;
    if (iVar6 == 0) goto LAB_0c78b972;
LAB_0c78b900:
    *(int **)(iVar6 + 4) = piVar9;
  }
  aod_alarm_cb(piVar11[2]);
  aod_alarm_cb(piVar11);
LAB_0c78b90e:
  font_manager_check_font_file(iVar2 + 0xc);
  return 0;
}


