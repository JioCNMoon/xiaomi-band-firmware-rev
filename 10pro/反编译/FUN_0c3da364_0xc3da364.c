// FUN_0c3da364 @ 0xc3da364  (thumb)

int FUN_0c3da364(uint param_1)

{
  int iVar1;
  uint uVar2;
  char *pcVar3;
  int iVar4;
  
  if (iRam2010b9d0 != 0) {
    uVar2 = 0;
    uRam2010b9cc = uRam2010b9cc & ~param_1;
    pcVar3 = (char *)0x2010b9b8;
    iVar4 = 0x2cd17918;
    do {
      while ((((1 << (uVar2 & 0xff) & ~param_1) != 0 || (*pcVar3 == '\0')) ||
             (*(code **)(iVar4 + 8) == (code *)0x0))) {
        uVar2 = uVar2 + 1;
        pcVar3 = pcVar3 + 1;
        iVar4 = iVar4 + 0xc;
        if (uVar2 == 0x14) {
          return 0;
        }
      }
      iVar1 = (**(code **)(iVar4 + 8))(*(undefined4 *)(iRam2010b9d0 + uVar2 * 4));
      if (iVar1 != 0) {
        return iVar1;
      }
      uVar2 = uVar2 + 1;
      *pcVar3 = '\0';
      iVar4 = iVar4 + 0xc;
      pcVar3 = pcVar3 + 1;
    } while (uVar2 != 0x14);
  }
  return 0;
}


