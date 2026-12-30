// FUN_0c21f0d4 @ 0xc21f0d4  (thumb)

void FUN_0c21f0d4(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  
  do {
    iVar2 = FUN_0c21ea38();
    iVar2 = FUN_0c11129c(*(undefined4 *)(iVar2 + 800),unaff_r7 + 7,1);
    if (-1 < iVar2) {
      iVar2 = FUN_0c21eef4();
      if (iVar2 == 0) goto LAB_0c21f136;
      goto LAB_0c21f0f2;
    }
    piVar3 = (int *)FUN_0c1245bc();
  } while (*piVar3 == 4);
  goto LAB_0c21f15a;
LAB_0c21f0f2:
  iVar5 = iVar2;
  if (*(int *)(iVar2 + 100) == unaff_r5) {
    while( true ) {
      *(int *)(unaff_r7 + 8) = iVar5;
      *(int *)(unaff_r7 + 0xc) = unaff_r5;
      do {
        iVar2 = FUN_0c112640(*(undefined4 *)(*(int *)(iVar5 + 4) + 0x18c),unaff_r7 + 8);
        if (iVar2 != -1) {
          if (iVar2 != 8) goto LAB_0c21f17a;
          *(int *)(iVar5 + 0x78) = *(int *)(iVar5 + 0x78) + 1;
          goto LAB_0c21f124;
        }
        piVar3 = (int *)FUN_0c1245bc();
      } while (*piVar3 == 4);
      piVar3 = (int *)FUN_0c1245bc();
      if ((*piVar3 != 0xb) && (piVar3 = (int *)FUN_0c1245bc(), *piVar3 != 0xb)) break;
LAB_0c21f124:
      iVar2 = *(int *)(iVar5 + 0x6c);
      if (*(int *)(iVar5 + 0x6c) == 0) goto LAB_0c21f184;
      do {
        iVar5 = iVar2;
        iVar2 = *(int *)(iVar5 + 0x68);
      } while (*(int *)(iVar5 + 0x68) != 0);
      if (*(int *)(iVar5 + 100) != unaff_r5) goto LAB_0c21f136;
    }
LAB_0c21f17a:
    FUN_0c124180(0x2cb3e9e4,0xcc,0);
LAB_0c21f184:
    iVar2 = *(int *)(iVar5 + 0x70);
    if (iVar2 == 0) goto LAB_0c21f136;
    iVar1 = iVar2;
    if (*(int *)(iVar2 + 0x68) != iVar5) {
      while( true ) {
        iVar2 = iVar1;
        if (iVar2 == 0) goto LAB_0c21f136;
        if (iVar5 != *(int *)(iVar2 + 0x6c)) break;
        iVar1 = *(int *)(iVar2 + 0x70);
        iVar5 = iVar2;
      }
    }
    goto LAB_0c21f0f2;
  }
LAB_0c21f136:
  *(undefined1 *)(unaff_r7 + 7) = 0x2a;
  do {
    iVar2 = FUN_0c21ea38();
    iVar2 = FUN_0c112640(*(undefined4 *)(iVar2 + 0x324),unaff_r7 + 7,1);
    if (-1 < iVar2) break;
    piVar3 = (int *)FUN_0c1245bc();
  } while (*piVar3 == 4);
LAB_0c21f15a:
  puVar4 = (undefined4 *)FUN_0c1245bc();
  *puVar4 = unaff_r6;
  return;
}


