// sleep_hrv_switch @ 0xc6bc855  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void sleep_hrv_switch(void)

{
  int *piVar1;
  char *pcVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  pcVar2 = _DAT_0c6bc90c;
  piVar1 = _DAT_0c6bc8f0;
  iVar3 = (**(code **)(*_DAT_0c6bc8f0 + 0x34))();
  if (*pcVar2 == '\0') {
    if (iVar3 != 0) {
      func_0x0c6bdc34(5,0);
      func_0x0c8a991c(_DAT_0c6bc8f4);
      iVar4 = (**(code **)(*piVar1 + 0x30))(0,1);
      if (((iVar4 != 0) && (iVar5 = (**(code **)(*piVar1 + 0x54))(), iVar5 != 0)) &&
         (iVar4 = (**(code **)(*piVar1 + 0x40))(iVar4,0), iVar4 == 0)) {
        func_0x0ca4ef40(6,0,_DAT_0c6bc900,_DAT_0c6bc8fc,_DAT_0c6bc8f8);
        func_0x0c8f7474(_DAT_0c6bc904,0,0);
      }
    }
  }
  else if (iVar3 == 0) {
    func_0x0c8f7474(_DAT_0c6bc908,0,0);
    *pcVar2 = '\0';
    return;
  }
  *pcVar2 = (char)iVar3;
  return;
}


