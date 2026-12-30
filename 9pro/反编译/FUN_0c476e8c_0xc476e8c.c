// FUN_0c476e8c @ 0xc476e8c  (thumb)

void FUN_0c476e8c(int param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  if ((param_1 != 0) && (*(int *)(param_1 + 0x60) != 0)) {
    *(int *)(*(int *)(param_1 + 0x80) + 0x40) = *(int *)(*(int *)(param_1 + 0x80) + 0x40) + -1;
    if (*(int *)(*(int *)(param_1 + 0x80) + 0x40) < 1) {
      iVar2 = *(int *)(param_1 + 0x60);
      iVar1 = FUN_0c0b8582(iVar2 + 0x10,param_1);
      uVar3 = *(undefined4 *)(iVar2 + 8);
      if (iVar1 != 0) {
        lv_mem_buf_release(iVar2 + 0x10,iVar1);
        FUN_0c0b66ba(uVar3,iVar1);
        FUN_0c0b9f60(uVar3,param_1,iVar2);
      }
    }
  }
  return;
}


