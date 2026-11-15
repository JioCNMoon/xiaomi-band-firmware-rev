// FUN_0c17317e @ 0xc17317e  (FUN_0c3a2658)

void FUN_0c17317e(void)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  char in_ZR;
  
  if (in_ZR != '\0') {
    iVar2 = 0;
    puVar4 = (undefined2 *)0x200ff4da;
    pcVar1 = (char *)0x200ff51a;
    do {
      if (*pcVar1 != '\0') {
        iVar3 = *(int *)(iVar2 * 4 + 0x2ccdb008);
        *puVar4 = (short)*(undefined4 *)(iVar3 + 0x30);
        puVar4[1] = (short)*(undefined4 *)(iVar3 + 0x2c);
        puVar4[2] = (short)*(undefined4 *)(iVar3 + 0x38);
        puVar4[3] = (short)*(undefined4 *)(iVar3 + 0x24);
        *(char *)(puVar4 + 4) = (char)*(undefined4 *)(iVar3 + 0x28);
        *(char *)((int)puVar4 + 9) = (char)*(undefined4 *)(iVar3 + 0x34);
        *(char *)(puVar4 + 5) = (char)*(undefined4 *)(iVar3 + 0x48);
        *(char *)((int)puVar4 + 0xb) = (char)*(undefined4 *)(iVar3 + 0x20);
        *(char *)(puVar4 + 6) = (char)*(undefined4 *)(iVar3 + 0x4c);
        *(char *)((int)puVar4 + 0xd) = (char)*(undefined4 *)(iVar3 + 0x50);
        *(char *)(puVar4 + 7) = (char)*(undefined4 *)(iVar3 + 0x54);
      }
      iVar2 = iVar2 + 3;
      puVar4 = puVar4 + 8;
      pcVar1 = pcVar1 + 1;
    } while (iVar2 != 0xc);
  }
  return;
}


