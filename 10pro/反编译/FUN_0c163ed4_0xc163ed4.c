// FUN_0c163ed4 @ 0xc163ed4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c163e5a) */
/* WARNING: Removing unreachable block (ram,0x0c163eba) */
/* WARNING: Removing unreachable block (ram,0x0c163ebe) */
/* WARNING: Removing unreachable block (ram,0x0c163e6a) */
/* WARNING: Removing unreachable block (ram,0x0c163e6e) */
/* WARNING: Removing unreachable block (ram,0x0c163e70) */
/* WARNING: Removing unreachable block (ram,0x0c163e78) */
/* WARNING: Removing unreachable block (ram,0x0c163e80) */
/* WARNING: Removing unreachable block (ram,0x0c163e8c) */
/* WARNING: Removing unreachable block (ram,0x0c163ea2) */
/* WARNING: Removing unreachable block (ram,0x0c163ec4) */
/* WARNING: Removing unreachable block (ram,0x0c163ea4) */
/* WARNING: Removing unreachable block (ram,0x0c163ea8) */

int FUN_0c163ed4(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c163434();
  if ((*(char *)(iVar1 + 2) == '\a') && (*(char *)(iVar1 + 0x7c) != -1)) {
    iVar3 = 2;
    while( true ) {
      if (param_2 == 0) {
        iVar2 = FUN_0c16e700();
      }
      else {
        iVar2 = FUN_0c16e75c(*(undefined1 *)(iVar1 + 0x7c));
      }
      if (iVar2 != 0) {
        return iVar2;
      }
      if (iVar3 == 1) break;
      iVar3 = 1;
    }
  }
  return 0;
}


