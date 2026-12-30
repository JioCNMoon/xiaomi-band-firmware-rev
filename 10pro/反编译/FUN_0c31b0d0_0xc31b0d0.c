// FUN_0c31b0d0 @ 0xc31b0d0  (thumb)

undefined4 FUN_0c31b0d0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  char *pcStack_124;
  char acStack_120 [260];
  
  iVar1 = NMkh();
  if (iVar1 == 0) {
    iVar1 = FUN_0c31a854(param_1,acStack_120,0xff);
    if (iVar1 < 1) {
      return param_3;
    }
    acStack_120[iVar1] = '\0';
  }
  else {
    uVar2 = func_0x0c4c85b0();
    if (0xfe < uVar2) {
      return param_3;
    }
    func_0x0c4c8db0(acStack_120,iVar1,uVar2 + 1);
  }
  puVar3 = (undefined4 *)FUN_0c1245bc();
  *puVar3 = 0;
  uVar4 = FUN_0c12c240(acStack_120,&pcStack_124);
  piVar5 = (int *)FUN_0c1245bc();
  if (((*piVar5 == 0) && (*pcStack_124 == '\0')) && (pcStack_124 != acStack_120)) {
    return uVar4;
  }
  return param_3;
}


