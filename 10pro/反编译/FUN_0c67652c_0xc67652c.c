// FUN_0c67652c @ 0xc67652c  (thumb)

char * FUN_0c67652c(char *param_1,int param_2,char *param_3,int param_4)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  
  if ((((param_1 == (char *)0x0) || (param_3 == (char *)0x0)) || (param_2 < 1)) || (param_4 == 0)) {
    FUN_0c130d20(3,0x2cc1a9fc,0x2cd52a04);
  }
  else if (param_2 < param_4) {
    FUN_0c130d20(3,0x2cc1aa20,0x2cd52a04);
  }
  else if (!CARRY4((uint)param_1,param_2 - param_4)) {
    cVar1 = *param_3;
    pcVar3 = param_1;
    do {
      pcVar4 = pcVar3 + 1;
      if ((*pcVar3 == cVar1) && (iVar2 = FUN_0c130b48(pcVar3,param_3,param_4), iVar2 == 0)) {
        return pcVar3;
      }
      pcVar3 = pcVar4;
    } while (pcVar4 <= param_1 + (param_2 - param_4));
  }
  return (char *)0x0;
}


