// FUN_0c0e9828 @ 0xc0e9828  (thumb)

code * FUN_0c0e9828(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  uint uVar4;
  int *piVar5;
  code *pcVar6;
  int *piVar7;
  int iVar8;
  int *piVar9;
  
  piVar5 = *(int **)(param_1[4] + 0x18);
  piVar7 = piVar5 + 0x16;
  iVar8 = *piVar5;
  FUN_0c126a80(piVar7);
  piVar1 = (int *)screen_init(0x40);
  if (piVar1 == (int *)0x0) {
    pcVar6 = (code *)0xfffffff4;
    goto LAB_0c0e9932;
  }
  pcVar6 = (code *)**(undefined4 **)(iVar8 + 0xc);
  if ((pcVar6 != (code *)0x0) && (pcVar6 = (code *)(*pcVar6)(iVar8,param_1), (int)pcVar6 < 0)) {
LAB_0c0e9892:
    aod_alarm_cb(piVar1);
    FUN_0c126ba0(piVar7);
    return pcVar6;
  }
  iVar2 = *param_1;
  if (iVar2 << 0x16 < 0) {
LAB_0c0e98d0:
    iVar2 = piVar5[8];
    if ((iVar2 == 0) || (*(char *)(iVar8 + 0x20) == '\0')) goto LAB_0c0e98d6;
LAB_0c0e994e:
    piVar1[0xe] = iVar2 + -1;
    piVar1[0xf] = 0;
    uVar4 = ((uint)piVar5[0xe] >> 2) - 1;
  }
  else {
    if (iVar2 << 0x1f < 0) {
      if (((piVar5[6] == 0) &&
          (pcVar3 = *(code **)(*(int *)(iVar8 + 0xc) + 8), pcVar3 != (code *)0x0)) &&
         (pcVar6 = (code *)(*pcVar3)(iVar8,param_1,1,pcVar3,param_4), (int)pcVar6 < 0)) {
        pcVar3 = *(code **)(*(int *)(iVar8 + 0xc) + 4);
        if (pcVar3 != (code *)0x0) {
          (*pcVar3)(iVar8,param_1);
        }
        goto LAB_0c0e9892;
      }
      *(byte *)(piVar1 + 3) = *(byte *)(piVar1 + 3) | 2;
      piVar5[6] = piVar5[6] + 1;
      iVar2 = *param_1;
    }
    if (-1 < iVar2 << 0x1e) goto LAB_0c0e98d0;
    *(byte *)(piVar1 + 3) = *(byte *)(piVar1 + 3) | 1;
    piVar5[7] = piVar5[7] + 1;
    if (-1 < *param_1 << 1) goto LAB_0c0e98d0;
    *(undefined1 *)(iVar8 + 0x20) = 1;
    iVar2 = piVar5[8];
    if (iVar2 != 0) goto LAB_0c0e994e;
    iVar2 = 0;
LAB_0c0e98d6:
    piVar1[0xe] = iVar2;
    piVar1[0xf] = 0;
    uVar4 = (uint)piVar5[0xe] >> 2;
  }
  piVar1[9] = uVar4;
  piVar1[0xc] = -1;
  piVar1[10] = piVar5[2];
  FUN_0c12a25c(piVar1 + 6,0);
  piVar9 = piVar5 + 0x1b;
  *piVar1 = piVar5[0x1b];
  piVar1[1] = (int)piVar9;
  *(int **)(piVar5[0x1b] + 4) = piVar1;
  piVar5[0x1b] = (int)piVar1;
  for (piVar5 = (int *)piVar5[0x1c]; piVar9 != piVar5; piVar5 = (int *)piVar5[1]) {
    while ((int)((uint)*(byte *)(piVar5 + 3) << 0x1f) < 0) {
      *(undefined1 *)((int)piVar5 + 0xd) = 1;
      FUN_0c110b44(piVar5 + 2,1,2);
      piVar5 = (int *)piVar5[1];
      if (piVar9 == piVar5) goto LAB_0c0e992e;
    }
  }
LAB_0c0e992e:
  param_1[5] = (int)piVar1;
LAB_0c0e9932:
  FUN_0c126ba0(piVar7);
  return pcVar6;
}


