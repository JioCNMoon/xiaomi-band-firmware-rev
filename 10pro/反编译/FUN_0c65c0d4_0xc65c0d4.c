// FUN_0c65c0d4 @ 0xc65c0d4  (thumb)

int * FUN_0c65c0d4(void)

{
  int *piVar1;
  undefined4 in_r3;
  int iVar2;
  
  piVar1 = piRam20127764;
  if (piRam20127764 != (int *)0x0) {
    iVar2 = *piRam20127764;
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cc17d58,0x2cd4fe44,0,in_r3);
    }
    else if (*(int *)(iVar2 + 0xc) != 0) {
      if (*(code **)(iVar2 + 4) != (code *)0x0) {
        piVar1 = (int *)(**(code **)(iVar2 + 4))();
        if (piVar1 == (int *)0x1) {
          FUN_0c65c018();
          return (int *)0x1;
        }
        FUN_0c130d20(3,0x2cc17d14,0x2cd4fe44);
        FUN_0c65c018();
        return piVar1;
      }
      FUN_0c130d20(3,0x2cc17d3c,0x2cd4fe44,0,in_r3);
    }
    piVar1 = (int *)0x0;
    FUN_0c65c018();
  }
  return piVar1;
}


