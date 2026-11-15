//  @ 0xc358bcc  (thumb)

void FUN_0c358bcc(undefined4 param_1,int param_2)

{
  int iVar1;
  char *pcVar2;
  int *piVar3;
  int iVar4;
  char *pcVar5;
  undefined1 auStack_128 [260];
  
  iVar1 = func_0x0c064138();
  if (iVar1 == 0) {
    piVar3 = (int *)func_0x0c064120();
    *(int *)(param_2 + 0x44) = -*piVar3;
    func_0x0c35e5e0(3,0x2c70b009,0x2c70affc,0x2a6,auStack_128);
  }
  else {
    while (pcVar2 = (char *)func_0x0c064198(iVar1), pcVar2 != (char *)0x0) {
      pcVar5 = pcVar2 + 1;
      iVar4 = func_0x0c434c78(pcVar5,0x2c62b00f);
      if ((iVar4 != 0) && (iVar4 = func_0x0c434c78(pcVar5,0x2c6f6a08), iVar4 != 0)) {
        func_0x0c068350(auStack_128,0x100,0x2c70ab86,param_1,pcVar5);
        if ((*pcVar2 == '\x04') && (*(int *)(param_2 + 0x48) == 1)) {
          FUN_0c358bcc(auStack_128,param_2);
        }
        else {
          func_0x0c2ffe00(auStack_128);
        }
      }
    }
    func_0x0c064170(iVar1);
    func_0x0c2ff774(param_1);
  }
  return;
}


