// FUN_0c31afe0 @ 0xc31afe0  (thumb)

undefined4 FUN_0c31afe0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  char *pcStack_11c;
  char acStack_118 [256];
  
  iVar1 = NMkh();
  if (iVar1 == 0) {
    iVar1 = FUN_0c31a854(param_1,acStack_118,0xff);
    if (iVar1 < 1) {
      return param_2;
    }
    acStack_118[iVar1] = '\0';
  }
  else {
    uVar2 = func_0x0c4c85b0();
    if (0xfe < uVar2) {
      return param_2;
    }
    func_0x0c4c8db0(acStack_118,iVar1,uVar2 + 1);
  }
  puVar3 = (undefined4 *)FUN_0c1245bc();
  *puVar3 = 0;
  uVar4 = sgateway(acStack_118,&pcStack_11c);
  piVar5 = (int *)FUN_0c1245bc();
  if (((*piVar5 == 0) && (*pcStack_11c == '\0')) && (pcStack_11c != acStack_118)) {
    return uVar4;
  }
  return param_2;
}


