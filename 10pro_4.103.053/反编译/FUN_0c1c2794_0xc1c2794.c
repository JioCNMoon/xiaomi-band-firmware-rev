// FUN_0c1c2794 @ 0xc1c2794  (thumb)

undefined4 FUN_0c1c2794(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  int iVar6;
  char *apcStack_50 [15];
  
  if (3 < bRam200fde19) {
    bRam200fde19 = 0;
  }
  if (0x74 < bRam200fde18 - 3) {
    bRam200fde18 = 3;
  }
  if ((cRam200fde1b != '\b') && (cRam200fde1b != '\x10')) {
    cRam200fde1b = '\b';
  }
  if (iRam200fde20 == 0) {
    iRam200fde20 = 400000;
  }
  uRam200fde1f = 0;
  uRam200fde1d = 0;
  if (param_1 < 2) {
    FUN_0c1c2618(0x200fde18,0);
    goto LAB_0c1c28d8;
  }
  apcStack_50[0] = *(char **)(param_2 + 4);
  if (*apcStack_50[0] == '$') {
    apcStack_50[0] = (char *)FUN_0ca3ffd0(apcStack_50[0] + 1);
    if (apcStack_50[0] == (char *)0x0) {
      apcStack_50[0] = (char *)0x2ccef414;
    }
    if (param_1 != 2) goto LAB_0c1c27ea;
LAB_0c1c29a4:
    iVar6 = 1;
LAB_0c1c2970:
    iVar3 = iVar6 << 2;
    apcStack_50[iVar6] = (char *)0x0;
  }
  else {
    if (param_1 == 2) goto LAB_0c1c29a4;
LAB_0c1c27ea:
    apcStack_50[1] = *(char **)(param_2 + 8);
    if (*apcStack_50[1] == '$') {
      pcVar2 = (char *)FUN_0ca3ffd0(apcStack_50[1] + 1);
      apcStack_50[1] = (char *)0x2ccef414;
      if (pcVar2 != (char *)0x0) {
        apcStack_50[1] = pcVar2;
      }
      if (param_1 != 3) goto LAB_0c1c27fc;
LAB_0c1c29be:
      iVar6 = 2;
      goto LAB_0c1c2970;
    }
    if (param_1 == 3) goto LAB_0c1c29be;
LAB_0c1c27fc:
    apcStack_50[2] = *(char **)(param_2 + 0xc);
    if (*apcStack_50[2] == '$') {
      pcVar2 = (char *)FUN_0ca3ffd0(apcStack_50[2] + 1);
      apcStack_50[2] = (char *)0x2ccef414;
      if (pcVar2 != (char *)0x0) {
        apcStack_50[2] = pcVar2;
      }
    }
    if (param_1 == 4) {
      iVar6 = 3;
      goto LAB_0c1c2970;
    }
    apcStack_50[3] = *(char **)(param_2 + 0x10);
    if (*apcStack_50[3] == '$') {
      pcVar2 = (char *)FUN_0ca3ffd0(apcStack_50[3] + 1);
      apcStack_50[3] = (char *)0x2ccef414;
      if (pcVar2 != (char *)0x0) {
        apcStack_50[3] = pcVar2;
      }
    }
    if (param_1 == 5) {
      iVar6 = 4;
      goto LAB_0c1c2970;
    }
    apcStack_50[4] = *(char **)(param_2 + 0x14);
    if (*apcStack_50[4] == '$') {
      pcVar2 = (char *)FUN_0ca3ffd0(apcStack_50[4] + 1);
      apcStack_50[4] = (char *)0x2ccef414;
      if (pcVar2 != (char *)0x0) {
        apcStack_50[4] = pcVar2;
      }
    }
    if (param_1 == 6) {
      iVar6 = 5;
      goto LAB_0c1c2970;
    }
    apcStack_50[5] = *(char **)(param_2 + 0x18);
    if (*apcStack_50[5] == '$') {
      pcVar2 = (char *)FUN_0ca3ffd0(apcStack_50[5] + 1);
      apcStack_50[5] = (char *)0x2ccef414;
      if (pcVar2 != (char *)0x0) {
        apcStack_50[5] = pcVar2;
      }
    }
    if (param_1 == 7) {
      iVar6 = 6;
      goto LAB_0c1c2970;
    }
    apcStack_50[6] = *(char **)(param_2 + 0x1c);
    if (*apcStack_50[6] == '$') {
      pcVar2 = (char *)FUN_0ca3ffd0(apcStack_50[6] + 1);
      apcStack_50[6] = (char *)0x2ccef414;
      if (pcVar2 != (char *)0x0) {
        apcStack_50[6] = pcVar2;
      }
    }
    if (param_1 == 8) {
      iVar6 = 7;
      goto LAB_0c1c2970;
    }
    apcStack_50[7] = *(char **)(param_2 + 0x20);
    if (*apcStack_50[7] == '$') {
      pcVar2 = (char *)FUN_0ca3ffd0(apcStack_50[7] + 1);
      apcStack_50[7] = (char *)0x2ccef414;
      if (pcVar2 != (char *)0x0) {
        apcStack_50[7] = pcVar2;
      }
    }
    if (param_1 == 9) {
      iVar6 = 8;
      goto LAB_0c1c2970;
    }
    apcStack_50[8] = *(char **)(param_2 + 0x24);
    if (*apcStack_50[8] == '$') {
      pcVar2 = (char *)FUN_0ca3ffd0(apcStack_50[8] + 1);
      apcStack_50[8] = (char *)0x2ccef414;
      if (pcVar2 != (char *)0x0) {
        apcStack_50[8] = pcVar2;
      }
    }
    if (param_1 == 10) {
      iVar6 = 9;
      goto LAB_0c1c2970;
    }
    apcStack_50[9] = *(char **)(param_2 + 0x28);
    if (*apcStack_50[9] == '$') {
      pcVar2 = (char *)FUN_0ca3ffd0(apcStack_50[9] + 1);
      apcStack_50[9] = (char *)0x2ccef414;
      if (pcVar2 != (char *)0x0) {
        apcStack_50[9] = pcVar2;
      }
    }
    if (param_1 == 0xb) {
      iVar6 = 10;
      goto LAB_0c1c2970;
    }
    apcStack_50[10] = *(char **)(param_2 + 0x2c);
    if (*apcStack_50[10] == '$') {
      pcVar2 = (char *)FUN_0ca3ffd0(apcStack_50[10] + 1);
      apcStack_50[10] = (char *)0x2ccef414;
      if (pcVar2 != (char *)0x0) {
        apcStack_50[10] = pcVar2;
      }
    }
    if (param_1 == 0xc) {
      iVar6 = 0xb;
      goto LAB_0c1c2970;
    }
    apcStack_50[0xb] = *(char **)(param_2 + 0x30);
    if (*apcStack_50[0xb] == '$') {
      pcVar2 = (char *)FUN_0ca3ffd0(apcStack_50[0xb] + 1);
      apcStack_50[0xb] = (char *)0x2ccef414;
      if (pcVar2 != (char *)0x0) {
        apcStack_50[0xb] = pcVar2;
      }
    }
    if (param_1 == 0xd) {
      iVar6 = 0xc;
      goto LAB_0c1c2970;
    }
    apcStack_50[0xc] = *(char **)(param_2 + 0x34);
    if (*apcStack_50[0xc] == '$') {
      pcVar2 = (char *)FUN_0ca3ffd0(apcStack_50[0xc] + 1);
      apcStack_50[0xc] = (char *)0x2ccef414;
      if (pcVar2 != (char *)0x0) {
        apcStack_50[0xc] = pcVar2;
      }
    }
    iVar6 = 0xd;
    iVar3 = 0x34;
  }
  pcVar2 = apcStack_50[0];
  piVar5 = (int *)0x2cd76bac;
  iVar1 = 0x2cd72bec;
  *(undefined4 *)((int)apcStack_50 + iVar3) = 0;
  do {
    iVar3 = func_0x0c597140(iVar1,pcVar2);
    if (iVar3 == 0) {
      pcVar4 = (code *)piVar5[1];
      goto LAB_0c1c28d0;
    }
    piVar5 = piVar5 + 4;
    iVar1 = *piVar5;
  } while (iVar1 != 0);
  pcVar4 = (code *)0xc1c2a6d;
LAB_0c1c28d0:
  (*pcVar4)(0x200fde18,iVar6,apcStack_50);
LAB_0c1c28d8:
  FUN_0ca47eb0(1);
  FUN_0ca47870();
  FUN_0ca47eb0(1);
  FUN_0ca47870();
  return 0;
}


