// FUN_0c8fa5b8 @ 0xc8fa5b8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f0c0a) */
/* WARNING: Removing unreachable block (ram,0x0c8efcc0) */
/* WARNING: Removing unreachable block (ram,0x0c8efd40) */
/* WARNING: Removing unreachable block (ram,0x0c8efcde) */
/* WARNING: Removing unreachable block (ram,0x0c8efcfc) */
/* WARNING: Removing unreachable block (ram,0x0c8efd10) */
/* WARNING: Removing unreachable block (ram,0x0c8efd06) */
/* WARNING: Removing unreachable block (ram,0x0c8efd58) */
/* WARNING: Removing unreachable block (ram,0x0c8efd52) */
/* WARNING: Removing unreachable block (ram,0x0c8efd08) */

undefined4 FUN_0c8fa5b8(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = iRam20118f90;
  if (iRam20118f90 == 0) {
    uVar3 = FUN_0ca4ef40(3,0,0x2ccd1eec,0x2ccd1a58,0x2ce03248);
  }
  else {
    if (*(int *)(iRam20118f90 + 0x40) == 0) {
      uVar3 = FUN_0ca4ef40(6,0,0x2ccd1f10,0x2ccd1a58,0x2ce03248);
      return uVar3;
    }
    FUN_0ca4ef40(6,0,0x2ccd1f2c,0x2ccd1a58,0x2ce03248);
    iVar2 = FUN_0c8efd84(iVar1,*(undefined4 *)(iVar1 + 0x40),0,*(undefined4 *)(iVar1 + 0x10));
    if ((iVar2 == -1) && (iVar2 = FUN_0c8efbf0(iVar1), iVar2 == -1)) {
      *(undefined4 *)(iVar1 + 0x40) = 0;
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = FUN_0c8f0128(iVar1);
      *(undefined4 *)(iVar1 + 0x40) = 0;
      *(undefined4 *)(iVar1 + 0x44) = uVar3;
    }
  }
  return uVar3;
}


