// FUN_0c3da3e4 @ 0xc3da3e4  (thumb)

int FUN_0c3da3e4(uint param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  
  if (uRam2010b9cc != 0) {
    uVar4 = 0;
    cVar1 = -1;
    iVar5 = 0x2cd17918;
    do {
      if ((1 << (uVar4 & 0xff) & ~param_1) == 0) {
        if ((param_1 & ~uRam2010b9cc) == 0) {
          iVar3 = *(int *)(iRam2010b9d0 + uVar4 * 4);
          iVar2 = FUN_0c3da510();
          if (iVar2 != 0) {
            iVar2 = *(int *)(iVar3 + 0x28);
            *(uint *)(iVar2 + 8) = *(uint *)(iVar2 + 8) | 8;
          }
          if ((*(char *)(uVar4 + 0x2010b9b8) != '\0') && (*(code **)(iVar5 + 4) != (code *)0x0)) {
            cVar1 = (**(code **)(iVar5 + 4))(iVar3);
          }
        }
      }
      else {
        cVar1 = '\0';
      }
      iVar5 = iVar5 + 0xc;
      uVar4 = uVar4 + 1;
    } while (uVar4 != 0x14);
    return (int)cVar1;
  }
  return 0;
}


