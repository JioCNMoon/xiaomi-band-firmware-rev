// __hwtimer_start_int @ 0xc5fba91  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void __hwtimer_start_int(void)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  
  pcVar2 = _DAT_0c5fbad0;
  cVar1 = *_DAT_0c5fbad0;
  *_DAT_0c5fbad0 = cVar1 + '\x01';
  if ((char)(cVar1 + '\x01') == '\x01') {
    iVar6 = func_0x0c8ee498(_DAT_0c5fbad8,_DAT_0c5fbad4,0);
    *_DAT_0c5fbadc = iVar6;
    uVar5 = _DAT_0c5fbae8;
    uVar4 = _DAT_0c5fbae4;
    uVar3 = _DAT_0c5fbae0;
    if (iVar6 == 0) {
      *pcVar2 = '\0';
      func_0x0ca4ef40(3,0,uVar5,uVar4,uVar3);
    }
  }
  return;
}


