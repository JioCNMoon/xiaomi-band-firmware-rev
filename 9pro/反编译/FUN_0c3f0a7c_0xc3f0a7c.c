// FUN_0c3f0a7c @ 0xc3f0a7c  (thumb)

/* WARNING: Possible PIC construction at 0x0c3f0abe: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c3f0ac2) */

int * FUN_0c3f0a7c(int param_1)

{
  int *piVar1;
  int iVar2;
  
  piVar1 = (int *)FUN_0c17fd9c(0x10);
  if (piVar1 != (int *)0x0) {
    *piVar1 = param_1;
    piVar1[1] = param_1 >> 1;
    iVar2 = FUN_0c17fd9c(param_1 << 2);
    if (iVar2 != 0) {
      piVar1[2] = iVar2;
      iVar2 = FUN_0c17fd9c(param_1 << 2);
      if (iVar2 != 0) {
        piVar1[3] = iVar2;
        return piVar1;
      }
    }
  }
  piVar1 = (int *)FUN_0c18b3bc();
  if (piVar1 != (int *)0x0) {
    piVar1 = (int *)(*(code *)0x27674d)(piVar1[2],0,*piVar1 << 2);
    return piVar1;
  }
  return (int *)0x0;
}


