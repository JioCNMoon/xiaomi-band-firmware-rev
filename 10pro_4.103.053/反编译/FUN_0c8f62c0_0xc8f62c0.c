// FUN_0c8f62c0 @ 0xc8f62c0  (thumb)

int * FUN_0c8f62c0(int param_1)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  
  piVar1 = puRam2011899c + -0x39;
  piVar2 = (int *)*puRam2011899c;
  if (puRam2011899c != (undefined4 *)0x2011899c) {
    do {
      piVar3 = piVar2 + -0x39;
      if (*piVar1 == param_1) {
        return piVar1;
      }
      piVar2 = (int *)*piVar2;
      piVar1 = piVar3;
    } while (piVar3 != (int *)0x201188b8);
  }
  puVar4 = (undefined4 *)*puRam20118994;
  piVar2 = puRam20118994 + -0x39;
  if (puRam20118994 != (undefined4 *)0x20118994) {
    do {
      piVar1 = puVar4 + -0x39;
      if (param_1 == *piVar2) {
        return piVar2;
      }
      puVar4 = (undefined4 *)*puVar4;
      piVar2 = piVar1;
    } while (piVar1 != (int *)0x201188b0);
  }
  return (int *)0x0;
}


