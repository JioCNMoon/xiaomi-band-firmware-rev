// FUN_0c151e6c @ 0xc151e6c  (thumb)

char FUN_0c151e6c(char *param_1,char *param_2,uint param_3)

{
  int iVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  uint uVar6;
  bool bVar7;
  
  pcVar4 = param_1;
  if ((int)(param_3 << 0x14) < 0) {
    pcVar4 = param_1 + 1;
    *param_1 = '+';
  }
  iVar1 = param_3 << 0x15;
  bVar7 = iVar1 < 0;
  if (bVar7) {
    iVar1 = 0x23;
  }
  uVar6 = param_3 & 0x104;
  pcVar5 = pcVar4;
  if (bVar7) {
    pcVar5 = pcVar4 + 1;
    *pcVar4 = (char)iVar1;
  }
  param_3 = param_3 & 0x4000;
  if (uVar6 == 0x104) {
    cVar2 = *param_2;
    if (cVar2 == '\0') goto LAB_0c151f10;
    cVar3 = '\0';
  }
  else {
    pcVar4 = pcVar5 + 2;
    pcVar5[0] = '.';
    pcVar5[1] = '*';
    cVar2 = *param_2;
    cVar3 = '\x01';
    pcVar5 = pcVar4;
    if (cVar2 == '\0') {
      if (uVar6 == 4) goto LAB_0c151ee6;
      if (uVar6 == 0x100) goto LAB_0c151eda;
      goto LAB_0c151ec2;
    }
  }
  do {
    pcVar4 = pcVar5 + 1;
    *pcVar5 = cVar2;
    param_2 = param_2 + 1;
    cVar2 = *param_2;
    pcVar5 = pcVar4;
  } while (cVar2 != '\0');
  if (uVar6 == 4) {
LAB_0c151ee6:
    if (param_3 != 0) {
      *pcVar4 = 'F';
      return cVar3;
    }
    *pcVar4 = 'f';
    return cVar3;
  }
  if (uVar6 == 0x100) {
LAB_0c151eda:
    if (param_3 == 0) {
      *pcVar4 = 'e';
      return cVar3;
    }
    *pcVar4 = 'E';
    return cVar3;
  }
  cVar2 = cVar3;
  if (uVar6 == 0x104) {
LAB_0c151f10:
    if (param_3 == 0) {
      cVar3 = 'a';
    }
    else {
      cVar3 = 'A';
    }
    *pcVar5 = cVar3;
    return cVar2;
  }
LAB_0c151ec2:
  if (param_3 == 0) {
    *pcVar4 = 'g';
    return cVar3;
  }
  *pcVar4 = 'G';
  return cVar3;
}


