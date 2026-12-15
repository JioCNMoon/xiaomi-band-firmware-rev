// FUN_0c8f15d8 @ 0xc8f15d8  (thumb)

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

undefined4 FUN_0c8f15d8(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (cRam2011870c == '\0') {
    return param_1;
  }
  iVar3 = *piRam20118708;
  if (iVar3 == 0) {
    uVar2 = FUN_0ca4ef40(3,0,0x2ccd1eec,0x2ccd1a58,0x2ce03248);
  }
  else {
    if (*(int *)(iVar3 + 0x40) == 0) {
      uVar2 = FUN_0ca4ef40(6,0,0x2ccd1f10,0x2ccd1a58,0x2ce03248);
      return uVar2;
    }
    FUN_0ca4ef40(6,0,0x2ccd1f2c,0x2ccd1a58,0x2ce03248);
    iVar1 = FUN_0c8efd84(iVar3,*(undefined4 *)(iVar3 + 0x40),0,*(undefined4 *)(iVar3 + 0x10));
    if ((iVar1 == -1) && (iVar1 = FUN_0c8efbf0(iVar3), iVar1 == -1)) {
      *(undefined4 *)(iVar3 + 0x40) = 0;
      uVar2 = 0xffffffff;
    }
    else {
      uVar2 = FUN_0c8f0128(iVar3);
      *(undefined4 *)(iVar3 + 0x40) = 0;
      *(undefined4 *)(iVar3 + 0x44) = uVar2;
    }
  }
  return uVar2;
}


