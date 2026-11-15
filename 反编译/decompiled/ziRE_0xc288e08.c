/* ziRE @ 0xc288e08 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void ziRE(undefined4 *param_1,char *param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  char *pcVar2;
  
  do {
    cVar1 = *param_4;
    if ((byte)(cVar1 - 9) < 0x18) {
      if (-1 < (int)((_DAT_0c288e58 >> (uint)(byte)(cVar1 - 9)) << 0x1f)) break;
    }
    else if (cVar1 != '\0') {
      if (cVar1 != '%') break;
      if (param_4 < param_2) {
        do {
          pcVar2 = param_4 + 1;
          if ((*param_4 == '\r') || (*param_4 == '\n')) break;
          param_4 = pcVar2;
        } while (param_2 != pcVar2);
      }
    }
    param_4 = param_4 + 1;
  } while (param_4 < param_2);
  *param_1 = param_4;
  func_0x0c288078();
  return;
}

