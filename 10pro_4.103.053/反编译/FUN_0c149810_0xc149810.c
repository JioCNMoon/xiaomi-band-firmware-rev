// FUN_0c149810 @ 0xc149810  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c149884) */
/* WARNING: Removing unreachable block (ram,0x0c17591c) */
/* WARNING: Removing unreachable block (ram,0x0c175926) */
/* WARNING: Removing unreachable block (ram,0x0c175908) */
/* WARNING: Removing unreachable block (ram,0x0c175906) */
/* WARNING: Removing unreachable block (ram,0x0c17593a) */

int FUN_0c149810(void)

{
  int iVar1;
  
  if (iRam2010143c != 0) {
    FUN_0c175ce8(3,0x2cbdaf5c,0x2b,0x2cd8147c);
    FUN_0c173b98();
    iVar1 = (**(code **)(iRam2010143c + 4))(iRam2010143c,0x10);
    if (iVar1 != 0) {
      FUN_0c17a1f8(iVar1,0,0x10);
    }
    return iVar1;
  }
  iRam2010143c = FUN_0c1758a0(8,0x3000);
  return iRam2010143c;
}


