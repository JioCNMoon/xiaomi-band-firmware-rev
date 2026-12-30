// FUN_0c21f134 @ 0xc21f134  (thumb)

void FUN_0c21f134(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 *puVar4;
  int unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r7;
  char in_ZR;
  
code_r0x0c21f134:
  if (in_ZR != '\0') {
    do {
      *(int *)(unaff_r7 + 8) = unaff_r4;
      *(int *)(unaff_r7 + 0xc) = unaff_r5;
      do {
        iVar3 = FUN_0c112640(*(undefined4 *)(*(int *)(unaff_r4 + 4) + 0x18c),unaff_r7 + 8);
        if (iVar3 != -1) {
          if (iVar3 != 8) goto LAB_0c21f17a;
          *(int *)(unaff_r4 + 0x78) = *(int *)(unaff_r4 + 0x78) + 1;
          goto LAB_0c21f124;
        }
        piVar2 = (int *)FUN_0c1245bc();
      } while (*piVar2 == 4);
      piVar2 = (int *)FUN_0c1245bc();
      if ((*piVar2 == 0xb) || (piVar2 = (int *)FUN_0c1245bc(), *piVar2 == 0xb)) {
LAB_0c21f124:
        iVar3 = *(int *)(unaff_r4 + 0x6c);
        if (*(int *)(unaff_r4 + 0x6c) != 0) goto LAB_0c21f128;
      }
      else {
LAB_0c21f17a:
        FUN_0c124180(0x2cb3e9e4,0xcc,0);
      }
      iVar3 = *(int *)(unaff_r4 + 0x70);
      if (iVar3 == 0) break;
      iVar1 = iVar3;
      if (*(int *)(iVar3 + 0x68) != unaff_r4) {
        while( true ) {
          iVar3 = iVar1;
          if (iVar3 == 0) goto LAB_0c21f136;
          if (unaff_r4 != *(int *)(iVar3 + 0x6c)) break;
          iVar1 = *(int *)(iVar3 + 0x70);
          unaff_r4 = iVar3;
        }
      }
      unaff_r4 = iVar3;
      if (*(int *)(iVar3 + 100) != unaff_r5) break;
    } while( true );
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
LAB_0c21f128:
  do {
    unaff_r4 = iVar3;
    iVar3 = *(int *)(unaff_r4 + 0x68);
  } while (*(int *)(unaff_r4 + 0x68) != 0);
  in_ZR = *(int *)(unaff_r4 + 100) == unaff_r5;
  goto code_r0x0c21f134;
}


