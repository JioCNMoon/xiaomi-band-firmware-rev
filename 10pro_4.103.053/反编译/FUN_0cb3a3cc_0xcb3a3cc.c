// FUN_0cb3a3cc @ 0xcb3a3cc  (thumb)

void FUN_0cb3a3cc(int param_1,byte *param_2,int param_3,byte param_4)

{
  byte bVar1;
  char *pcVar2;
  byte bVar3;
  
  *param_2 = param_4;
  pcVar2 = (char *)(param_1 + -1);
  while (((int)(pcVar2 + (1 - param_1)) < param_3 && (pcVar2[1] != '\0'))) {
    bVar1 = *param_2;
    *param_2 = bVar1 << 4;
    pcVar2 = pcVar2 + 1;
    bVar3 = *pcVar2 - 0x30;
    if (9 < bVar3) {
      bVar3 = *pcVar2 + 0xa9;
    }
    *param_2 = bVar1 << 4 | bVar3;
  }
  return;
}


