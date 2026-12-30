// FUN_0c21f188 @ 0xc21f188  (thumb)

void FUN_0c21f188(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int iVar3;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  char in_ZR;
  
  while (in_ZR == '\0') {
    iVar3 = in_r3;
    if (*(int *)(in_r3 + 0x68) != unaff_r4) {
      while( true ) {
        in_r3 = iVar3;
        if (in_r3 == 0) goto LAB_0c21f136;
        if (unaff_r4 != *(int *)(in_r3 + 0x6c)) break;
        iVar3 = *(int *)(in_r3 + 0x70);
        unaff_r4 = in_r3;
      }
    }
    iVar3 = *(int *)(in_r3 + 100);
    unaff_r4 = in_r3;
    while( true ) {
      if (iVar3 != unaff_r5) goto LAB_0c21f136;
      *(int *)(unaff_r7 + 8) = unaff_r4;
      *(int *)(unaff_r7 + 0xc) = unaff_r5;
      do {
        iVar3 = FUN_0c112640(*(undefined4 *)(*(int *)(unaff_r4 + 4) + 0x18c),unaff_r7 + 8);
        if (iVar3 != -1) {
          if (iVar3 != 8) goto LAB_0c21f17a;
          *(int *)(unaff_r4 + 0x78) = *(int *)(unaff_r4 + 0x78) + 1;
          goto LAB_0c21f124;
        }
        piVar1 = (int *)FUN_0c1245bc();
      } while (*piVar1 == 4);
      piVar1 = (int *)FUN_0c1245bc();
      if ((*piVar1 != 0xb) && (piVar1 = (int *)FUN_0c1245bc(), *piVar1 != 0xb)) break;
LAB_0c21f124:
      iVar3 = *(int *)(unaff_r4 + 0x6c);
      if (*(int *)(unaff_r4 + 0x6c) == 0) goto LAB_0c21f184;
      do {
        unaff_r4 = iVar3;
        iVar3 = *(int *)(unaff_r4 + 0x68);
      } while (*(int *)(unaff_r4 + 0x68) != 0);
      iVar3 = *(int *)(unaff_r4 + 100);
    }
LAB_0c21f17a:
    FUN_0c124180(0x2cb3e9e4,0xcc,0);
LAB_0c21f184:
    in_r3 = *(int *)(unaff_r4 + 0x70);
    in_ZR = in_r3 == 0;
  }
LAB_0c21f136:
  *(undefined1 *)(unaff_r7 + 7) = 0x2a;
  do {
    iVar3 = FUN_0c21ea38();
    iVar3 = FUN_0c112640(*(undefined4 *)(iVar3 + 0x324),unaff_r7 + 7,1);
    if (-1 < iVar3) break;
    piVar1 = (int *)FUN_0c1245bc();
  } while (*piVar1 == 4);
  puVar2 = (undefined4 *)FUN_0c1245bc();
  *puVar2 = unaff_r6;
  return;
}


