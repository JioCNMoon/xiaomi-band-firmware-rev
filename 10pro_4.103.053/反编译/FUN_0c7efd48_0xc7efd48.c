// FUN_0c7efd48 @ 0xc7efd48  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8f7496) */
/* WARNING: Removing unreachable block (ram,0x0c8f749e) */
/* WARNING: Removing unreachable block (ram,0x0c8f74d4) */
/* WARNING: Removing unreachable block (ram,0x0c8f74b2) */
/* WARNING: Removing unreachable block (ram,0x0c8f74e6) */

int FUN_0c7efd48(int param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  if ('\x06' < *(char *)(param_1 + 0x14)) {
    FUN_0c8f8cd0(0x2cc533a8,6);
    puVar1 = (undefined4 *)FUN_0ca57fd4(0xc);
    if (puVar1 == (undefined4 *)0x0) {
      iVar2 = -1;
    }
    else {
      *puVar1 = 0x160014;
      puVar1[1] = 2;
      puVar1[2] = 0;
      iVar2 = FUN_0c8f71f0();
      FUN_0ca57f88(puVar1);
    }
    return iVar2;
  }
  return param_1;
}


