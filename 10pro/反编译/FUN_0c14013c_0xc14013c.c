// FUN_0c14013c @ 0xc14013c  (thumb)

undefined4 FUN_0c14013c(int param_1)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  
  FUN_0c141b40();
  piVar1 = (int *)0x200f55ac;
  do {
    piVar3 = piVar1 + 1;
    iVar2 = *piVar1;
    if ((iVar2 != 0) && (*(short *)(iVar2 + 0x74) == *(short *)(param_1 + 0x74))) {
      if ((*(int *)(iVar2 + 0x28) == *(int *)(param_1 + 0x28)) || (*(int *)(iVar2 + 0x28) == 0)) {
        truncated();
        return 0xffffff9e;
      }
    }
    piVar1 = piVar3;
    if (piVar3 == (int *)0x200f55fc) {
      iVar2 = 0;
      piVar1 = (int *)0x200f55ac;
      do {
        if (*piVar1 == 0) {
          *(int *)(iVar2 * 4 + 0x200f55ac) = param_1;
          truncated();
          return 0;
        }
        iVar2 = iVar2 + 1;
        piVar1 = piVar1 + 1;
      } while (iVar2 != 0x14);
      truncated();
      return 0xffffff97;
    }
  } while( true );
}


