// FUN_0c98f77c @ 0xc98f77c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c990aba) */
/* WARNING: Removing unreachable block (ram,0x0c990ae0) */
/* WARNING: Removing unreachable block (ram,0x0c990ac0) */
/* WARNING: Removing unreachable block (ram,0x0c990ae6) */

undefined2 FUN_0c98f77c(int *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = iRam2011db34;
  if (((param_1 == (int *)0x0) || (param_2 == 0)) || (param_3 == 0)) {
    return 0x901;
  }
  if (*(char *)(iRam2011db34 + 0x11) != '\0') {
    return 0x96f;
  }
  if ((*param_1 != 0) && (param_1[1] != 0)) {
    *(int *)(iRam2011db34 + 0x24) = *param_1;
    iVar2 = param_1[1];
    *(undefined4 *)(iVar1 + 0x1c) = 0;
    *(undefined4 *)(iVar1 + 0x20) = 0;
    *(undefined1 *)(iVar1 + 0x234) = 0;
    *(int *)(iVar1 + 0x28) = iVar2;
    *(int *)(iVar1 + 0x14) = param_2;
    *(int *)(iVar1 + 0x18) = param_3;
    *(undefined1 *)(iVar1 + 0x232) = 0xf2;
    if (iVar1 == 0) {
      return 0x901;
    }
    if (*(char *)(iVar1 + 0x12) != '\0') {
      return 0x9ff;
    }
    *(undefined1 *)(iVar1 + 0x12) = 6;
    *(undefined1 *)(iVar1 + 0x11) = 1;
    FUN_0c9902e4();
    return *(undefined2 *)(iVar1 + 0x230);
  }
  return 0x901;
}


