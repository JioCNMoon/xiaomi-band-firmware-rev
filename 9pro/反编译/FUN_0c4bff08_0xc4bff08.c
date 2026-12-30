// FUN_0c4bff08 @ 0xc4bff08  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c4bfa90) */
/* WARNING: Removing unreachable block (ram,0x0c4bfab6) */

undefined4 FUN_0c4bff08(int param_1,int param_2)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (puRam200edd9c != (undefined4 *)0x0) {
    if (param_2 == 0) {
      for (iVar1 = 0; iRam200edda0 != iVar1; iVar1 = iVar1 + 1) {
        if (puRam200edd9c[iVar1 * 3] == param_1) {
          return puRam200edd9c[iVar1 * 3 + 1];
        }
      }
    }
    else if (param_2 == 1) {
      puVar2 = puRam200edd9c;
      for (iVar1 = 0; iRam200edda0 != iVar1; iVar1 = iVar1 + 1) {
        if (puVar2[1] == param_1) {
          return *puVar2;
        }
        puVar2 = puVar2 + 3;
      }
    }
  }
  return 0xffffffff;
}


