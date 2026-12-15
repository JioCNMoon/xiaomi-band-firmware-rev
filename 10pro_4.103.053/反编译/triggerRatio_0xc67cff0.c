// triggerRatio @ 0xc67cff0  (thumb)

void triggerRatio(void)

{
  byte bVar1;
  int *piVar2;
  byte bVar3;
  byte bVar4;
  int iVar5;
  
  piVar2 = piRam20107c58;
  if ((((piRam20107c58 == (int *)0x0) || ((char)piRam20107c58[5] == '\0')) ||
      (piRam20107c58[6] == 0)) || (*piRam20107c58 == 0)) {
    return;
  }
  iVar5 = piRam20107c58[4];
  if (iVar5 == 2) {
    bVar4 = *(byte *)(piRam20107c58 + 8);
LAB_0c67d032:
    if (bVar4 == 1) goto LAB_0c67d022;
  }
  else {
    if (iVar5 == 1) {
      bVar4 = *(byte *)(piRam20107c58 + 7);
      goto LAB_0c67d032;
    }
    if (iVar5 == 3) {
      bVar4 = *(byte *)(piRam20107c58 + 9);
      goto LAB_0c67d032;
    }
  }
  bVar4 = 0;
LAB_0c67d022:
  iVar5 = *(int *)(*piRam20107c58 + 8);
  if (*(int *)(iVar5 + 0x54) != 0) {
    bVar3 = func_0x0c5965c0();
    if (bVar4 == 0) {
      func_0x0c596678(*(undefined4 *)(iVar5 + 0x54),2);
      func_0x0c595f40(*(undefined4 *)(iVar5 + 0x54),1);
      bVar1 = *(byte *)(iVar5 + 0x60);
    }
    else {
      func_0x0c596678(*(undefined4 *)(iVar5 + 0x54),3);
      bVar1 = *(byte *)(iVar5 + 0x60);
    }
    if (((bVar1 == 5) || (bVar1 - 1 < 2)) && (bVar4 != (bVar3 & 1))) {
      (*(code *)0x2c6af1)(*(undefined4 *)(iVar5 + 0x54),0x21,0,piVar2);
      return;
    }
  }
  return;
}


