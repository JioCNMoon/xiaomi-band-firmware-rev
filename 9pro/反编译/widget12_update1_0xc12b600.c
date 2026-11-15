// widget12_update1 @ 0xc12b600  (thumb)

uint widget12_update1(char *param_1,int param_2,int *param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  
  if (param_2 < 10) {
LAB_0c12b682:
    uVar7 = 2;
  }
  else {
    if (((*param_1 == '\x1f') && (param_1[1] == -0x75)) && (param_1[2] == '\b')) {
      bVar1 = param_1[3];
      uVar7 = (uint)bVar1;
      if ((bVar1 & 0xe0) == 0) {
        iVar3 = param_2 + -10;
        pcVar4 = param_1 + 10;
        if ((bVar1 & 4) != 0) {
          if ((iVar3 < 2) || (iVar3 <= (int)(*(ushort *)(param_1 + 10) + 1))) goto LAB_0c12b682;
          iVar5 = *(ushort *)(param_1 + 10) + 2;
          iVar3 = iVar3 - iVar5;
          pcVar4 = pcVar4 + iVar5;
        }
        pcVar6 = pcVar4;
        if ((int)(uVar7 << 0x1c) < 0) {
          do {
            if (iVar3 == 0) goto LAB_0c12b682;
            pcVar4 = pcVar6 + 1;
            cVar2 = *pcVar6;
            iVar3 = iVar3 + -1;
            pcVar6 = pcVar4;
          } while (cVar2 != '\0');
        }
        if ((int)(uVar7 << 0x1b) < 0) {
          pcVar4 = pcVar4 + -1;
          do {
            if (iVar3 == 0) goto LAB_0c12b682;
            pcVar4 = pcVar4 + 1;
            iVar3 = iVar3 + -1;
          } while (*pcVar4 != '\0');
        }
        if (-1 < (int)(uVar7 << 0x1e)) {
LAB_0c12b678:
          *param_3 = param_2 - iVar3;
          return uVar7 & 0xe0;
        }
        if (1 < iVar3) {
          iVar3 = iVar3 + -2;
          goto LAB_0c12b678;
        }
        goto LAB_0c12b682;
      }
    }
    uVar7 = 1;
  }
  return uVar7;
}


