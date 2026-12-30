// FUN_0c7dbb24 @ 0xc7dbb24  (thumb)

undefined8 FUN_0c7dbb24(int param_1)

{
  int iVar1;
  code *pcVar2;
  int *unaff_r4;
  int *piVar3;
  int *unaff_r7;
  
  *(int **)(param_1 + 0x14) = unaff_r4;
  pcVar2 = *(code **)(*unaff_r4 + 0x14);
  unaff_r7[1] = param_1;
  *unaff_r7 = param_1 + 0x10;
  if (pcVar2 != (code *)&UNK_0c898819) {
    (*pcVar2)();
  }
  FUN_0c7fc2f8();
  FUN_0c7d6d04();
  FUN_0c7d6a38();
  detail_refresh();
  FUN_0c7d63f8();
  if (*(code **)(*unaff_r4 + 0x14) != (code *)&UNK_0c898819) {
    (**(code **)(*unaff_r4 + 0x14))();
  }
  FUN_0c7fc9ec();
  widget_suntime_update();
  piVar3 = (int *)unaff_r7[1];
  if ((piVar3 != (int *)0x0) && (iVar1 = piVar3[1], piVar3[1] = iVar1 + -1, iVar1 == 0)) {
    (**(code **)(*piVar3 + 8))(piVar3);
    FUN_0c15ca60(piVar3);
  }
  return 0x100000001;
}


