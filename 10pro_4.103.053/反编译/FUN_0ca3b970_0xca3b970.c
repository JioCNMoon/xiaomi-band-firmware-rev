// FUN_0ca3b970 @ 0xca3b970  (thumb)

int FUN_0ca3b970(int param_1,char *param_2,undefined4 *param_3,int param_4,undefined4 *param_5,
                undefined4 *param_6)

{
  bool bVar1;
  int iVar2;
  undefined4 uVar3;
  char cVar4;
  char *pcVar5;
  char *unaff_r4;
  char *pcStack_12c;
  char acStack_128 [260];
  
  if (5 < param_4) {
    if (param_6 != (undefined4 *)0x0) {
      *param_6 = 1;
    }
    return 0;
  }
  pcVar5 = param_2;
  if ((param_1 == 0) &&
     (param_1 = FUN_0ca3aeb4(param_2,&pcStack_12c), pcVar5 = pcStack_12c, param_1 != 0)) {
    if (*(int *)(param_1 + 0xec) == 0) {
      param_1 = 0;
    }
    else {
      param_1 = *(int *)(param_1 + 0xdb0);
    }
  }
LAB_0ca3b99e:
  pcStack_12c = pcVar5;
  if (param_1 == 0) {
    return 0;
  }
LAB_0ca3b9a6:
  cVar4 = *pcStack_12c;
  while (cVar4 == '/') {
    pcStack_12c = pcStack_12c + 1;
    cVar4 = *pcStack_12c;
  }
  *param_3 = pcStack_12c;
  cVar4 = *pcStack_12c;
  if (cVar4 == '\0') {
    return param_1;
  }
  bVar1 = false;
  iVar2 = 0;
  pcVar5 = pcStack_12c;
  while (cVar4 != '/') {
    if (iVar2 == 0xff) goto LAB_0ca3b9e4;
    acStack_128[iVar2] = cVar4;
    acStack_128[iVar2 + 1] = '\0';
    pcVar5 = pcVar5 + 1;
    cVar4 = *pcVar5;
    bVar1 = true;
    iVar2 = iVar2 + 1;
    unaff_r4 = pcVar5;
    if (cVar4 == '\0') {
      return param_1;
    }
  }
  pcVar5 = unaff_r4;
  if (!bVar1) goto LAB_0ca3ba30;
  goto LAB_0ca3ba0c;
LAB_0ca3b9e4:
  do {
    pcVar5 = pcVar5 + 1;
    if (*pcVar5 == '\0') {
      return param_1;
    }
  } while (*pcVar5 != '/');
LAB_0ca3ba0c:
  pcStack_12c = pcVar5;
  iVar2 = func_0x0cbbb310(acStack_128,0x2cc774f8);
  unaff_r4 = pcVar5;
  if (iVar2 != 0) {
    iVar2 = func_0x0cbbb310(acStack_128,0x2cbc9d20);
    goto joined_r0x0ca3ba4a;
  }
  goto LAB_0ca3b9a6;
LAB_0ca3ba30:
  iVar2 = func_0x0cbbb310(acStack_128,0x2cc774f8);
  if (iVar2 != 0) goto code_r0x0ca3ba40;
  goto LAB_0ca3b9a6;
code_r0x0ca3ba40:
  iVar2 = func_0x0cbbb310(acStack_128,0x2cbc9d20);
joined_r0x0ca3ba4a:
  if (iVar2 == 0) {
    param_1 = *(int *)(param_1 + 0x1c);
    pcVar5 = pcStack_12c;
  }
  else {
    uVar3 = FUN_0ca31f34(param_1,acStack_128);
    param_1 = FUN_0ca3b884(uVar3,param_4,param_6);
    if (param_1 == 0) {
      return 0;
    }
    pcVar5 = pcStack_12c;
    if (*(int *)(param_1 + 0x78) != 3) {
      if (param_5 == (undefined4 *)0x0) {
        return 0;
      }
      *param_5 = 1;
      return 0;
    }
  }
  goto LAB_0ca3b99e;
}


