// FUN_0c113864 @ 0xc113864  (thumb)

void FUN_0c113864(int param_1)

{
  char *pcVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (param_1 == 4) {
    iVar2 = 0;
    puVar4 = (undefined4 *)0x200ce03c;
    pcVar1 = (char *)0x200b96b0;
    do {
      if (*pcVar1 != '\0') {
        puVar3 = *(undefined4 **)(iVar2 * 4 + 0x200b8748);
        *puVar3 = *puVar4;
        puVar3[1] = (uint)*(ushort *)(puVar4 + 1);
        puVar3[4] = (uint)*(ushort *)((int)puVar4 + 6);
        puVar3[9] = (uint)*(ushort *)(puVar4 + 2);
        puVar3[0x22] = (uint)*(ushort *)((int)puVar4 + 10);
        puVar3[10] = puVar4[3];
        puVar3[0xb] = puVar4[4];
      }
      iVar2 = iVar2 + 1;
      puVar4 = puVar4 + 5;
      pcVar1 = pcVar1 + 1;
    } while (iVar2 != 4);
  }
  return;
}


