// FUN_0c016ee6 @ 0xc016ee6  (thumb)

undefined4 FUN_0c016ee6(char *param_1)

{
  char cVar1;
  char cVar2;
  int iVar3;
  char *extraout_r1;
  
  iVar3 = (*param_1 + -1) * 0x28;
  cVar1 = param_1[iVar3 + 0xa9];
  FUN_0c016e70(param_1 + iVar3 + 0xa8);
  cVar2 = *extraout_r1 + -1;
  *extraout_r1 = cVar2;
  extraout_r1[cVar2 * 0x28 + 0xa9] = extraout_r1[cVar2 * 0x28 + 0xa9] + cVar1 + '\x01';
  return 5;
}


