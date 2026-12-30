// FUN_0c24a0a0 @ 0xc24a0a0  (thumb)

undefined4 FUN_0c24a0a0(int param_1,undefined4 param_2)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  undefined4 uVar6;
  
  (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0x10));
  iVar3 = (*pcRam200c9ae4)(param_2);
  *(int *)(param_1 + 0x10) = iVar3;
  if (iVar3 == 0) {
LAB_0c24a148:
    uVar6 = 0x1b;
  }
  else {
    iVar3 = aKz(param_2,0x2cc97100);
    if (iVar3 != 0) {
      pcVar4 = (char *)(*pcRam200c9af0)(0xfff);
      if (pcVar4 == (char *)0x0) {
        (*pcRam200c9aec)(*(undefined4 *)(param_1 + 0x10));
        *(undefined4 *)(param_1 + 0x10) = 0;
        FUN_0c12aea0(iVar3);
        goto LAB_0c24a148;
      }
LAB_0c24a0de:
      iVar5 = FUN_0c23efe4(pcVar4,0xfff,iVar3);
      while (iVar5 != 0) {
        cVar2 = *pcVar4;
        pcVar1 = pcVar4;
        while (cVar2 != '\0') {
          if ((cVar2 != ' ') && (cVar2 != '\t')) {
            if (cVar2 == '#') goto LAB_0c24a0de;
            FUN_0c249ff4(param_1);
            goto LAB_0c24a108;
          }
          pcVar1 = pcVar1 + 1;
          cVar2 = *pcVar1;
        }
        FUN_0c249ff4(param_1);
LAB_0c24a108:
        iVar5 = FUN_0c23efe4(pcVar4,0xfff,iVar3);
      }
      (*pcRam200c9aec)(pcVar4);
      FUN_0c12aea0(iVar3);
    }
    uVar6 = 0;
  }
  return uVar6;
}


