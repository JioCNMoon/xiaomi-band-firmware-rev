// FUN_0c54ce98 @ 0xc54ce98  (thumb)

int FUN_0c54ce98(void)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  piVar3 = piRam2010401c;
  if (piRam2010401c == (int *)0x0) {
    while (iVar1 = FUN_0ca284b8(0x2cc2eb04,0x401), iVar1 < 0) {
      piVar3 = (int *)FUN_0ca40254();
      if (*piVar3 != 2) goto LAB_0c54cf34;
      FUN_0ca545cc(1000);
    }
    piVar2 = (int *)FUN_0ca1be78(0,0x85cc,1,1,iVar1);
    FUN_0ca2661c(iVar1);
    if (piVar2 == (int *)0xffffffff) {
LAB_0c54cf34:
      piVar3 = (int *)FUN_0ca40254();
      return -*piVar3;
    }
    while (*piVar2 != 0x4b564442) {
      FUN_0ca545cc(1000);
    }
    if (piRam2010401c != (int *)0x0) {
      FUN_0ca1c120(piVar2,0x85cc);
      piVar2 = piRam2010401c;
    }
  }
  else {
    while (piVar2 = piRam2010401c, *piVar3 != 0x4b564442) {
      FUN_0ca545cc(1000);
    }
  }
  piRam2010401c = piVar2;
  return 0;
}


