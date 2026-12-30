// get_scr_prev @ 0xc4052d4  (thumb)

void get_scr_prev(undefined4 param_1)

{
  char *pcVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  char acStack_131 [257];
  
  pcVar1 = acStack_131 + 1;
  FUN_0c130d20(6,0x2cb89054,0x2cb88b28,0x2cd1a13c,param_1);
  iVar2 = aKz(param_1,0x2cc2fd5c);
  if (iVar2 == 0) {
    puVar4 = (undefined4 *)FUN_0c1245bc();
    FUN_0c130d20(3,0x2cb89074,0x2cb88b28,0x2cd1a13c,*puVar4);
  }
  else {
    while (iVar3 = FUN_0c12b410(pcVar1,0x100,iVar2), iVar3 != 0) {
      iVar3 = func_0x0c4c85b0(pcVar1);
      if (acStack_131[iVar3] == '\n') {
        uVar5 = 0x2cb890ac;
      }
      else {
        uVar5 = 0x2cb890b8;
      }
      FUN_0c130d20(6,uVar5,0x2cb88b28,0x2cd1a13c,pcVar1);
    }
    FUN_0c12aea0(iVar2);
  }
  return;
}


