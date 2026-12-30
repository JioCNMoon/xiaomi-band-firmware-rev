// FUN_0c0a942c @ 0xc0a942c  (thumb)

void FUN_0c0a942c(char *param_1,char *param_2,char *param_3)

{
  char cVar1;
  code *pcVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  uint uVar6;
  int iStack_30;
  int aiStack_2c [2];
  
  if (*param_2 == '\x02') {
    cVar1 = *param_3;
    iStack_30 = 0;
    pcVar2 = pcRam2cce5c78;
    while (pcRam2cce5c78 = pcVar2, cVar1 != '\0') {
      uVar3 = (*pcVar2)(param_3,&iStack_30);
      if ((((uVar3 == 0x202e) || (uVar3 - 0x590 < 0x170)) || (uVar3 - 0xfb1d < 0x2e3)) ||
         (uVar3 - 0xfe70 < 0x90)) {
        *param_2 = '\x01';
        if (*param_1 != '\0') {
          return;
        }
        goto LAB_0c0a94d6;
      }
      if (pbRam20103380 == (byte *)0x0) {
        uVar5 = 0x20;
        pbVar4 = (byte *)0x2cb39464;
LAB_0c0a94a4:
        uVar6 = 0;
        do {
          uVar6 = uVar6 + 1 & 0xffff;
          if (uVar3 == uVar5) goto LAB_0c0a94b4;
          uVar5 = (uint)pbVar4[uVar6];
        } while (uVar5 != 0);
      }
      else {
        uVar5 = (uint)*pbRam20103380;
        pbVar4 = pbRam20103380;
        if (uVar5 != 0) goto LAB_0c0a94a4;
      }
      aiStack_2c[0] = 0;
      while (uVar5 = (*pcVar2)(0x2cce57f8,aiStack_2c), uVar3 != uVar5) {
        if (*(char *)(aiStack_2c[0] + 0x2cce57f8) == '\0') goto LAB_0c0a94bc;
      }
LAB_0c0a94b4:
      pcVar2 = pcRam2cce5c78;
      cVar1 = param_3[iStack_30];
    }
LAB_0c0a94bc:
    *param_2 = '\0';
    if (*param_1 != '\0') {
      return;
    }
  }
  else {
    if (*param_1 != '\0') {
      return;
    }
    if (*param_2 == '\x01') {
LAB_0c0a94d6:
      *param_1 = '\x03';
      return;
    }
  }
  *param_1 = '\x01';
  return;
}


