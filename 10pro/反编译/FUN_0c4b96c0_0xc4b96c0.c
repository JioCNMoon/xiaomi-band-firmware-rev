// FUN_0c4b96c0 @ 0xc4b96c0  (thumb)

char * FUN_0c4b96c0(char *param_1,uint param_2,uint param_3)

{
  char *pcVar1;
  undefined1 *puVar2;
  uint uVar3;
  
  if (param_3 == 0) {
    uRam20113ac0 = 0;
    pcRam20113abc = param_1;
  }
  if ((pcRam20113abc != (char *)0x0) && (*pcRam20113abc != '\0')) {
    while( true ) {
      pcVar1 = pcRam20113abc;
      puVar2 = (undefined1 *)FUN_0c13083c(pcRam20113abc,0x2cb66f84);
      uVar3 = uRam20113ac0 + 1;
      uRam20113ac0 = uVar3;
      if (puVar2 == (undefined1 *)0x0) break;
      pcRam20113abc = puVar2 + 2;
      *puVar2 = 0;
      if (param_3 <= uVar3) {
        return pcVar1;
      }
      if (param_2 <= (uint)((int)pcRam20113abc - (int)param_1)) {
        return (char *)0x0;
      }
      if (*pcRam20113abc == '\0') {
        return (char *)0x0;
      }
    }
    pcRam20113abc = (char *)0x0;
    if (param_3 <= uVar3) {
      pcRam20113abc = (char *)0x0;
      return pcVar1;
    }
  }
  return (char *)0x0;
}


