// FUN_0c1280d0 @ 0xc1280d0  (thumb)

int * FUN_0c1280d0(undefined4 param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = piRam200f0dec;
  if (piRam200f0dec != (int *)0x0) {
    do {
      iVar1 = FUN_0c130c48(piVar2 + 1,param_1,0x60);
      if (iVar1 == 0) {
        return piVar2;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x0);
  }
  return piVar2;
}


