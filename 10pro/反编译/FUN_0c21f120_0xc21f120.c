// FUN_0c21f120 @ 0xc21f120  (thumb)

void FUN_0c21f120(void)

{
  int *piVar1;
  undefined4 *puVar2;
  int in_r3;
  int iVar3;
  int iVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  
code_r0x0c21f120:
  *(int *)(unaff_r4 + 0x78) = in_r3 + 1;
LAB_0c21f124:
  iVar3 = *(int *)(unaff_r4 + 0x6c);
  if (*(int *)(unaff_r4 + 0x6c) == 0) goto LAB_0c21f184;
  do {
    unaff_r4 = iVar3;
    iVar3 = *(int *)(unaff_r4 + 0x68);
  } while (*(int *)(unaff_r4 + 0x68) != 0);
  iVar3 = *(int *)(unaff_r4 + 100);
  do {
    if (iVar3 != unaff_r5) {
LAB_0c21f136:
      *(undefined1 *)(unaff_r7 + 7) = 0x2a;
      break;
    }
    *(int *)(unaff_r7 + 8) = unaff_r4;
    *(int *)(unaff_r7 + 0xc) = unaff_r5;
    do {
      iVar3 = FUN_0c112640(*(undefined4 *)(*(int *)(unaff_r4 + 4) + 0x18c),unaff_r7 + 8);
      if (iVar3 != -1) {
        if (iVar3 != 8) goto LAB_0c21f17a;
        in_r3 = *(int *)(unaff_r4 + 0x78);
        goto code_r0x0c21f120;
      }
      piVar1 = (int *)FUN_0c1245bc();
    } while (*piVar1 == 4);
    piVar1 = (int *)FUN_0c1245bc();
    if ((*piVar1 == 0xb) || (piVar1 = (int *)FUN_0c1245bc(), *piVar1 == 0xb)) goto LAB_0c21f124;
LAB_0c21f17a:
    FUN_0c124180(0x2cb3e9e4,0xcc,0);
LAB_0c21f184:
    iVar4 = *(int *)(unaff_r4 + 0x70);
    if (iVar4 == 0) goto LAB_0c21f136;
    iVar3 = iVar4;
    if (*(int *)(iVar4 + 0x68) != unaff_r4) {
      while( true ) {
        iVar4 = iVar3;
        if (iVar4 == 0) goto LAB_0c21f136;
        if (unaff_r4 != *(int *)(iVar4 + 0x6c)) break;
        iVar3 = *(int *)(iVar4 + 0x70);
        unaff_r4 = iVar4;
      }
    }
    iVar3 = *(int *)(iVar4 + 100);
    unaff_r4 = iVar4;
  } while( true );
  while (piVar1 = (int *)FUN_0c1245bc(), *piVar1 == 4) {
    iVar3 = FUN_0c21ea38();
    iVar3 = FUN_0c112640(*(undefined4 *)(iVar3 + 0x324),unaff_r7 + 7,1);
    if (-1 < iVar3) break;
  }
  puVar2 = (undefined4 *)FUN_0c1245bc();
  *puVar2 = unaff_r6;
  return;
}


