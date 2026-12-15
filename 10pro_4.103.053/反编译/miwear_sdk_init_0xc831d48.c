// miwear_sdk_init @ 0xc831d48  (thumb)

/* WARNING: Removing unreachable block (ram,0x0ca4ed46) */
/* WARNING: Removing unreachable block (ram,0x0ca4ed00) */
/* WARNING: Removing unreachable block (ram,0x0ca4ed08) */

char * miwear_sdk_init(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  int iVar4;
  char *pcVar5;
  char *pcVar7;
  char *pcVar6;
  
  pcVar2 = (char *)func_0x0c5970e0(param_2);
  if (pcVar2 == (char *)0x0) {
    pcVar2 = (char *)0x2ccef414;
  }
  iVar4 = 0x3f;
  pcVar7 = (char *)0x2011594c;
  pcVar6 = pcVar2;
  do {
    pcVar5 = pcVar6 + 1;
    cVar1 = *pcVar6;
    pcVar3 = pcVar7 + 1;
    *pcVar7 = cVar1;
    if (cVar1 == '\0') {
      return pcVar5 + (-1 - (int)pcVar2);
    }
    iVar4 = iVar4 + -1;
    pcVar7 = pcVar3;
    pcVar6 = pcVar5;
  } while (iVar4 != 0);
  *pcVar3 = '\0';
  do {
    pcVar7 = pcVar5 + 1;
    cVar1 = *pcVar5;
    pcVar5 = pcVar7;
  } while (cVar1 != '\0');
  return pcVar7 + (-1 - (int)pcVar2);
}


