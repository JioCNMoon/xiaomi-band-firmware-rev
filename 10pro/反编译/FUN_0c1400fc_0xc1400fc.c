// FUN_0c1400fc @ 0xc1400fc  (thumb)

undefined4 FUN_0c1400fc(int param_1)

{
  int *piVar1;
  int iVar2;
  
  FUN_0c141b40();
  iVar2 = 0;
  piVar1 = (int *)0x200f55ac;
  do {
    if (*piVar1 == param_1) {
      *(undefined4 *)(iVar2 * 4 + 0x200f55ac) = 0;
      truncated();
      return 0;
    }
    iVar2 = iVar2 + 1;
    piVar1 = piVar1 + 1;
  } while (iVar2 != 0x14);
  truncated();
  return 0xffffffea;
}


