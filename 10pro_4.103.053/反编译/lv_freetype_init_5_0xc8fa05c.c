// lv_freetype_init_5 @ 0xc8fa05c  (thumb)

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

undefined4 lv_freetype_init_5(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  FUN_0ca4ef40(6,0,0x2ccd5368,0x2ccd5354,0x2ce048c0);
  uVar3 = FUN_0c8f0bc8(uRam20118f90,0);
  if (cRam2011870c == '\0') {
    return uVar3;
  }
  iVar2 = *piRam20118708;
  if (iVar2 == 0) {
    uVar3 = FUN_0ca4ef40(3,0,0x2ccd1eec,0x2ccd1a58,0x2ce03248);
  }
  else {
    if (*(int *)(iVar2 + 0x40) == 0) {
      uVar3 = FUN_0ca4ef40(6,0,0x2ccd1f10,0x2ccd1a58,0x2ce03248);
      return uVar3;
    }
    FUN_0ca4ef40(6,0,0x2ccd1f2c,0x2ccd1a58,0x2ce03248);
    iVar1 = FUN_0c8efd84(iVar2,*(undefined4 *)(iVar2 + 0x40),0,*(undefined4 *)(iVar2 + 0x10));
    if ((iVar1 == -1) && (iVar1 = FUN_0c8efbf0(iVar2), iVar1 == -1)) {
      *(undefined4 *)(iVar2 + 0x40) = 0;
      uVar3 = 0xffffffff;
    }
    else {
      uVar3 = FUN_0c8f0128(iVar2);
      *(undefined4 *)(iVar2 + 0x40) = 0;
      *(undefined4 *)(iVar2 + 0x44) = uVar3;
    }
  }
  return uVar3;
}


