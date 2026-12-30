// FUN_0c492b88 @ 0xc492b88  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c491ab0) */
/* WARNING: Removing unreachable block (ram,0x0c491a72) */
/* WARNING: Removing unreachable block (ram,0x0c491a84) */
/* WARNING: Removing unreachable block (ram,0x0c491a8c) */
/* WARNING: Removing unreachable block (ram,0x0c491aaa) */
/* WARNING: Removing unreachable block (ram,0x0c491a26) */
/* WARNING: Removing unreachable block (ram,0x0c491a2a) */
/* WARNING: Removing unreachable block (ram,0x0c4919e4) */
/* WARNING: Removing unreachable block (ram,0x0c4919e8) */
/* WARNING: Removing unreachable block (ram,0x0c491a96) */
/* WARNING: Removing unreachable block (ram,0x0c491a9c) */
/* WARNING: Removing unreachable block (ram,0x0c491aa4) */
/* WARNING: Removing unreachable block (ram,0x0c491aa8) */
/* WARNING: Removing unreachable block (ram,0x0c491a90) */
/* WARNING: Removing unreachable block (ram,0x0c491a94) */
/* WARNING: Removing unreachable block (ram,0x0c491a68) */
/* WARNING: Removing unreachable block (ram,0x0c4919fa) */
/* WARNING: Removing unreachable block (ram,0x0c4919fc) */
/* WARNING: Removing unreachable block (ram,0x0c491a04) */
/* WARNING: Removing unreachable block (ram,0x0c491a32) */

undefined4 FUN_0c492b88(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  if (**(char **)(param_1 + 0xc) == 'J') {
    *(char **)(param_1 + 0xc) = *(char **)(param_1 + 0xc) + 1;
  }
  else if (param_2 == 0) {
    iVar2 = FUN_0c492b00(param_1);
    goto joined_r0x0c492ba8;
  }
  iVar2 = FUN_0c4922cc(param_1);
  if (iVar2 == 0) {
    return 0;
  }
  iVar2 = FUN_0c492b00(param_1);
joined_r0x0c492ba8:
  if (iVar2 == 0) {
    return 0;
  }
  uVar1 = (*(code *)&UNK_0c5119fd)();
  return uVar1;
}


