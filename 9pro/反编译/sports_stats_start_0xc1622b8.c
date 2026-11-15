// sports_stats_start @ 0xc1622b8  (thumb)

bool sports_stats_start(int *param_1)

{
  int iVar1;
  bool bVar2;
  
  iVar1 = *param_1;
  if (((iVar1 - 0x73U < 3) || (iVar1 == 8)) || (iVar1 == 0x55)) {
    bVar2 = true;
  }
  else {
    bVar2 = (*(byte *)(param_1 + 3) & 0x78) == 0x20;
  }
  return bVar2;
}


