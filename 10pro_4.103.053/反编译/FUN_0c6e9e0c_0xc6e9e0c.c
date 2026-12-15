// FUN_0c6e9e0c @ 0xc6e9e0c  (thumb)

void FUN_0c6e9e0c(undefined4 *param_1)

{
  char *pcVar1;
  int *piVar2;
  int iVar3;
  undefined1 auStack_110 [29];
  char cStack_f3;
  char acStack_f2 [226];
  
  if (param_1 == (undefined4 *)0x0) {
    return;
  }
  piVar2 = (int *)*param_1;
  if (piVar2 != (int *)0x0) {
    iVar3 = piVar2[1];
    if ((iVar3 == 0) || (*piVar2 == 0)) {
      FUN_0ca4ef40(3,0,0x2cc74d08,0x2cc74620,0x2cdd3f34,iVar3);
      return;
    }
    func_0x0c595e00(auStack_110,0,0x100);
    FUN_0ca46938(auStack_110,0x100,0x2cbf3b7c,0x2cc74bbc,iVar3);
    pcVar1 = &cStack_f3;
    do {
      pcVar1 = pcVar1 + 1;
      if (*pcVar1 == '.') {
        *pcVar1 = '_';
      }
    } while (pcVar1 != acStack_f2 + 0xe1);
    FUN_0ca4ec80(auStack_110,0x2cc88768,0x100);
    FUN_0c8fcac8(*piVar2,auStack_110);
    FUN_0ca4ef40(6,0,0x2cc74d30,0x2cc74620,0x2cdd3f34,auStack_110);
  }
  return;
}


