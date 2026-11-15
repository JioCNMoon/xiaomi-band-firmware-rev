/* setlogmask @ 0xc70eec4 */

undefined4 setlogmask(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  code *unaff_r5;
  undefined4 uStack00000004;
  
  uVar2 = *(uint *)(param_1 + 0xc);
  if (unaff_r5 == (code *)0x0) {
LAB_0c70eee4:
    *(uint *)(param_1 + 0xc) = uVar2 + 8;
    return 1;
  }
  if ((uVar2 < 0xfffffff8) && (uVar2 + 8 <= *(uint *)(param_1 + 8))) {
    uStack00000004 = param_2;
    iVar1 = (*unaff_r5)();
    if (iVar1 != 0) {
      uVar2 = *(uint *)(param_1 + 0xc);
      goto LAB_0c70eee4;
    }
    iVar1 = *(int *)(param_1 + 0x10);
    if (*(int *)(param_1 + 0x10) == 0) {
      iVar1 = iRam0c70ef14;
    }
    *(int *)(param_1 + 0x10) = iVar1;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x10);
    if (*(int *)(param_1 + 0x10) == 0) {
      iVar1 = iRam0c70ef10;
    }
    *(int *)(param_1 + 0x10) = iVar1;
  }
  return 0;
}

