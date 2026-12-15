// FUN_0c9cfbf8 @ 0xc9cfbf8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9cfb7e) */
/* WARNING: Removing unreachable block (ram,0x0c9cfbde) */
/* WARNING: Removing unreachable block (ram,0x0c9cfbe2) */
/* WARNING: Removing unreachable block (ram,0x0c9cfb8e) */
/* WARNING: Removing unreachable block (ram,0x0c9cfb92) */
/* WARNING: Removing unreachable block (ram,0x0c9cfb94) */
/* WARNING: Removing unreachable block (ram,0x0c9cfb9c) */
/* WARNING: Removing unreachable block (ram,0x0c9cfba4) */
/* WARNING: Removing unreachable block (ram,0x0c9cfbb0) */
/* WARNING: Removing unreachable block (ram,0x0c9cfbc6) */
/* WARNING: Removing unreachable block (ram,0x0c9cfbe8) */
/* WARNING: Removing unreachable block (ram,0x0c9cfbc8) */
/* WARNING: Removing unreachable block (ram,0x0c9cfbcc) */

int FUN_0c9cfbf8(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c9cf0f4();
  if ((*(char *)(iVar1 + 2) == '\a') && (*(char *)(iVar1 + 0x7c) != -1)) {
    iVar3 = 2;
    while( true ) {
      if (param_2 == 0) {
        iVar2 = FUN_0c9dad04();
      }
      else {
        iVar2 = FUN_0c9dad68(*(undefined1 *)(iVar1 + 0x7c));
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


