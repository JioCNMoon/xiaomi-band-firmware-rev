/* support_game @ 0xc817e8c */

void support_game(undefined4 param_1,undefined4 param_2,code *param_3)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int *unaff_r5;
  
  if (*(code **)(*unaff_r5 + 0x18) != param_3) {
    (**(code **)(*unaff_r5 + 0x18))();
    return;
  }
  *(undefined1 *)(unaff_r5 + 0x75) = 0;
  (**(code **)(*(int *)unaff_r5[0x42] + 0x24))();
  piVar3 = (int *)((int *)unaff_r5[5])[1];
  piVar2 = (int *)unaff_r5[5];
  while (piVar1 = piVar3, piVar2 != unaff_r5 + 4) {
    (**(code **)(piVar2[-1] + 8))(piVar2 + -1,unaff_r5 + 3,2,0);
    piVar3 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  return;
}

