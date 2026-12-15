// FUN_0c3bd794 @ 0xc3bd794  (thumb)

char * FUN_0c3bd794(char *param_1,char *param_2,char *param_3,uint *param_4)

{
  char *pcVar1;
  char *pcVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcStack_24;
  char *pcStack_20;
  uint uStack_1c;
  
  pcVar3 = param_3 + -(int)param_2;
  pcVar1 = param_1;
  pcVar2 = param_2;
  if (1 < (int)pcVar3) goto LAB_0c3bd7aa;
  do {
    pcVar1 = (char *)FUN_0ca47fd4(param_1,pcVar2);
LAB_0c3bd7aa:
    pcVar3 = pcVar3 + -1 + (int)param_2;
    param_1 = pcVar1;
    pcVar4 = param_2;
    do {
      pcVar5 = pcVar4 + 1;
      pcVar2 = pcVar1;
      if ((*pcVar4 == '.') && (param_1 = (char *)(uint)(byte)pcVar4[1], param_1 == (char *)0x5d)) {
        if (pcVar4 != param_3) {
          FUN_0c3b8b4c(&pcStack_24,pcVar1,param_2,pcVar4);
          if ((int)((uint)(byte)*param_4 << 0x1f) < 0) {
            FUN_0c9c1eac(param_4[2],*param_4 & 0xfffffffe);
          }
          *param_4 = (uint)pcStack_24;
          param_4[1] = (uint)pcStack_20;
          param_4[2] = uStack_1c;
          param_3 = (char *)((uint)(byte)*param_4 << 0x1f);
          pcVar2 = pcStack_20;
          if (-1 < (int)param_3) {
            pcVar2 = (char *)(uint)(byte)((byte)*param_4 >> 1);
          }
          pcVar3 = pcVar2 + -1;
          param_1 = pcStack_24;
          if (pcVar3 < (char *)0x2) {
            return pcVar4 + 2;
          }
        }
        break;
      }
      pcVar4 = pcVar5;
    } while (pcVar3 != pcVar5);
  } while( true );
}


