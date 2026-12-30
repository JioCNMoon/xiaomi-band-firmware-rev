// FUN_0c2af650 @ 0xc2af650  (thumb)

void FUN_0c2af650(int param_1,int param_2)

{
  if (piRam200cf410 == (int *)0x0) {
    piRam200cf410 = (int *)FUN_0c2af5e4();
  }
  if (((*piRam200cf410 != param_2) && ((char)piRam200cf410[1] != '\0')) && (param_1 != 0)) {
    FUN_0c2af610();
    FUN_0c070790(piRam200cf410);
    piRam200cf410 = (int *)0x0;
    piRam200cf410 = (int *)FUN_0c2af5e4(1,param_2);
  }
  if ((((char)piRam200cf410[1] != '\0') && (param_1 == 0)) && (*piRam200cf410 == param_2)) {
    FUN_0c2af610();
    FUN_0c070790(piRam200cf410);
    piRam200cf410 = (int *)0x0;
  }
  return;
}


