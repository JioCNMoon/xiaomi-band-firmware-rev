// FUN_0c3564cc @ 0xc3564cc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3564cc(undefined4 param_1)

{
  undefined1 auStack_11 [5];
  
  switch(param_1) {
  case 0:
    uRam20108fe1 = 1;
    uRam20108fe0 = 0;
    FUN_0c130d20(6,0x2cb6f540);
    return;
  case 1:
    auStack_11[0] = 1;
    rock_climbing(uRam20108fdc,2,auStack_11);
    uRam20108fe1 = 0;
    uRam20108fe0 = 0;
    FUN_0c130d20(6,0x2cb6f5f0);
    return;
  case 2:
    uRam20108fe1 = 0;
    uRam20108fe0 = 0;
    FUN_0c130d20(6,0x2cb6f600);
    return;
  case 3:
    FUN_0c357070(uRam20108fdc);
    uRam20108fe1 = 0;
    uRam20108fe0 = 1;
    FUN_0c130d20(6,0x2cb6f614);
    return;
  case 4:
    breath_page_view();
    uRam20108fe1 = 1;
    uRam20108fe0 = 0;
    FUN_0c130d20(6,_FUN_0c3565cc);
    return;
  case 5:
    explanation(uRam20108fdc);
    uRam20108fe1 = 0;
    uRam20108fe0 = 1;
    FUN_0c130d20(6,0x2cb6f624);
  }
  return;
}


