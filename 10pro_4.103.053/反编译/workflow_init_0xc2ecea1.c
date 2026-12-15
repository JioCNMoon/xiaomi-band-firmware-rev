// workflow_init @ 0xc2ecea1  (thumb)

char workflow_init(int param_1,uint *param_2)

{
  char cVar1;
  char *pcVar2;
  uint uVar3;
  
  uVar3 = *param_2;
  pcVar2 = (char *)(*(int *)(param_1 + 0x10) + uVar3 + 6);
  do {
    uVar3 = uVar3 + 1;
    if (0xff < uVar3) {
      uVar3 = 0;
      cVar1 = '\0';
      break;
    }
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
  } while (cVar1 == '\0');
  *param_2 = uVar3;
  return cVar1;
}


