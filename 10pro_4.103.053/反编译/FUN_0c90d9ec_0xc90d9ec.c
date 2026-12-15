// FUN_0c90d9ec @ 0xc90d9ec  (thumb)

char * FUN_0c90d9ec(int param_1)

{
  char *pcVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return (char *)0x0;
  }
  pcVar1 = (char *)func_0x0c597628(0x200eb6ec,param_1);
  do {
    while( true ) {
      if (pcVar1 == (char *)0x0) {
        return (char *)0x0;
      }
      if (((*pcVar1 == '\0') && (iVar2 = *(int *)(pcVar1 + 8), iVar2 != 0xc)) &&
         (*(int *)(pcVar1 + 0x34) != 0)) break;
LAB_0c90da26:
      pcVar1 = (char *)func_0x0c597628(0x200eb6ec);
    }
    if (iVar2 != 4) {
      if (iVar2 != 7) {
        return pcVar1;
      }
      if (cRam200eb6e8 == '\0') {
        return pcVar1;
      }
      goto LAB_0c90da26;
    }
    if (pcVar1 == pcRam200eb6e4) {
      return pcVar1;
    }
    pcVar1 = (char *)func_0x0c597628(0x200eb6ec);
  } while( true );
}


