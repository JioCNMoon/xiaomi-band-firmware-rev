// FUN_0c49d318 @ 0xc49d318  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c49d29e) */
/* WARNING: Removing unreachable block (ram,0x0c49d2fe) */
/* WARNING: Removing unreachable block (ram,0x0c49d302) */
/* WARNING: Removing unreachable block (ram,0x0c49d2ae) */
/* WARNING: Removing unreachable block (ram,0x0c49d2b2) */
/* WARNING: Removing unreachable block (ram,0x0c49d2b4) */
/* WARNING: Removing unreachable block (ram,0x0c49d2bc) */
/* WARNING: Removing unreachable block (ram,0x0c49d2c4) */
/* WARNING: Removing unreachable block (ram,0x0c49d2d0) */
/* WARNING: Removing unreachable block (ram,0x0c49d2e6) */
/* WARNING: Removing unreachable block (ram,0x0c49d308) */
/* WARNING: Removing unreachable block (ram,0x0c49d2e8) */
/* WARNING: Removing unreachable block (ram,0x0c49d2ec) */

int FUN_0c49d318(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  iVar1 = FUN_0c49c880();
  if ((*(char *)(iVar1 + 2) == '\a') && (*(char *)(iVar1 + 0x7c) != -1)) {
    iVar3 = 2;
    while( true ) {
      if (param_2 == 0) {
        iVar2 = FUN_0c4ad1c8();
      }
      else {
        iVar2 = FUN_0c4ad224(*(undefined1 *)(iVar1 + 0x7c));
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


