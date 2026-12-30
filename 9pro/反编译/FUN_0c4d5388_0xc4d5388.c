// FUN_0c4d5388 @ 0xc4d5388  (thumb)

int * FUN_0c4d5388(int param_1)

{
  uint uVar1;
  short sVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  
  iVar7 = *(int *)(param_1 + 0x74);
  uVar1 = FUN_0c4ca1c8(0x2c7b62b0);
  if (3 < uVar1) {
    iVar5 = *(int *)(param_1 + 0x74);
    FUN_0c0ec354(*(undefined4 *)(iVar5 + 0xf0));
    sVar2 = 0;
    for (iVar3 = *(int *)(param_1 + 0x6c); param_1 + 0x68 != iVar3; iVar3 = *(int *)(iVar3 + 4)) {
      sVar2 = sVar2 + 1;
    }
    activity_widget_create(*(undefined4 *)(iVar5 + 0xf0));
    draw_alipay_select_list(0x2c7b63c4,sVar2);
  }
  FUN_0c0ec354(*(undefined4 *)(iVar7 + 0xf0));
  piVar4 = *(int **)(param_1 + 0x6c);
  while (piVar4 != (int *)(param_1 + 0x68)) {
    while( true ) {
      if (piVar4 == (int *)0x0) goto LAB_0c4d5406;
      piVar6 = piVar4 + -1;
      if ((piVar4[-1] != 0) && (*(short *)(piVar4[-1] + 4) == 1)) {
        uVar1 = FUN_0c4ca1c8(0x2c7b62b0);
        if (3 < uVar1) {
          draw_alipay_select_list(0x2c7b642c);
        }
        goto LAB_0c4d5408;
      }
      uVar1 = FUN_0c4ca1c8(0x2c7b62b0);
      if (1 < uVar1) {
        draw_alipay_select_list(0x2c7b63ec);
      }
      if (piVar4[-1] == 0) break;
      FUN_0c0e0aa0(piVar4[-1]);
      iVar3 = *piVar4;
      piVar4[-1] = 0;
      *(int *)piVar4[1] = iVar3;
      *(int *)(iVar3 + 4) = piVar4[1];
      *piVar4 = 0;
      piVar4[1] = 0;
      FUN_0c0e0aa0(piVar6);
      piVar4 = *(int **)(param_1 + 0x6c);
      if (piVar4 == (int *)(param_1 + 0x68)) goto LAB_0c4d5406;
    }
    iVar3 = *piVar4;
    *(int *)piVar4[1] = iVar3;
    *(int *)(iVar3 + 4) = piVar4[1];
    *piVar4 = 0;
    piVar4[1] = 0;
    FUN_0c0e0aa0(piVar6);
    piVar4 = *(int **)(param_1 + 0x6c);
  }
LAB_0c4d5406:
  piVar6 = (int *)0x0;
LAB_0c4d5408:
  activity_widget_create(*(undefined4 *)(iVar7 + 0xf0));
  return piVar6;
}


