// FUN_0c824654 @ 0xc824654  (thumb)

/* WARNING: Possible PIC construction at 0x0c823cc0: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c823cc4) */
/* WARNING: Removing unreachable block (ram,0x0c823ce0) */
/* WARNING: Removing unreachable block (ram,0x0c823cd4) */
/* WARNING: Removing unreachable block (ram,0x0c823bbc) */
/* WARNING: Removing unreachable block (ram,0x0c823bdc) */
/* WARNING: Removing unreachable block (ram,0x0c823be6) */
/* WARNING: Removing unreachable block (ram,0x0c823c1c) */
/* WARNING: Removing unreachable block (ram,0x0c823bec) */
/* WARNING: Removing unreachable block (ram,0x0c823bf4) */
/* WARNING: Removing unreachable block (ram,0x0c823bfc) */
/* WARNING: Removing unreachable block (ram,0x0c823bca) */

void FUN_0c824654(undefined4 param_1,int param_2)

{
  int iVar1;
  
  if (param_2 == 0) {
    return;
  }
  if (((cRam20115650 != '\0') && (cRam201155d0 != '\0')) &&
     (iVar1 = FUN_0ca4eea8(param_2,0x201155d0,0x40), iVar1 == 0)) {
    FUN_0c280a18(0x20115570);
    (*(code *)0x2767f5)(0x201155d0,0,0x40);
    return;
  }
  return;
}


