// FUN_0c493878 @ 0xc493878  (thumb)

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

undefined4 FUN_0c493878(int param_1,uint param_2)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int iStack_1c;
  
  iStack_1c = 0;
  if (**(byte **)(param_1 + 0xc) == param_2) {
    *(byte **)(param_1 + 0xc) = *(byte **)(param_1 + 0xc) + 1;
    uVar3 = (*(code *)&UNK_0c5119fd)();
    return uVar3;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x30);
  piVar2 = &iStack_1c;
  while( true ) {
    *(undefined4 *)(param_1 + 0x30) = 1;
    iVar1 = FUN_0c493388(param_1);
    *(undefined4 *)(param_1 + 0x30) = uVar3;
    if (iVar1 == 0) {
      return 0;
    }
    iVar1 = FUN_0c4919d8(param_1,0x2e,iVar1,0);
    *piVar2 = iVar1;
    piVar2 = (int *)(iVar1 + 0x10);
    if (iVar1 == 0) break;
    if (**(byte **)(param_1 + 0xc) == param_2) {
      *(byte **)(param_1 + 0xc) = *(byte **)(param_1 + 0xc) + 1;
      return iStack_1c;
    }
  }
  return 0;
}


