/* h00031191 @ 0xc1731da */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void h00031191(char *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined2 *puVar3;
  
  iVar1 = _DAT_0c173228;
  puVar3 = _DAT_0c173224;
  do {
    if (*param_1 != '\0') {
      iVar2 = *(int *)(iVar1 + param_2 * 4);
      *puVar3 = (short)*(undefined4 *)(iVar2 + 0x30);
      puVar3[1] = (short)*(undefined4 *)(iVar2 + 0x2c);
      puVar3[2] = (short)*(undefined4 *)(iVar2 + 0x38);
      puVar3[3] = (short)*(undefined4 *)(iVar2 + 0x24);
      *(char *)(puVar3 + 4) = (char)*(undefined4 *)(iVar2 + 0x28);
      *(char *)((int)puVar3 + 9) = (char)*(undefined4 *)(iVar2 + 0x34);
      *(char *)(puVar3 + 5) = (char)*(undefined4 *)(iVar2 + 0x48);
      *(char *)((int)puVar3 + 0xb) = (char)*(undefined4 *)(iVar2 + 0x20);
      *(char *)(puVar3 + 6) = (char)*(undefined4 *)(iVar2 + 0x4c);
      *(char *)((int)puVar3 + 0xd) = (char)*(undefined4 *)(iVar2 + 0x50);
      *(char *)(puVar3 + 7) = (char)*(undefined4 *)(iVar2 + 0x54);
    }
    param_2 = param_2 + 3;
    puVar3 = puVar3 + 8;
    param_1 = param_1 + 1;
  } while (param_2 != 0xc);
  return;
}

