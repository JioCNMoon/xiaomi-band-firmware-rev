// FUN_0c31b64c @ 0xc31b64c  (thumb)

uint FUN_0c31b64c(undefined4 param_1,undefined4 param_2,int param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  undefined1 auStack_118 [256];
  
  FUN_0c12a8bc(auStack_118,0x100,0x2cb5c644,param_1,param_2);
  if (param_3 == 0) {
    iVar1 = FUN_0c135784(auStack_118,1);
    if (iVar1 != 0) {
      param_4 = 0xfffffffe;
    }
    return param_4;
  }
  iVar1 = FUN_0c110a98(auStack_118,0x401,0x1b6);
  if (iVar1 < 0) {
    piVar3 = (int *)FUN_0c1245bc();
    return -*piVar3;
  }
  uVar4 = 0;
  while( true ) {
    iVar2 = FUN_0c11129c(iVar1,param_3 + uVar4,param_4 - uVar4);
    if (iVar2 < 0) break;
    uVar4 = uVar4 + iVar2;
    if ((iVar2 == 0) || (param_4 <= uVar4)) goto LAB_0c31b6e0;
  }
  piVar3 = (int *)FUN_0c1245bc();
  if (*piVar3 != 4) {
    piVar3 = (int *)FUN_0c1245bc();
    iVar2 = *piVar3;
    FUN_0c0f9e48(iVar1);
    return -iVar2;
  }
LAB_0c31b6e0:
  FUN_0c0f9e48(iVar1);
  return uVar4;
}


