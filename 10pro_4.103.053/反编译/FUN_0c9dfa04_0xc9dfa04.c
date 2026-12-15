// FUN_0c9dfa04 @ 0xc9dfa04  (thumb)

void FUN_0c9dfa04(int param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  
  if (param_1 == 4) {
    iVar2 = 0;
    puVar4 = (undefined2 *)0x2012846a;
    pcVar1 = (char *)0x201284aa;
    do {
      if (*pcVar1 != '\0') {
        iVar3 = *(int *)(iVar2 * 4 + 0x2ce24860);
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


