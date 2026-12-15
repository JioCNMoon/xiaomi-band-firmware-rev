// FUN_0c1118d6 @ 0xc1118d6  (thumb)

undefined4 FUN_0c1118d6(void)

{
  code *pcVar1;
  int iVar2;
  code *in_r3;
  code *pcVar3;
  undefined4 uVar4;
  
  uVar4 = 1;
  pcVar3 = in_r3;
  pcVar1 = pcRam20121d84;
  while ((pcRam20121d84 = pcVar1, pcVar3 == (code *)0x0 && (pcRam20121d84 != (code *)0x0))) {
    iVar2 = (*pcRam20121d84)();
    pcVar3 = (code *)0x1;
    pcVar1 = in_r3;
    if (iVar2 == 0) {
      uVar4 = 0;
      pcVar1 = pcRam20121d84;
    }
  }
  return uVar4;
}


