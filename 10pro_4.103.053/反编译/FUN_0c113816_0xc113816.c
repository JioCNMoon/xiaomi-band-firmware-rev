// FUN_0c113816 @ 0xc113816  (thumb)

void FUN_0c113816(void)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  char in_ZR;
  
  if (in_ZR != '\0') {
    iVar2 = 0;
    puVar4 = (undefined4 *)0x200ce03c;
    pcVar1 = (char *)0x200b96b0;
    do {
      if (*pcVar1 != '\0') {
        puVar3 = *(undefined4 **)(iVar2 * 4 + 0x200b8748);
        *puVar4 = *puVar3;
        *(short *)(puVar4 + 1) = (short)puVar3[1];
        *(short *)((int)puVar4 + 6) = (short)puVar3[4];
        *(short *)(puVar4 + 2) = (short)puVar3[9];
        *(short *)((int)puVar4 + 10) = (short)puVar3[0x22];
        puVar4[3] = puVar3[10];
        puVar4[4] = puVar3[0xb];
      }
      iVar2 = iVar2 + 1;
      puVar4 = puVar4 + 5;
      pcVar1 = pcVar1 + 1;
    } while (iVar2 != 4);
  }
  return;
}


