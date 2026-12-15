// FUN_0c76a5e8 @ 0xc76a5e8  (thumb)

char * FUN_0c76a5e8(char *param_1,uint param_2,uint param_3)

{
  char *pcVar1;
  undefined1 *puVar2;
  uint uVar3;
  
  if (param_3 == 0) {
    uRam2010e0b8 = 0;
    pcRam2010e0b4 = param_1;
  }
  if ((pcRam2010e0b4 != (char *)0x0) && (*pcRam2010e0b4 != '\0')) {
    while( true ) {
      pcVar1 = pcRam2010e0b4;
      puVar2 = (undefined1 *)FUN_0ca4ea60(pcRam2010e0b4,0x2ccf4404);
      uVar3 = uRam2010e0b8 + 1;
      uRam2010e0b8 = uVar3;
      if (puVar2 == (undefined1 *)0x0) break;
      pcRam2010e0b4 = puVar2 + 2;
      *puVar2 = 0;
      if (param_3 <= uVar3) {
        return pcVar1;
      }
      if (param_2 <= (uint)((int)pcRam2010e0b4 - (int)param_1)) {
        return (char *)0x0;
      }
      if (*pcRam2010e0b4 == '\0') {
        return (char *)0x0;
      }
    }
    pcRam2010e0b4 = (char *)0x0;
    if (param_3 <= uVar3) {
      pcRam2010e0b4 = (char *)0x0;
      return pcVar1;
    }
  }
  return (char *)0x0;
}


