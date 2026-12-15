// FUN_0c2aa534 @ 0xc2aa534  (thumb)

undefined4 FUN_0c2aa534(int param_1)

{
  code *pcVar1;
  int iVar2;
  undefined4 uVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar6;
  
  iVar2 = FUN_0c2bea40(param_1,0x2ccd236c,2);
  if ((iVar2 == 0) && ((int)((uint)*(byte *)(param_1 + 0x65d) << 0x1a) < 0)) {
    iVar2 = FUN_0c2bea40(param_1,0x2cd5cd74,10);
    (*pcRam200d3014)(*(undefined4 *)(param_1 + 0xcc8));
    *(undefined4 *)(param_1 + 0xcc8) = 0;
    if (iVar2 == 0) {
      pcVar4 = (char *)0x2ccef414;
      pcVar6 = (char *)0x0;
      pcVar5 = pcVar4;
LAB_0c2aa58e:
      uVar3 = FUN_0c2b2178(0x2cbea9b4,pcVar4,pcVar5);
      pcVar1 = pcRam200d3014;
      *(undefined4 *)(param_1 + 0xcc8) = uVar3;
      (*pcVar1)(pcVar6);
      if (*(int *)(param_1 + 0xcc8) != 0) goto LAB_0c2aa546;
    }
    else {
      pcVar4 = (char *)FUN_0c2a7ec0(iVar2);
      if (pcVar4 != (char *)0x0) {
        pcVar5 = (char *)0x2ccef414;
        pcVar6 = pcVar4;
        if (*pcVar4 != '\0') {
          pcVar5 = (char *)0x2cbdab6c;
        }
        goto LAB_0c2aa58e;
      }
    }
    uVar3 = 0x1b;
  }
  else {
LAB_0c2aa546:
    uVar3 = 0;
  }
  return uVar3;
}


