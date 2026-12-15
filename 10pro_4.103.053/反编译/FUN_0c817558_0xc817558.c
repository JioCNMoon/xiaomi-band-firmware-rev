// FUN_0c817558 @ 0xc817558  (thumb)

uint FUN_0c817558(int param_1)

{
  uint uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char cVar6;
  
  if (param_1 == 0) {
    uVar1 = FUN_0ca4ef40(3,0,0x2ccadf68,0x2ccc1534,0x2cdeb97c);
    return uVar1;
  }
  func_0x0c596e18(0x200e893b,0,0x404);
  FUN_0ca4ee20(0x200e893b,param_1,0x400);
  uVar1 = func_0x0c5975d8(param_1);
  if (uVar1 < 0x401) {
    return uVar1;
  }
  iVar2 = func_0x0cbbb1f8();
  pcVar4 = (char *)(iVar2 + 0x200e893b);
  if (cRam2cc1b65c != '\0') {
    pcVar3 = (char *)0x2cc1b65c;
    pcVar5 = pcVar4;
    cVar6 = cRam2cc1b65c;
    do {
      pcVar4 = pcVar5 + 1;
      *pcVar5 = cVar6;
      pcVar3 = pcVar3 + 1;
      cVar6 = *pcVar3;
      pcVar5 = pcVar4;
    } while (cVar6 != '\0');
  }
  *pcVar4 = '\0';
  return 0x200e893b;
}


