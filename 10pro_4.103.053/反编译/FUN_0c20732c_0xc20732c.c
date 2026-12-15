// FUN_0c20732c @ 0xc20732c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4ed46) */
/* WARNING: Removing unreachable block (ram,0x0ca4ed00) */
/* WARNING: Removing unreachable block (ram,0x0ca4ed08) */

char * FUN_0c20732c(void)

{
  char cVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  char *pcVar5;
  char *pcVar7;
  char *pcVar6;
  
  iVar2 = FUN_0ca3ffd0(0x2cbd9bec);
  if (iVar2 == 0) {
    pcVar3 = (char *)0x2cbd9bf0;
  }
  else {
    pcVar3 = (char *)FUN_0ca3ffd0(0x2cbd9bec);
  }
  iVar2 = 0x5f;
  pcVar7 = (char *)0x200d2c88;
  pcVar6 = pcVar3;
  do {
    pcVar5 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar4 = pcVar7 + 1;
    *pcVar7 = cVar1;
    if (cVar1 == '\0') {
      return pcVar5 + (-1 - (int)pcVar3);
    }
    iVar2 = iVar2 + -1;
    pcVar7 = pcVar4;
    pcVar6 = pcVar5;
  } while (iVar2 != 0);
  *pcVar4 = '\0';
  do {
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  return pcVar7 + (-1 - (int)pcVar3);
}


