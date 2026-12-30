// FUN_0c1e8332 @ 0xc1e8332  (thumb)

bool FUN_0c1e8332(int param_1,char *param_2)

{
  char *pcVar1;
  char *pcVar2;
  bool bVar3;
  
  pcVar1 = param_2;
  do {
    pcVar2 = pcVar1;
    pcVar1 = pcVar2 + 1;
  } while (*pcVar2 != '\0');
  bVar3 = false;
  if (((((int)pcVar2 - (int)param_2 == 4) && (*(char *)(param_1 + 4) == *param_2)) &&
      (*(char *)(param_1 + 5) == param_2[1])) && (*(char *)(param_1 + 6) == param_2[2])) {
    bVar3 = *(char *)(param_1 + 7) == param_2[3];
  }
  return bVar3;
}


