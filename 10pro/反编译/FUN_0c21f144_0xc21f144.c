// FUN_0c21f144 @ 0xc21f144  (thumb)

void FUN_0c21f144(void)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 unaff_r6;
  int unaff_r7;
  char in_ZR;
  
  while (in_ZR != '\0') {
    iVar2 = FUN_0c21ea38();
    iVar2 = FUN_0c112640(*(undefined4 *)(iVar2 + 0x324),unaff_r7 + 7,1);
    if (-1 < iVar2) break;
    piVar1 = (int *)FUN_0c1245bc();
    in_ZR = *piVar1 == 4;
  }
  puVar3 = (undefined4 *)FUN_0c1245bc();
  *puVar3 = unaff_r6;
  return;
}


