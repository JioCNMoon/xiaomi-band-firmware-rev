// get_scroll_obj @ 0xc1811f4  (thumb)

int get_scroll_obj(uint param_1)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  
  if (iRam200bdc80 != 0) {
    uVar2 = 0;
    pcVar3 = (char *)0x200bdca7;
    iVar4 = 0x2c66bf48;
    uRam200bdcbc = uRam200bdcbc & ~param_1;
    do {
      if ((((1 << (uVar2 & 0xff) & ~param_1) == 0) && (*pcVar3 != '\0')) &&
         (*(code **)(iVar4 + 8) != (code *)0x0)) {
        iVar1 = (**(code **)(iVar4 + 8))(*(undefined4 *)(iRam200bdc80 + uVar2 * 4));
        if (iVar1 != 0) {
          return iVar1;
        }
        *pcVar3 = '\0';
      }
      uVar2 = uVar2 + 1;
      pcVar3 = pcVar3 + 1;
      iVar4 = iVar4 + 0xc;
    } while (uVar2 != 0x14);
  }
  return 0;
}


