/* luaopen_navigator @ 0xc5693e8 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void luaopen_navigator(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  int *unaff_r5;
  
  if (*unaff_r5 != 0) {
    return;
  }
  iVar4 = func_0x0c9e509c(_DAT_0c569428,_DAT_0c569424,0);
  uVar2 = _DAT_0c569428;
  uVar1 = _DAT_0c569424;
  *unaff_r5 = iVar4;
  uVar5 = func_0x0c9e50cc(uVar2,1,uVar1,0);
  uVar3 = uRam0c569438;
  uVar2 = uRam0c569434;
  uVar1 = uRam0c569430;
  *puRam0c56942c = uVar5;
  func_0x0c130d74(6,uVar3,uVar2,uVar1);
  return;
}

