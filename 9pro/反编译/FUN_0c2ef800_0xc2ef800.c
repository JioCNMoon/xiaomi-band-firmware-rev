// FUN_0c2ef800 @ 0xc2ef800  (thumb)

void FUN_0c2ef800(char *param_1)

{
  int iVar1;
  
  if (((*param_1 == '\x01') && (iVar1 = *(int *)(param_1 + 0x18), *(char *)(iVar1 + 7) == '\v')) &&
     (*(char *)(iVar1 + 0x72) != '\0')) {
    cRam200d05dd = *(char *)(iVar1 + 0x73);
    if (cRam200d05dd != '\0') {
      cRam200d05dd = '\x01';
    }
    FUN_0c06b0e8(6,0x2c6ed80b,cRam200d05dd,cRam200d3058);
    if ((cRam200d3058 != '\0') && (cRam200d05dd != '\0')) {
      cRam200d3058 = '\0';
      FUN_0c09996e(0x200d19f0);
      FUN_0c428c88();
      if (piRam200d2260 != (int *)0x0) {
        (**(code **)(*piRam200d2260 + 8))();
      }
    }
  }
  return;
}


