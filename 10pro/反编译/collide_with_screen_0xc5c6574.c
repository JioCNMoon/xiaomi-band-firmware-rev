// collide_with_screen @ 0xc5c6574  (FUN_0c3a2658)

void collide_with_screen(int param_1,int *param_2)

{
  int *piVar1;
  
  (**(code **)(iRam20121104 + 0x10))(param_2);
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x2f) = 1;
  if ((*(char *)(*param_2 + 2) != '\0') && (*(char *)(*param_2 + 4) != '\0')) {
    piVar1 = *(int **)(param_1 + 4);
    if (*(code **)(*piVar1 + 0x40) != (code *)&UNK_0c685aad) {
      (**(code **)(*piVar1 + 0x40))(piVar1,piVar1[7]);
      return;
    }
    get_cross_with_screen();
  }
  return;
}


