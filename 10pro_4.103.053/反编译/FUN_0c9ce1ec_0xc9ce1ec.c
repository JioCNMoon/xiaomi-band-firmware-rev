// FUN_0c9ce1ec @ 0xc9ce1ec  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9cb294) */
/* WARNING: Removing unreachable block (ram,0x0c9cb2c0) */
/* WARNING: Removing unreachable block (ram,0x0c9cb2d2) */

undefined4 FUN_0c9ce1ec(void)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  
  puVar3 = puRam20121944;
  if (puRam20121944 == (undefined4 *)0x0) {
    return 0;
  }
  uVar4 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar4 = getCurrentExceptionNumber();
    uVar4 = uVar4 & 0x1f;
  }
  if ((uVar4 == 0) && (iVar2 = FUN_0ca6711c(), iVar2 == 0)) {
    if (puVar3 == (undefined4 *)0x0) {
      uVar5 = 0xfffffffc;
    }
    else {
      iVar2 = FUN_0ca4584c(*puVar3);
      uVar5 = 0;
      if (iVar2 != 0) {
        puVar3 = (undefined4 *)FUN_0ca40254();
        FUN_0ca4ef40(3,0,0x2ce13afd,0x2ce1d160,iVar2,*puVar3);
      }
    }
  }
  else {
    FUN_0ca4ef40(3,0,0x2ce13b83,0x2ce1d160);
    uVar5 = 0xfffffffa;
    FUN_0c9cada8();
  }
  return uVar5;
}


