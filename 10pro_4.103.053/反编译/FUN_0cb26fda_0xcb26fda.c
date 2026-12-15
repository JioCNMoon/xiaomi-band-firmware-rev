// FUN_0cb26fda @ 0xcb26fda  (thumb)

void FUN_0cb26fda(int param_1,int param_2,byte *param_3)

{
  int iVar1;
  char *pcVar2;
  uint uVar3;
  byte *pbVar4;
  char *pcVar5;
  
  iVar1 = *(int *)(param_1 + 4);
  uVar3 = *(byte *)(param_1 + 0xb) + 7;
  pcVar5 = (char *)(param_2 + -1);
  pbVar4 = param_3 + (uVar3 >> 3);
  for (; param_3 != pbVar4; param_3 = param_3 + 1) {
    pcVar5 = pcVar5 + 1;
    *pcVar5 = *pcVar5 + (*param_3 >> 1);
  }
  pcVar2 = (char *)(param_2 + ((int)uVar3 >> 3));
  pcVar5 = pcVar2;
  while (pcVar5 != pcVar2 + (iVar1 - (uVar3 >> 3))) {
    *pcVar5 = *pcVar5 + (char)((uint)(byte)(pcVar5 + 1)[~((int)uVar3 >> 3)] + (uint)*pbVar4 >> 1);
    pcVar5 = pcVar5 + 1;
    pbVar4 = pbVar4 + 1;
  }
  return;
}


