// FUN_0c21f170 @ 0xc21f170  (thumb)

void FUN_0c21f170(void)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int *piVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  
code_r0x0c21f170:
  piVar4 = (int *)FUN_0c1245bc();
  if (*piVar4 == 0xb) goto LAB_0c21f124;
LAB_0c21f17a:
  FUN_0c124180(0x2cb3e9e4,0xcc,0);
  iVar2 = unaff_r4;
LAB_0c21f184:
  unaff_r4 = *(int *)(iVar2 + 0x70);
  if (unaff_r4 != 0) {
    iVar1 = unaff_r4;
    if (*(int *)(unaff_r4 + 0x68) != iVar2) {
      while( true ) {
        unaff_r4 = iVar1;
        if (unaff_r4 == 0) goto LAB_0c21f136;
        if (iVar2 != *(int *)(unaff_r4 + 0x6c)) break;
        iVar1 = *(int *)(unaff_r4 + 0x70);
        iVar2 = unaff_r4;
      }
    }
    if (*(int *)(unaff_r4 + 100) == unaff_r5) {
      do {
        *(int *)(unaff_r7 + 8) = unaff_r4;
        *(int *)(unaff_r7 + 0xc) = unaff_r5;
        do {
          iVar2 = FUN_0c112640(*(undefined4 *)(*(int *)(unaff_r4 + 4) + 0x18c),unaff_r7 + 8);
          if (iVar2 != -1) {
            if (iVar2 != 8) goto LAB_0c21f17a;
            *(int *)(unaff_r4 + 0x78) = *(int *)(unaff_r4 + 0x78) + 1;
            goto LAB_0c21f124;
          }
          piVar4 = (int *)FUN_0c1245bc();
        } while (*piVar4 == 4);
        piVar4 = (int *)FUN_0c1245bc();
        if (*piVar4 != 0xb) goto code_r0x0c21f170;
LAB_0c21f124:
        iVar1 = *(int *)(unaff_r4 + 0x6c);
        iVar2 = unaff_r4;
        if (*(int *)(unaff_r4 + 0x6c) == 0) goto LAB_0c21f184;
        do {
          unaff_r4 = iVar1;
          iVar1 = *(int *)(unaff_r4 + 0x68);
        } while (*(int *)(unaff_r4 + 0x68) != 0);
        if (*(int *)(unaff_r4 + 100) != unaff_r5) break;
      } while( true );
    }
  }
LAB_0c21f136:
  *(undefined1 *)(unaff_r7 + 7) = 0x2a;
  do {
    iVar2 = FUN_0c21ea38();
    iVar2 = FUN_0c112640(*(undefined4 *)(iVar2 + 0x324),unaff_r7 + 7,1);
    if (-1 < iVar2) break;
    piVar4 = (int *)FUN_0c1245bc();
  } while (*piVar4 == 4);
  puVar3 = (undefined4 *)FUN_0c1245bc();
  *puVar3 = unaff_r6;
  return;
}


