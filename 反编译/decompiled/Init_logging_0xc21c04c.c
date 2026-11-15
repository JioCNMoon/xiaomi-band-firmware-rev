/* Init_logging @ 0xc21c04c */

int Init_logging(void)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  uint unaff_r4;
  
  do {
    uVar1 = func_0x0c10f030();
    if (uVar1 != 0xffffffff) {
      if (unaff_r4 != 0) {
        unaff_r4 = 1;
      }
      if (unaff_r4 != ((uVar1 ^ 0x40) << 0x19) >> 0x1f) {
        return 0;
      }
      goto code_r0x0c21c07c;
    }
    piVar3 = (int *)func_0x0c124610();
  } while (*piVar3 == 4);
  goto code_r0x0c21c096;
  while (piVar3 = (int *)func_0x0c124610(), *piVar3 == 4) {
code_r0x0c21c07c:
    iVar2 = func_0x0c10f030();
    if (iVar2 != -1) {
      if (iVar2 == 0) {
        return 0;
      }
      break;
    }
  }
code_r0x0c21c096:
  piVar3 = (int *)func_0x0c124610();
  return -*piVar3;
}

