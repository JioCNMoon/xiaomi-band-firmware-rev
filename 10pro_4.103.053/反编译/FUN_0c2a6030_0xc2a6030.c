// FUN_0c2a6030 @ 0xc2a6030  (thumb)

undefined4 FUN_0c2a6030(int param_1,char *param_2,int param_3)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  char *pcVar6;
  char *pcVar7;
  byte *pbVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  
  if ((*param_2 == '\r') || (*param_2 == '\n')) {
    return 0;
  }
  iVar3 = FUN_0ca4edf8(param_2,0xd);
  if ((iVar3 == 0) && (iVar3 = FUN_0ca4edf8(param_2,10), iVar3 == 0)) {
    return 0x2b;
  }
  iVar3 = (iVar3 - (int)param_2) + 1;
  if ((*param_2 == ' ') || (*param_2 == '\t')) {
    iVar4 = *(int *)(param_1 + 0xc9c);
    if (iVar4 != 0) {
      iVar5 = func_0x0c5975d8(*(undefined4 *)(iVar4 + 0x10));
      iVar10 = *(int *)(iVar4 + 0x10) - (iVar4 + 0x19);
      pbVar8 = (byte *)(param_2 + iVar3);
      do {
        while( true ) {
          iVar9 = iVar3;
          if (iVar9 == 0) goto LAB_0c2a61b6;
          pbVar8 = pbVar8 + -1;
          bVar2 = *pbVar8;
          iVar3 = iVar9 + -1;
          if (0xd < bVar2) break;
          if (bVar2 < 9) goto joined_r0x0c2a6192;
        }
      } while (bVar2 == 0x20);
joined_r0x0c2a6192:
      do {
        if (iVar9 == 1) {
LAB_0c2a61b6:
          FUN_0c2ad9f0(param_1 + 0xc5c,iVar4,0);
          iVar3 = FUN_0c2be5bc(iVar4,iVar5 + iVar10 + 0x1e + iVar9);
          if (iVar3 == 0) {
            return 0x1b;
          }
          iVar4 = iVar10 + 0x19 + iVar3;
          *(int *)(iVar3 + 0x10) = iVar4;
          *(int *)(iVar3 + 0xc) = iVar3 + 0x19;
          func_0x0c595e30(iVar4 + iVar5,param_2,iVar9);
          *(undefined1 *)(*(int *)(iVar3 + 0x10) + iVar9 + iVar5) = 0;
          FUN_0c2ad9a8(param_1 + 0xc5c,*(undefined4 *)(param_1 + 0xc60),iVar3,iVar3);
          *(int *)(param_1 + 0xc9c) = iVar3;
          return 0;
        }
        if (((*param_2 != ' ') && (*param_2 != '\t')) ||
           ((cVar1 = param_2[1], cVar1 != ' ' && (cVar1 != '\t')))) goto LAB_0c2a61b6;
        iVar9 = iVar9 + -1;
        param_2 = param_2 + 1;
      } while( true );
    }
    while( true ) {
      if (iVar3 == 0) {
        return 8;
      }
      if ((*param_2 != ' ') && (*param_2 != '\t')) break;
      iVar3 = iVar3 + -1;
      param_2 = param_2 + 1;
    }
  }
  iVar4 = (*pcRam200d3008)(1,iVar3 + 0x1c);
  if (iVar4 == 0) {
    return 0x1b;
  }
  pcVar11 = (char *)(iVar4 + 0x19);
  func_0x0c595e30(pcVar11,param_2,iVar3);
  *(undefined1 *)(iVar4 + iVar3 + 0x19) = 0;
  pcVar6 = pcVar11;
  if (param_3 == 0x10) {
    if (*(char *)(iVar4 + 0x19) != ':') {
LAB_0c2a620e:
      (*pcRam200d3014)(iVar4);
      return 0x2b;
    }
    pcVar6 = (char *)(iVar4 + 0x1a);
  }
  cVar1 = *pcVar6;
  while( true ) {
    if (cVar1 == '\0') goto LAB_0c2a620e;
    if (cVar1 == ':') break;
    pcVar6 = pcVar6 + 1;
    cVar1 = *pcVar6;
  }
  pcVar7 = pcVar6 + 1;
  *pcVar6 = '\0';
  cVar1 = pcVar6[1];
  while ((cVar1 != '\0' && ((cVar1 == ' ' || (cVar1 == '\t'))))) {
    pcVar7 = pcVar7 + 1;
    cVar1 = *pcVar7;
  }
  if (pcVar7 < pcVar11 + iVar3 + -1) {
    pbVar8 = (byte *)(pcVar11 + iVar3);
    do {
      pbVar8 = pbVar8 + -1;
      if ((*pbVar8 != 0x20) && (4 < *pbVar8 - 9)) break;
      *pbVar8 = 0;
    } while (pbVar8 != (byte *)(pcVar7 + 1));
  }
  *(char **)(iVar4 + 0xc) = pcVar11;
  *(char **)(iVar4 + 0x10) = pcVar7;
  *(char *)(iVar4 + 0x18) = (char)param_3;
  *(undefined4 *)(iVar4 + 0x14) = *(undefined4 *)(param_1 + 0x8b8);
  FUN_0c2ad9a8(param_1 + 0xc5c,*(undefined4 *)(param_1 + 0xc60),iVar4,iVar4);
  *(int *)(param_1 + 0xc9c) = iVar4;
  return 0;
}


