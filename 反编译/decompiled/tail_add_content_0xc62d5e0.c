/* tail_add_content @ 0xc62d5e0 */

undefined4 tail_add_content(undefined4 param_1,int param_2,int param_3)

{
  byte *pbVar1;
  int iVar2;
  char *pcVar3;
  byte bVar4;
  byte bVar5;
  int iVar6;
  code *pcVar7;
  int *piVar8;
  bool bVar9;
  char *apcStack_50 [15];
  int iStack_14;
  
  pbVar1 = pbRam0c62d8b0;
  iStack_14 = *(int *)(*(int *)((*(int *)(*(int *)(param_2 + 0x4c) + 0x24) - param_3) + 0x74) + 0x7c
                      );
  iVar2 = *(int *)(iStack_14 + 0x38);
  bVar5 = pbRam0c62d8b0[1];
  bVar4 = bVar5;
  if (3 < bVar5) {
    bVar4 = 0;
  }
  if (3 < bVar5) {
    pbRam0c62d8b0[1] = bVar4;
  }
  if (0x74 < *pbVar1 - 3) {
    *pbVar1 = 3;
  }
  bVar5 = pbVar1[3];
  if (bVar5 != 8) {
    bVar9 = bVar5 != 0x10;
    if (bVar9) {
      bVar5 = 8;
    }
    if (bVar9) {
      pbVar1[3] = bVar5;
    }
  }
  if (*(int *)(pbVar1 + 8) == 0) {
    *(undefined4 *)(pbVar1 + 8) = uRam0c62d8b4;
  }
  pbVar1[7] = 0;
  pbVar1[5] = 0;
  if (iVar2 < 2) {
    func_0x0c62d4b8(pbRam0c62d8b0,0);
    goto code_r0x0c62d778;
  }
  apcStack_50[0] = *(char **)(param_2 + 4);
  if (*apcStack_50[0] == '$') {
    apcStack_50[0] = (char *)func_0x0c142608(apcStack_50[0] + 1);
    if (apcStack_50[0] == (char *)0x0) {
      apcStack_50[0] = pcRam0c62d8c4;
    }
    if (iVar2 != 2) goto code_r0x0c62d68a;
code_r0x0c62d844:
    iVar2 = 1;
code_r0x0c62d810:
    iVar6 = iVar2 << 2;
    apcStack_50[iVar2] = (char *)0x0;
  }
  else {
    if (iVar2 == 2) goto code_r0x0c62d844;
code_r0x0c62d68a:
    apcStack_50[1] = *(char **)(param_2 + 8);
    if (*apcStack_50[1] == '$') {
      pcVar3 = (char *)func_0x0c142608(apcStack_50[1] + 1);
      apcStack_50[1] = pcRam0c62d8c4;
      if (pcVar3 != (char *)0x0) {
        apcStack_50[1] = pcVar3;
      }
      if (iVar2 != 3) goto code_r0x0c62d69c;
code_r0x0c62d85e:
      iVar2 = 2;
      goto code_r0x0c62d810;
    }
    if (iVar2 == 3) goto code_r0x0c62d85e;
code_r0x0c62d69c:
    apcStack_50[2] = *(char **)(param_2 + 0xc);
    if ((*apcStack_50[2] == '$') &&
       (pcVar3 = (char *)func_0x0c142608(apcStack_50[2] + 1), apcStack_50[2] = pcRam0c62d8c4,
       pcVar3 != (char *)0x0)) {
      apcStack_50[2] = pcVar3;
    }
    if (iVar2 == 4) {
      iVar2 = 3;
      goto code_r0x0c62d810;
    }
    apcStack_50[3] = *(char **)(param_2 + 0x10);
    if ((*apcStack_50[3] == '$') &&
       (pcVar3 = (char *)func_0x0c142608(apcStack_50[3] + 1), apcStack_50[3] = pcRam0c62d8c4,
       pcVar3 != (char *)0x0)) {
      apcStack_50[3] = pcVar3;
    }
    if (iVar2 == 5) {
      iVar2 = 4;
      goto code_r0x0c62d810;
    }
    apcStack_50[4] = *(char **)(param_2 + 0x14);
    if ((*apcStack_50[4] == '$') &&
       (pcVar3 = (char *)func_0x0c142608(apcStack_50[4] + 1), apcStack_50[4] = pcRam0c62d8c4,
       pcVar3 != (char *)0x0)) {
      apcStack_50[4] = pcVar3;
    }
    if (iVar2 == 6) {
      iVar2 = 5;
      goto code_r0x0c62d810;
    }
    apcStack_50[5] = *(char **)(param_2 + 0x18);
    if ((*apcStack_50[5] == '$') &&
       (pcVar3 = (char *)func_0x0c142608(apcStack_50[5] + 1), apcStack_50[5] = pcRam0c62d908,
       pcVar3 != (char *)0x0)) {
      apcStack_50[5] = pcVar3;
    }
    if (iVar2 == 7) {
      iVar2 = 6;
      goto code_r0x0c62d810;
    }
    apcStack_50[6] = *(char **)(param_2 + 0x1c);
    if ((*apcStack_50[6] == '$') &&
       (pcVar3 = (char *)func_0x0c142608(apcStack_50[6] + 1), apcStack_50[6] = pcRam0c62d8c4,
       pcVar3 != (char *)0x0)) {
      apcStack_50[6] = pcVar3;
    }
    if (iVar2 == 8) {
      iVar2 = 7;
      goto code_r0x0c62d810;
    }
    apcStack_50[7] = *(char **)(param_2 + 0x20);
    if ((*apcStack_50[7] == '$') &&
       (pcVar3 = (char *)func_0x0c142608(apcStack_50[7] + 1), apcStack_50[7] = pcRam0c62d8c4,
       pcVar3 != (char *)0x0)) {
      apcStack_50[7] = pcVar3;
    }
    if (iVar2 == 9) {
      iVar2 = 8;
      goto code_r0x0c62d810;
    }
    apcStack_50[8] = *(char **)(param_2 + 0x24);
    if ((*apcStack_50[8] == '$') &&
       (pcVar3 = (char *)func_0x0c142608(apcStack_50[8] + 1), apcStack_50[8] = pcRam0c62d8c4,
       pcVar3 != (char *)0x0)) {
      apcStack_50[8] = pcVar3;
    }
    if (iVar2 == 10) {
      iVar2 = 9;
      goto code_r0x0c62d810;
    }
    apcStack_50[9] = *(char **)(param_2 + 0x28);
    if ((*apcStack_50[9] == '$') &&
       (pcVar3 = (char *)func_0x0c142608(apcStack_50[9] + 1), apcStack_50[9] = pcRam0c62d8c4,
       pcVar3 != (char *)0x0)) {
      apcStack_50[9] = pcVar3;
    }
    if (iVar2 == 0xb) {
      iVar2 = 10;
      goto code_r0x0c62d810;
    }
    apcStack_50[10] = *(char **)(param_2 + 0x2c);
    if ((*apcStack_50[10] == '$') &&
       (pcVar3 = (char *)func_0x0c142608(apcStack_50[10] + 1), apcStack_50[10] = pcRam0c62d8c4,
       pcVar3 != (char *)0x0)) {
      apcStack_50[10] = pcVar3;
    }
    if (iVar2 == 0xc) {
      iVar2 = 0xb;
      goto code_r0x0c62d810;
    }
    apcStack_50[0xb] = *(char **)(param_2 + 0x30);
    if ((*apcStack_50[0xb] == '$') &&
       (pcVar3 = (char *)func_0x0c142608(apcStack_50[0xb] + 1), apcStack_50[0xb] = pcRam0c62d908,
       pcVar3 != (char *)0x0)) {
      apcStack_50[0xb] = pcVar3;
    }
    if (iVar2 == 0xd) {
      iVar2 = 0xc;
      goto code_r0x0c62d810;
    }
    apcStack_50[0xc] = *(char **)(param_2 + 0x34);
    if ((*apcStack_50[0xc] == '$') &&
       (pcVar3 = (char *)func_0x0c142608(apcStack_50[0xc] + 1), apcStack_50[0xc] = pcRam0c62d908,
       pcVar3 != (char *)0x0)) {
      apcStack_50[0xc] = pcVar3;
    }
    iVar2 = 0xd;
    iVar6 = 0x34;
  }
  pcVar3 = apcStack_50[0];
  *(undefined4 *)((int)apcStack_50 + iVar6) = 0;
  iVar6 = iRam0c62d8bc;
  piVar8 = piRam0c62d8b8;
  do {
    iVar6 = func_0x0c4c956c(iVar6,pcVar3);
    if (iVar6 == 0) {
      pcVar7 = (code *)piVar8[1];
      break;
    }
    piVar8 = piVar8 + 4;
    iVar6 = *piVar8;
    pcVar7 = pcRam0c62d8c0;
  } while (iVar6 != 0);
  (*pcVar7)(pbRam0c62d8b0,iVar2,apcStack_50);
code_r0x0c62d778:
  func_0x0c12bce0(1);
  func_0x0c12b6cc();
  func_0x0c12bce0(1);
  func_0x0c12b6cc();
  return 0;
}

