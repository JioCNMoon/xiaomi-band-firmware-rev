/* set_default @ 0xc7edc50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void set_default(void)

{
  uint uVar1;
  int iVar2;
  code *in_r3;
  code *pcVar3;
  int unaff_r4;
  
  (*in_r3)();
  func_0x0c7e18a4();
  pcVar3 = *(code **)(**(int **)(unaff_r4 + 0x13c) + 0x8c);
  if (pcVar3 == _DAT_0c7edc9c) {
    uVar1 = (uint)*(byte *)((int)*(int **)(unaff_r4 + 0x13c) + 0x7e);
  }
  else {
    uVar1 = (*pcVar3)();
  }
  if (uVar1 != 0) {
    pcVar3 = *(code **)(**(int **)(unaff_r4 + 0x13c) + 0x6c);
    if (pcVar3 == pcRam0c7edca0) {
      iVar2 = (*(int **)(unaff_r4 + 0x13c))[0x1b];
    }
    else {
      iVar2 = (*pcVar3)();
    }
    func_0x0c862184(iVar2);
  }
  func_0x0c85a844();
  return;
}

