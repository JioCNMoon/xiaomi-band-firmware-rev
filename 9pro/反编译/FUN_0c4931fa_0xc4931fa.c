// FUN_0c4931fa @ 0xc4931fa  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c491a68) */
/* WARNING: Removing unreachable block (ram,0x0c491aa4) */
/* WARNING: Removing unreachable block (ram,0x0c491aa8) */
/* WARNING: Removing unreachable block (ram,0x0c4919e4) */
/* WARNING: Removing unreachable block (ram,0x0c4919e8) */
/* WARNING: Removing unreachable block (ram,0x0c491a96) */
/* WARNING: Removing unreachable block (ram,0x0c491a9c) */
/* WARNING: Removing unreachable block (ram,0x0c491a26) */
/* WARNING: Removing unreachable block (ram,0x0c491a2a) */
/* WARNING: Removing unreachable block (ram,0x0c491a72) */
/* WARNING: Removing unreachable block (ram,0x0c491a84) */
/* WARNING: Removing unreachable block (ram,0x0c491a8c) */
/* WARNING: Removing unreachable block (ram,0x0c491a90) */
/* WARNING: Removing unreachable block (ram,0x0c491a94) */
/* WARNING: Removing unreachable block (ram,0x0c491aaa) */
/* WARNING: Removing unreachable block (ram,0x0c491ab0) */
/* WARNING: Removing unreachable block (ram,0x0c4919fc) */
/* WARNING: Removing unreachable block (ram,0x0c491a04) */
/* WARNING: Removing unreachable block (ram,0x0c4919fa) */
/* WARNING: Removing unreachable block (ram,0x0c491a32) */

undefined4 FUN_0c4931fa(int param_1,undefined4 param_2,undefined4 param_3,char *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iStack_14;
  
  uVar3 = *(undefined4 *)(param_1 + 0x28);
  if (*param_4 == 'E') {
    *(char **)(param_1 + 0xc) = param_4 + 1;
    uVar3 = (*(code *)&UNK_0c5119fd)();
    return uVar3;
  }
  piVar2 = &iStack_14;
  iStack_14 = 0;
  while( true ) {
    iVar1 = FUN_0c4931a0(param_1);
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_0c4919d8(param_1,0x2f,iVar1,0);
    *piVar2 = iVar1;
    piVar2 = (int *)(iVar1 + 0x10);
    if (iVar1 == 0) break;
    if (**(char **)(param_1 + 0xc) == 'E') {
      *(undefined4 *)(param_1 + 0x28) = uVar3;
      *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
      return iStack_14;
    }
  }
  return 0;
}


