// hal_dma_get_cur_dst_addr @ 0xc4918a6  (thumb)

bool hal_dma_get_cur_dst_addr(char *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  
  if (*param_1 != '*') {
    pcVar3 = *(char **)(param_2 + 4);
    cVar1 = *pcVar3;
    if (cVar1 == '*') {
      pcVar3 = pcVar3 + 1;
    }
    iVar2 = func_0x0c434c78(param_1,pcVar3,param_3,cVar1,param_4);
    return iVar2 == 0;
  }
  return false;
}


