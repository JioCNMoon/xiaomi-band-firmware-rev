// tail_add_content @ 0xc62d5e0  (FUN_0c3a2658)

undefined4 tail_add_content(int param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int iVar3;
  code *pcVar4;
  int *piVar5;
  int iVar6;
  char *apcStack_50 [15];
  
  if (3 < bRam2012557d) {
    bRam2012557d = 0;
  }
  if (0x74 < bRam2012557c - 3) {
    bRam2012557c = 3;
  }
  if ((cRam2012557f != '\b') && (cRam2012557f != '\x10')) {
    cRam2012557f = '\b';
  }
  if (iRam20125584 == 0) {
    iRam20125584 = 400000;
  }
  uRam20125583 = 0;
  uRam20125581 = 0;
  if (param_1 < 2) {
    func_0x0c62d464(0x2012557c,0);
    goto LAB_0c62d724;
  }
  apcStack_50[0] = *(char **)(param_2 + 4);
  if (*apcStack_50[0] == '$') {
    apcStack_50[0] = (char *)func_0x0c1425b4(apcStack_50[0] + 1);
    if (apcStack_50[0] == (char *)0x0) {
      apcStack_50[0] = (char *)0x2cb31d9c;
    }
    if (param_1 != 2) goto LAB_0c62d636;
LAB_0c62d7f0:
    iVar6 = 1;
LAB_0c62d7bc:
    iVar3 = iVar6 << 2;
    apcStack_50[iVar6] = (char *)0x0;
  }
  else {
    if (param_1 == 2) goto LAB_0c62d7f0;
LAB_0c62d636:
    apcStack_50[1] = *(char **)(param_2 + 8);
    if (*apcStack_50[1] == '$') {
      pcVar2 = (char *)func_0x0c1425b4(apcStack_50[1] + 1);
      apcStack_50[1] = (char *)0x2cb31d9c;
      if (pcVar2 != (char *)0x0) {
        apcStack_50[1] = pcVar2;
      }
      if (param_1 != 3) goto LAB_0c62d648;
LAB_0c62d80a:
      iVar6 = 2;
      goto LAB_0c62d7bc;
    }
    if (param_1 == 3) goto LAB_0c62d80a;
LAB_0c62d648:
    apcStack_50[2] = *(char **)(param_2 + 0xc);
    if (*apcStack_50[2] == '$') {
      pcVar2 = (char *)func_0x0c1425b4(apcStack_50[2] + 1);
      apcStack_50[2] = (char *)0x2cb31d9c;
      if (pcVar2 != (char *)0x0) {
        apcStack_50[2] = pcVar2;
      }
    }
    if (param_1 == 4) {
      iVar6 = 3;
      goto LAB_0c62d7bc;
    }
    apcStack_50[3] = *(char **)(param_2 + 0x10);
    if (*apcStack_50[3] == '$') {
      pcVar2 = (char *)func_0x0c1425b4(apcStack_50[3] + 1);
      apcStack_50[3] = (char *)0x2cb31d9c;
      if (pcVar2 != (char *)0x0) {
        apcStack_50[3] = pcVar2;
      }
    }
    if (param_1 == 5) {
      iVar6 = 4;
      goto LAB_0c62d7bc;
    }
    apcStack_50[4] = *(char **)(param_2 + 0x14);
    if (*apcStack_50[4] == '$') {
      pcVar2 = (char *)func_0x0c1425b4(apcStack_50[4] + 1);
      apcStack_50[4] = (char *)0x2cb31d9c;
      if (pcVar2 != (char *)0x0) {
        apcStack_50[4] = pcVar2;
      }
    }
    if (param_1 == 6) {
      iVar6 = 5;
      goto LAB_0c62d7bc;
    }
    apcStack_50[5] = *(char **)(param_2 + 0x18);
    if (*apcStack_50[5] == '$') {
      pcVar2 = (char *)func_0x0c1425b4(apcStack_50[5] + 1);
      apcStack_50[5] = (char *)0x2cb31d9c;
      if (pcVar2 != (char *)0x0) {
        apcStack_50[5] = pcVar2;
      }
    }
    if (param_1 == 7) {
      iVar6 = 6;
      goto LAB_0c62d7bc;
    }
    apcStack_50[6] = *(char **)(param_2 + 0x1c);
    if (*apcStack_50[6] == '$') {
      pcVar2 = (char *)func_0x0c1425b4(apcStack_50[6] + 1);
      apcStack_50[6] = (char *)0x2cb31d9c;
      if (pcVar2 != (char *)0x0) {
        apcStack_50[6] = pcVar2;
      }
    }
    if (param_1 == 8) {
      iVar6 = 7;
      goto LAB_0c62d7bc;
    }
    apcStack_50[7] = *(char **)(param_2 + 0x20);
    if (*apcStack_50[7] == '$') {
      pcVar2 = (char *)func_0x0c1425b4(apcStack_50[7] + 1);
      apcStack_50[7] = (char *)0x2cb31d9c;
      if (pcVar2 != (char *)0x0) {
        apcStack_50[7] = pcVar2;
      }
    }
    if (param_1 == 9) {
      iVar6 = 8;
      goto LAB_0c62d7bc;
    }
    apcStack_50[8] = *(char **)(param_2 + 0x24);
    if (*apcStack_50[8] == '$') {
      pcVar2 = (char *)func_0x0c1425b4(apcStack_50[8] + 1);
      apcStack_50[8] = (char *)0x2cb31d9c;
      if (pcVar2 != (char *)0x0) {
        apcStack_50[8] = pcVar2;
      }
    }
    if (param_1 == 10) {
      iVar6 = 9;
      goto LAB_0c62d7bc;
    }
    apcStack_50[9] = *(char **)(param_2 + 0x28);
    if (*apcStack_50[9] == '$') {
      pcVar2 = (char *)func_0x0c1425b4(apcStack_50[9] + 1);
      apcStack_50[9] = (char *)0x2cb31d9c;
      if (pcVar2 != (char *)0x0) {
        apcStack_50[9] = pcVar2;
      }
    }
    if (param_1 == 0xb) {
      iVar6 = 10;
      goto LAB_0c62d7bc;
    }
    apcStack_50[10] = *(char **)(param_2 + 0x2c);
    if (*apcStack_50[10] == '$') {
      pcVar2 = (char *)func_0x0c1425b4(apcStack_50[10] + 1);
      apcStack_50[10] = (char *)0x2cb31d9c;
      if (pcVar2 != (char *)0x0) {
        apcStack_50[10] = pcVar2;
      }
    }
    if (param_1 == 0xc) {
      iVar6 = 0xb;
      goto LAB_0c62d7bc;
    }
    apcStack_50[0xb] = *(char **)(param_2 + 0x30);
    if (*apcStack_50[0xb] == '$') {
      pcVar2 = (char *)func_0x0c1425b4(apcStack_50[0xb] + 1);
      apcStack_50[0xb] = (char *)0x2cb31d9c;
      if (pcVar2 != (char *)0x0) {
        apcStack_50[0xb] = pcVar2;
      }
    }
    if (param_1 == 0xd) {
      iVar6 = 0xc;
      goto LAB_0c62d7bc;
    }
    apcStack_50[0xc] = *(char **)(param_2 + 0x34);
    if (*apcStack_50[0xc] == '$') {
      pcVar2 = (char *)func_0x0c1425b4(apcStack_50[0xc] + 1);
      apcStack_50[0xc] = (char *)0x2cb31d9c;
      if (pcVar2 != (char *)0x0) {
        apcStack_50[0xc] = pcVar2;
      }
    }
    iVar6 = 0xd;
    iVar3 = 0x34;
  }
  pcVar2 = apcStack_50[0];
  piVar5 = (int *)0x2cd48138;
  iVar1 = 0x2cc80cbc;
  *(undefined4 *)((int)apcStack_50 + iVar3) = 0;
  do {
    iVar3 = func_0x0c4c9518(iVar1,pcVar2);
    if (iVar3 == 0) {
      pcVar4 = (code *)piVar5[1];
      goto LAB_0c62d71c;
    }
    piVar5 = piVar5 + 4;
    iVar1 = *piVar5;
  } while (iVar1 != 0);
  pcVar4 = (code *)&UNK_0c6ed8b9;
LAB_0c62d71c:
  (*pcVar4)(0x2012557c,iVar6,apcStack_50);
LAB_0c62d724:
  func_0x0c12bc8c(1);
  func_0x0c12b678();
  func_0x0c12bc8c(1);
  func_0x0c12b678();
  return 0;
}


