// triggerRatio @ 0xc67cff1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void triggerRatio(void)

{
  byte bVar1;
  uint uVar2;
  char cVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  
  piVar6 = (int *)*_DAT_0c67d044;
  if ((((piVar6 == (int *)0x0) || ((char)piVar6[5] == '\0')) || (piVar6[6] == 0)) || (*piVar6 == 0))
  {
    return;
  }
  iVar4 = piVar6[4];
  if (iVar4 == 2) {
    cVar3 = (char)piVar6[8];
LAB_0c67d032:
    uVar5 = 1;
    if (cVar3 == '\x01') goto LAB_0c67d022;
  }
  else {
    if (iVar4 == 1) {
      cVar3 = (char)piVar6[7];
      goto LAB_0c67d032;
    }
    if (iVar4 == 3) {
      cVar3 = (char)piVar6[9];
      goto LAB_0c67d032;
    }
  }
  uVar5 = 0;
LAB_0c67d022:
  iVar4 = *(int *)(*piVar6 + 8);
  if (*(int *)(iVar4 + 0x54) != 0) {
    uVar2 = func_0x0c5965c0();
    if (uVar5 == 0) {
      func_0x0c596678(*(undefined4 *)(iVar4 + 0x54),2);
      func_0x0c595f40(*(undefined4 *)(iVar4 + 0x54),1);
      bVar1 = *(byte *)(iVar4 + 0x60);
    }
    else {
      func_0x0c596678(*(undefined4 *)(iVar4 + 0x54),3);
      bVar1 = *(byte *)(iVar4 + 0x60);
    }
    if (((bVar1 == 5) || (bVar1 - 1 < 2)) && (uVar5 != (uVar2 & 1))) {
                    /* WARNING: Could not recover jumptable at 0x0c596a48. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (*_DAT_0c596a4c)(*(undefined4 *)(iVar4 + 0x54),0x21,0,piVar6);
      return;
    }
  }
  return;
}


