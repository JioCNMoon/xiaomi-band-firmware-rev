// FUN_0c208090 @ 0xc208090  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca48164) */
/* WARNING: Removing unreachable block (ram,0x0ca48204) */
/* WARNING: Removing unreachable block (ram,0x0ca48358) */
/* WARNING: Removing unreachable block (ram,0x0ca48214) */
/* WARNING: Removing unreachable block (ram,0x0ca48260) */
/* WARNING: Removing unreachable block (ram,0x0ca48392) */
/* WARNING: Removing unreachable block (ram,0x0ca4826c) */
/* WARNING: Removing unreachable block (ram,0x0ca482f4) */
/* WARNING: Removing unreachable block (ram,0x0ca483ba) */
/* WARNING: Removing unreachable block (ram,0x0ca48306) */
/* WARNING: Removing unreachable block (ram,0x0ca48272) */
/* WARNING: Removing unreachable block (ram,0x0ca483aa) */
/* WARNING: Removing unreachable block (ram,0x0ca483b0) */
/* WARNING: Removing unreachable block (ram,0x0ca48290) */
/* WARNING: Removing unreachable block (ram,0x0ca482a4) */
/* WARNING: Removing unreachable block (ram,0x0ca482c0) */
/* WARNING: Removing unreachable block (ram,0x0ca482ec) */
/* WARNING: Removing unreachable block (ram,0x0ca48370) */
/* WARNING: Removing unreachable block (ram,0x0ca4837c) */
/* WARNING: Removing unreachable block (ram,0x0ca48220) */
/* WARNING: Removing unreachable block (ram,0x0ca48226) */
/* WARNING: Removing unreachable block (ram,0x0ca48384) */
/* WARNING: Removing unreachable block (ram,0x0ca4822e) */
/* WARNING: Removing unreachable block (ram,0x0ca482e6) */
/* WARNING: Removing unreachable block (ram,0x0ca482c4) */
/* WARNING: Removing unreachable block (ram,0x0ca48324) */
/* WARNING: Removing unreachable block (ram,0x0ca482d6) */

char * FUN_0c208090(int param_1,undefined4 param_2,undefined4 param_3)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  
  iVar4 = func_0x0c597140(param_2,0x2cbef188);
  pcVar8 = (char *)(param_1 + 0x30);
  if (iVar4 == 0) {
    FUN_0ca46938(pcVar8,0x400,0x2cbee124,param_3);
  }
  else {
    FUN_0ca46938(pcVar8,0x400,0x2cc2c19c,param_2);
  }
  if (pcVar8 == (char *)0x0) {
    puVar6 = (undefined4 *)FUN_0ca40254();
    *puVar6 = 0x16;
    return (char *)0x0;
  }
  cVar1 = *pcVar8;
  if (cVar1 == '\0') {
    puVar6 = (undefined4 *)FUN_0ca40254();
    *puVar6 = 2;
    return (char *)0x0;
  }
  pcVar7 = (char *)FUN_0ca57fd4(0x100);
  if (pcVar7 == (char *)0x0) {
    puVar6 = (undefined4 *)FUN_0ca40254();
    *puVar6 = 0xc;
    return (char *)0x0;
  }
  pcVar10 = pcVar7;
  if (cVar1 == '/') {
    cVar1 = '/';
  }
  else {
    iVar4 = FUN_0ca540ec(pcVar7,0x100);
    if (iVar4 == 0) {
      FUN_0ca57f88(pcVar7);
      return (char *)0x0;
    }
    uVar5 = func_0x0cbbb1f8(pcVar7);
    if (uVar5 < 2) {
      cVar1 = *pcVar8;
    }
    else {
      pcVar10 = pcVar7 + uVar5;
      cVar1 = *pcVar8;
    }
  }
joined_r0x0ca48182:
  while (pcVar3 = pcVar8, cVar1 == '/') {
    pcVar8 = pcVar3 + 1;
    cVar1 = pcVar3[1];
  }
  pcVar8 = pcVar3;
  if (cVar1 == '\0') {
    if (pcVar7 == pcVar10) {
      pcVar10 = pcVar7 + 1;
      *pcVar7 = '/';
    }
    *pcVar10 = '\0';
    return pcVar7;
  }
  do {
    pcVar9 = pcVar8;
    pcVar8 = pcVar9 + 1;
    cVar2 = *pcVar8;
    if (cVar2 == '/') break;
  } while (cVar2 != '\0');
  if (cVar1 == '.') goto LAB_0ca48238;
  goto LAB_0ca4819e;
LAB_0ca48238:
  cVar1 = cVar2;
  if ((int)pcVar8 - (int)pcVar3 != 1) {
    if ((pcVar3[1] == '.') && ((int)pcVar8 - (int)pcVar3 == 2)) {
      if (pcVar7 != pcVar10) {
        do {
          pcVar10 = pcVar10 + -1;
        } while (*pcVar10 != '/');
      }
    }
    else {
LAB_0ca4819e:
      if (0xff < (int)(pcVar8 + (int)(pcVar10 + ((1 - (int)pcVar7) - (int)pcVar3)))) {
        puVar6 = (undefined4 *)FUN_0ca40254();
        *puVar6 = 0x24;
        FUN_0ca57f88(pcVar7);
        return (char *)0x0;
      }
      *pcVar10 = '/';
      func_0x0cbbb388(pcVar10 + 1,pcVar3,(int)pcVar8 - (int)pcVar3);
      pcVar10[(int)(pcVar9 + (2 - (int)pcVar3))] = '\0';
      pcVar10 = pcVar10 + (int)(pcVar9 + (2 - (int)pcVar3));
      cVar1 = pcVar9[1];
    }
  }
  goto joined_r0x0ca48182;
}


