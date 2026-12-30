// FUN_0c8501c0 @ 0xc8501c0  (thumb)

undefined4 FUN_0c8501c0(int *param_1)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  undefined8 uVar12;
  
  if (param_1 == (int *)0x0) {
    return 0;
  }
  iVar6 = *param_1;
  if (iVar6 == 0x2cda9328) {
    uVar2 = FUN_0c2ceb14();
    return uVar2;
  }
  puVar5 = (undefined4 *)0x0;
  uVar12 = FUN_0c124180(0x2cca3db0,0x1f6);
  iVar4 = (int)((ulonglong)uVar12 >> 0x20);
  pcVar8 = (char *)uVar12;
  if (iVar4 == 0) {
    return 0xffffffff;
  }
  if (puVar5 == (undefined4 *)0x0) {
    return 0xffffffff;
  }
  pcVar9 = (char *)*puVar5;
  if (pcVar9 == (char *)0x0) {
    return 0xffffffff;
  }
  if ((pcVar8 == (char *)0x0) || (*pcVar8 == '\0')) {
    pcVar7 = (char *)0x2;
    pcVar10 = (char *)0x1;
    pcVar8 = (char *)0x2cb9e350;
    goto LAB_0c850218;
  }
  iVar3 = func_0x0c4c85b0();
  pcVar7 = pcVar8 + iVar3 + -1;
  pcVar10 = pcVar7;
  if (pcVar8 < pcVar7) {
    do {
      pcVar11 = pcVar10 + -1;
      pcVar7 = pcVar10;
      if (*pcVar10 != '/') break;
      pcVar7 = pcVar8;
      pcVar10 = pcVar11;
    } while (pcVar11 != pcVar8);
    if (pcVar7 <= pcVar8) goto LAB_0c850266;
    do {
      pcVar10 = pcVar7 + -1;
      if (*pcVar7 == '/') goto LAB_0c850266;
      pcVar7 = pcVar10;
    } while (pcVar10 != pcVar8);
  }
  else {
LAB_0c850266:
    if (pcVar8 != pcVar7) {
      do {
        pcVar7 = pcVar7 + -1;
        if (pcVar7 <= pcVar8) break;
      } while (*pcVar7 == '/');
      pcVar10 = pcVar7 + (1 - (int)pcVar8);
      pcVar7 = pcVar7 + (2 - (int)pcVar8);
      goto LAB_0c850218;
    }
  }
  cVar1 = *pcVar8;
  pcVar8 = (char *)0x2cb47aa8;
  pcVar7 = (char *)0x2;
  pcVar10 = (char *)0x1;
  if (cVar1 != '/') {
    pcVar8 = (char *)0x2cb9e350;
  }
LAB_0c850218:
  if (pcVar9 < pcVar7) {
    *puVar5 = pcVar7;
    return 0xffffffff;
  }
  func_0x0c4c8db0(iVar4,pcVar8,pcVar10,pcVar7,iVar6);
  pcVar10[iVar4] = '\0';
  return 0;
}


