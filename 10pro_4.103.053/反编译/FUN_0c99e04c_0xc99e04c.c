// FUN_0c99e04c @ 0xc99e04c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9a975c) */
/* WARNING: Removing unreachable block (ram,0x0c9a97c2) */
/* WARNING: Removing unreachable block (ram,0x0c9a97ca) */
/* WARNING: Removing unreachable block (ram,0x0c9a97d0) */
/* WARNING: Removing unreachable block (ram,0x0c9a97d4) */
/* WARNING: Removing unreachable block (ram,0x0c9a97de) */
/* WARNING: Removing unreachable block (ram,0x0c9a97e8) */
/* WARNING: Removing unreachable block (ram,0x0c9a9772) */
/* WARNING: Removing unreachable block (ram,0x0c9a97fa) */
/* WARNING: Removing unreachable block (ram,0x0c9a9778) */
/* WARNING: Removing unreachable block (ram,0x0c9a9780) */
/* WARNING: Removing unreachable block (ram,0x0c9a9788) */
/* WARNING: Removing unreachable block (ram,0x0c9a9794) */
/* WARNING: Removing unreachable block (ram,0x0c9a979c) */
/* WARNING: Removing unreachable block (ram,0x0c9a9806) */
/* WARNING: Removing unreachable block (ram,0x0c9a9816) */
/* WARNING: Removing unreachable block (ram,0x0c9a97b6) */
/* WARNING: Removing unreachable block (ram,0x0c9a981e) */
/* WARNING: Removing unreachable block (ram,0x0c9a97b8) */
/* WARNING: Removing unreachable block (ram,0x0c9a97fe) */

void FUN_0c99e04c(undefined4 param_1,int param_2,undefined1 *param_3)

{
  int iVar1;
  undefined1 auStack_bc [4];
  int iStack_b8;
  undefined2 uStack_b4;
  
  if (param_2 == 0x6003) {
    iVar1 = *(int *)(param_3 + 4);
    if (iVar1 != 0) {
      auStack_bc[0] = *param_3;
      iStack_b8 = *(ushort *)(iVar1 + 4) + 8 + iVar1;
      uStack_b4 = *(undefined2 *)(iVar1 + 2);
      (*pcRam2011e79c)(9,auStack_bc);
      FUN_0c99cc54(iVar1);
    }
    return;
  }
  if (param_2 == 0x6002) {
    uRam2011f190 = 0;
    return;
  }
  return;
}


