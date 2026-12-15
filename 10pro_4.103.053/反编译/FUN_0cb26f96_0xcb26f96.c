// FUN_0cb26f96 @ 0xcb26f96  (thumb)

void FUN_0cb26f96(int param_1,int param_2)

{
  char *pcVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = *(uint *)(param_1 + 4);
  uVar2 = *(byte *)(param_1 + 0xb) + 7;
  pcVar1 = (char *)(param_2 + (uVar2 >> 3));
  while ((uint)((int)pcVar1 - param_2) < uVar3) {
    *pcVar1 = *pcVar1 + (pcVar1 + 1)[~(uVar2 >> 3)];
    pcVar1 = pcVar1 + 1;
  }
  return;
}


