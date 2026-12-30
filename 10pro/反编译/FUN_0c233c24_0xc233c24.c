// FUN_0c233c24 @ 0xc233c24  (thumb)

undefined4 FUN_0c233c24(int *param_1,undefined4 param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  
  (*pcRam200c9aec)(*param_1);
  iVar3 = (*pcRam200c9ae4)(param_2);
  *param_1 = iVar3;
  if (iVar3 == 0) {
LAB_0c233cd4:
    uVar6 = 0x1b;
  }
  else {
    iVar3 = aKz(param_2,0x2cc97100);
    if (iVar3 != 0) {
      pcVar4 = (char *)(*pcRam200c9af0)(0xfff);
      if (pcVar4 == (char *)0x0) {
        (*pcRam200c9aec)(*param_1);
        *param_1 = 0;
        (*pcRam200c9aec)(0);
        FUN_0c12aea0(iVar3);
        goto LAB_0c233cd4;
      }
LAB_0c233c62:
      iVar5 = FUN_0c23efe4(pcVar4,0xfff,iVar3);
      while (iVar5 != 0) {
        cVar2 = *pcVar4;
        pcVar1 = pcVar4;
        while (cVar2 != '\0') {
          if ((cVar2 != ' ') && (cVar2 != '\t')) {
            if (cVar2 == '#') goto LAB_0c233c62;
            FUN_0c233a78(param_1);
            goto LAB_0c233c8c;
          }
          pcVar1 = pcVar1 + 1;
          cVar2 = *pcVar1;
        }
        FUN_0c233a78(param_1);
LAB_0c233c8c:
        iVar5 = FUN_0c23efe4(pcVar4,0xfff,iVar3);
      }
      (*pcRam200c9aec)(pcVar4);
      FUN_0c12aea0(iVar3);
    }
    uVar6 = 0;
  }
  return uVar6;
}


