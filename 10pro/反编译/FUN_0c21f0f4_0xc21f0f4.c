// FUN_0c21f0f4 @ 0xc21f0f4  (thumb)

void FUN_0c21f0f4(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  
  while (iVar3 = unaff_r4, in_r3 == unaff_r5) {
    while( true ) {
      *(int *)(unaff_r7 + 8) = iVar3;
      *(int *)(unaff_r7 + 0xc) = unaff_r5;
      do {
        iVar1 = FUN_0c112640(*(undefined4 *)(*(int *)(iVar3 + 4) + 0x18c),unaff_r7 + 8);
        if (iVar1 != -1) {
          if (iVar1 != 8) goto LAB_0c21f17a;
          *(int *)(iVar3 + 0x78) = *(int *)(iVar3 + 0x78) + 1;
          goto LAB_0c21f124;
        }
        piVar2 = (int *)FUN_0c1245bc();
      } while (*piVar2 == 4);
      piVar2 = (int *)FUN_0c1245bc();
      if ((*piVar2 != 0xb) && (piVar2 = (int *)FUN_0c1245bc(), *piVar2 != 0xb)) break;
LAB_0c21f124:
      iVar1 = *(int *)(iVar3 + 0x6c);
      if (*(int *)(iVar3 + 0x6c) == 0) goto LAB_0c21f184;
      do {
        iVar3 = iVar1;
        iVar1 = *(int *)(iVar3 + 0x68);
      } while (*(int *)(iVar3 + 0x68) != 0);
      if (*(int *)(iVar3 + 100) != unaff_r5) goto LAB_0c21f136;
    }
LAB_0c21f17a:
    FUN_0c124180(0x2cb3e9e4,0xcc,0);
LAB_0c21f184:
    unaff_r4 = *(int *)(iVar3 + 0x70);
    if (unaff_r4 == 0) break;
    iVar1 = unaff_r4;
    if (*(int *)(unaff_r4 + 0x68) != iVar3) {
      while( true ) {
        unaff_r4 = iVar1;
        if (unaff_r4 == 0) goto LAB_0c21f136;
        if (iVar3 != *(int *)(unaff_r4 + 0x6c)) break;
        iVar1 = *(int *)(unaff_r4 + 0x70);
        iVar3 = unaff_r4;
      }
    }
    in_r3 = *(int *)(unaff_r4 + 100);
  }
LAB_0c21f136:
  *(undefined1 *)(unaff_r7 + 7) = 0x2a;
  do {
    iVar3 = FUN_0c21ea38();
    iVar3 = FUN_0c112640(*(undefined4 *)(iVar3 + 0x324),unaff_r7 + 7,1);
    if (-1 < iVar3) break;
    piVar2 = (int *)FUN_0c1245bc();
  } while (*piVar2 == 4);
  puVar4 = (undefined4 *)FUN_0c1245bc();
  *puVar4 = unaff_r6;
  return;
}


