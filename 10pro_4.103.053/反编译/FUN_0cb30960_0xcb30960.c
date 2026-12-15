// FUN_0cb30960 @ 0xcb30960  (thumb)

int FUN_0cb30960(uint param_1,char *param_2)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  char acStack_48 [72];
  
  pcVar3 = acStack_48;
  do {
    *pcVar3 = (char)param_1 + (char)(param_1 / 10) * -10 + '0';
    pcVar3 = pcVar3 + 1;
    bVar1 = 9 < param_1;
    param_1 = param_1 / 10;
  } while (bVar1);
  iVar2 = (int)pcVar3 - (int)acStack_48;
  do {
    pcVar3 = pcVar3 + -1;
    *param_2 = *pcVar3;
    param_2 = param_2 + 1;
  } while (acStack_48 < pcVar3);
  return iVar2;
}


