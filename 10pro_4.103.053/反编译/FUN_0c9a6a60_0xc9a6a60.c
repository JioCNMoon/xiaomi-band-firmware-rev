// FUN_0c9a6a60 @ 0xc9a6a60  (thumb)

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

void FUN_0c9a6a60(undefined4 param_1,int param_2,char *param_3)

{
  int iVar1;
  char acStack_bc [4];
  int iStack_b8;
  undefined2 uStack_b4;
  
  if (param_2 != 0x6003) {
    if (param_2 == 0x6002) {
      uRam2011f190 = 0;
      return;
    }
    return;
  }
  acStack_bc[0] = *param_3;
  if ((acStack_bc[0] != '\0') && (acStack_bc[0] != -0x1b)) {
    return;
  }
  iVar1 = *(int *)(param_3 + 4);
  if (iVar1 != 0) {
    iStack_b8 = *(ushort *)(iVar1 + 4) + 8 + iVar1;
    uStack_b4 = *(undefined2 *)(iVar1 + 2);
    FUN_0c99e1dc(9,acStack_bc);
    FUN_0c99cc54(iVar1);
  }
  return;
}


