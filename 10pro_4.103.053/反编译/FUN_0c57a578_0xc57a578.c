// FUN_0c57a578 @ 0xc57a578  (thumb)

int * FUN_0c57a578(int param_1,int param_2)

{
  uint uVar1;
  int *piVar2;
  
  if (piRam2010482c != piRam20104828) {
    uVar1 = 0;
    piVar2 = piRam20104828;
    do {
      uVar1 = uVar1 + 1;
      if ((*piVar2 == param_1) && (piVar2[1] == param_2)) {
        return piVar2;
      }
      piVar2 = piVar2 + 10;
    } while (uVar1 < (uint)(((int)piRam2010482c - (int)piRam20104828 >> 3) * -0x33333333));
  }
  return (int *)0x0;
}


