// FUN_0c21f108 @ 0xc21f108  (thumb)

void FUN_0c21f108(void)

{
  int iVar1;
  int *piVar2;
  undefined4 *puVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  
code_r0x0c21f108:
  iVar1 = FUN_0c112640(*(undefined4 *)(*(int *)(unaff_r4 + 4) + 0x18c),unaff_r7 + 8);
  if (iVar1 == -1) goto LAB_0c21f0fe;
  if (iVar1 != 8) goto LAB_0c21f17a;
  *(int *)(unaff_r4 + 0x78) = *(int *)(unaff_r4 + 0x78) + 1;
  goto LAB_0c21f124;
LAB_0c21f0fe:
  piVar2 = (int *)FUN_0c1245bc();
  if (*piVar2 == 4) goto code_r0x0c21f108;
  piVar2 = (int *)FUN_0c1245bc();
  if ((*piVar2 == 0xb) || (piVar2 = (int *)FUN_0c1245bc(), *piVar2 == 0xb)) {
LAB_0c21f124:
    iVar1 = *(int *)(unaff_r4 + 0x6c);
    if (*(int *)(unaff_r4 + 0x6c) != 0) {
      do {
        unaff_r4 = iVar1;
        iVar1 = *(int *)(unaff_r4 + 0x68);
      } while (*(int *)(unaff_r4 + 0x68) != 0);
      iVar1 = *(int *)(unaff_r4 + 100);
      goto joined_r0x0c21f0f6;
    }
  }
  else {
LAB_0c21f17a:
    FUN_0c124180(0x2cb3e9e4,0xcc,0);
  }
  iVar4 = *(int *)(unaff_r4 + 0x70);
  if (iVar4 == 0) goto LAB_0c21f136;
  iVar1 = iVar4;
  if (*(int *)(iVar4 + 0x68) != unaff_r4) {
    while( true ) {
      iVar4 = iVar1;
      if (iVar4 == 0) goto LAB_0c21f136;
      if (unaff_r4 != *(int *)(iVar4 + 0x6c)) break;
      iVar1 = *(int *)(iVar4 + 0x70);
      unaff_r4 = iVar4;
    }
  }
  iVar1 = *(int *)(iVar4 + 100);
  unaff_r4 = iVar4;
joined_r0x0c21f0f6:
  if (iVar1 != unaff_r5) goto LAB_0c21f136;
  *(int *)(unaff_r7 + 8) = unaff_r4;
  *(int *)(unaff_r7 + 0xc) = unaff_r5;
  goto code_r0x0c21f108;
LAB_0c21f136:
  *(undefined1 *)(unaff_r7 + 7) = 0x2a;
  do {
    iVar1 = FUN_0c21ea38();
    iVar1 = FUN_0c112640(*(undefined4 *)(iVar1 + 0x324),unaff_r7 + 7,1);
    if (-1 < iVar1) break;
    piVar2 = (int *)FUN_0c1245bc();
  } while (*piVar2 == 4);
  puVar3 = (undefined4 *)FUN_0c1245bc();
  *puVar3 = unaff_r6;
  return;
}


