// FUN_0c4052d4 @ 0xc4052d4  (FUN_0c3a2658)

void FUN_0c4052d4(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char acStack_131 [257];
  
  pcVar1 = acStack_131 + 1;
  func_0x0c130d20(6,0x2cb89054,0x2cb88b28,0x2cd1a13c,param_1);
  iVar2 = func_0x0c12adcc(param_1,0x2cc2fd5c);
  if (iVar2 == 0) {
    puVar4 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb89074,0x2cb88b28,0x2cd1a13c,*puVar4);
  }
  else {
    while (iVar3 = func_0x0c12b410(pcVar1,0x100,iVar2), iVar3 != 0) {
      iVar3 = func_0x0c4c85b0(pcVar1);
      if (acStack_131[iVar3] == '\n') {
        uVar5 = 0x2cb890ac;
      }
      else {
        uVar5 = 0x2cb890b8;
      }
      func_0x0c130d20(6,uVar5,0x2cb88b28,0x2cd1a13c,pcVar1);
    }
    func_0x0c12aea0(iVar2);
  }
  return;
}


