// FUN_0c16256c @ 0xc16256c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c15fd16) */
/* WARNING: Removing unreachable block (ram,0x0c15fd40) */
/* WARNING: Removing unreachable block (ram,0x0c15fd52) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c16256c(void)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  
  puVar3 = puRam200f89f4;
  if (puRam200f89f4 == (undefined4 *)0x0) {
    return 0;
  }
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getCurrentExceptionNumber();
    uVar4 = uVar4 & 0x1f;
  }
  if ((uVar4 == 0) && (iVar2 = FUN_0c145f60(), iVar2 == 0)) {
    if (puVar3 == (undefined4 *)0x0) {
      uVar5 = 0xfffffffc;
    }
    else {
      iVar2 = FUN_0c129b1c(*puVar3);
      uVar5 = 0;
      if (iVar2 != 0) {
        puVar3 = (undefined4 *)FUN_0c1245bc();
        FUN_0c130d20(3,0x2cccb4f1,0x2ccd3ba1,iVar2,*puVar3);
      }
    }
  }
  else {
    FUN_0c130d20(3,_coefficients,0x2ccd3ba1);
    uVar5 = 0xfffffffa;
    FUN_0c15f7a4();
  }
  return uVar5;
}


