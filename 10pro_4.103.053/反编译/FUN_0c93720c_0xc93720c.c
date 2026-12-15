// FUN_0c93720c @ 0xc93720c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c93724e) */
/* WARNING: Removing unreachable block (ram,0x0c93729e) */
/* WARNING: Removing unreachable block (ram,0x0c937264) */
/* WARNING: Removing unreachable block (ram,0x0c93726e) */
/* WARNING: Removing unreachable block (ram,0x0c93726a) */
/* WARNING: Removing unreachable block (ram,0x0c9372a0) */
/* WARNING: Removing unreachable block (ram,0x0c9372aa) */
/* WARNING: Removing unreachable block (ram,0x0c937280) */
/* WARNING: Removing unreachable block (ram,0x0c9372b4) */
/* WARNING: Removing unreachable block (ram,0x0c9372a6) */
/* WARNING: Removing unreachable block (ram,0x0c9372a8) */

int FUN_0c93720c(int param_1,int param_2)

{
  int iVar1;
  
  iVar1 = FUN_0ca420f4(0x2011b3d0);
  if (iVar1 != 0) {
    if ((param_1 == 0) && (param_2 != 0)) {
      FUN_0ca3dfe4(0x2cbc18d8,0x152,0);
      FUN_0ca4209c(0x2011b3d0);
      return 0;
    }
    iVar1 = FUN_0ca42108(0x2011b3d0,iRam2011b3dc,param_1,param_2);
    iRam2011b3dc = iRam2011b3dc + iVar1;
  }
  return iVar1;
}


