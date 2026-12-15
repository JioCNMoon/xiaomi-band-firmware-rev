// FUN_0c944450 @ 0xc944450  (thumb)

int * FUN_0c944450(uint param_1)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  
  piVar3 = piRam200ebc28;
  if (piRam200ebc28 != (int *)0x200ebc28) {
    do {
      uVar2 = piVar3[3];
      if ((uVar2 <= param_1) && (param_1 < piVar3[4] + uVar2)) {
        piVar1 = (int *)FUN_0ca58054(8);
        if (piVar1 == (int *)0x0) {
          return (int *)0x0;
        }
        *piVar1 = (int)piVar3;
        *(char *)(piVar1 + 1) = (char)param_1 - (char)uVar2;
        return piVar1;
      }
      piVar3 = (int *)*piVar3;
    } while (piVar3 != (int *)0x200ebc28);
  }
  return (int *)0x0;
}


