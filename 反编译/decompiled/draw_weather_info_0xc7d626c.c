/* draw_weather_info @ 0xc7d626c */

undefined4 draw_weather_info(int param_1,int param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *unaff_r7;
  int unaff_r11;
  int iVar4;
  undefined8 uVar5;
  
  *(int *)(param_2 + 8) = param_3;
  piVar3 = *(int **)(param_3 + 8);
  *(int **)(param_1 + 8) = piVar3;
  iVar1 = *piVar3;
  if (param_3 == iVar1) {
    *piVar3 = param_1;
  }
  if (param_3 != iVar1) {
    piVar3[1] = param_1;
  }
  *(int *)(param_1 + 4) = param_3;
  *(int *)(param_3 + 8) = param_1;
  iVar4 = *(int *)(param_1 + 8);
  *(undefined1 *)(param_1 + 0xc) = 1;
  piVar3 = *(int **)(iVar4 + 4);
  *(undefined1 *)(iVar4 + 0xc) = 0;
  iVar1 = *piVar3;
  *(int *)(iVar4 + 4) = iVar1;
  if (iVar1 != 0) {
    *(int *)(iVar1 + 8) = iVar4;
  }
  piVar2 = *(int **)(iVar4 + 8);
  piVar3[2] = (int)piVar2;
  iVar1 = *piVar2;
  if (iVar1 == iVar4) {
    *piVar2 = (int)piVar3;
  }
  if (iVar1 != iVar4) {
    piVar2[1] = (int)piVar3;
  }
  *piVar3 = iVar4;
  *(int **)(iVar4 + 8) = piVar3;
  *(int *)(unaff_r11 + 8) = *(int *)(unaff_r11 + 8) + 1;
  uVar5 = func_0x0c7d6e14();
  *unaff_r7 = (int)((ulonglong)uVar5 >> 0x20);
  unaff_r7[1] = (int)uVar5;
  return unaff_r7[1];
}

