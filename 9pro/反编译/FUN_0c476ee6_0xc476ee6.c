// FUN_0c476ee6 @ 0xc476ee6  (thumb)

void FUN_0c476ee6(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (((param_1 != (int *)0x0) && (iVar2 = *param_1, iVar2 != 0)) &&
     (iVar3 = *(int *)(iVar2 + 0x60), iVar3 != 0)) {
    iVar1 = FUN_0c0b8582(iVar2 + 0x6c,param_1);
    if (iVar1 != 0) {
      uVar4 = *(undefined4 *)(iVar3 + 8);
      lv_mem_buf_release(iVar2 + 0x6c,iVar1);
      FUN_0c0b66ba(uVar4,iVar1);
      if (param_1 == *(int **)(iVar2 + 0x58)) {
        *(undefined4 *)(iVar2 + 0x58) = 0;
        if (*(int *)(iVar2 + 0x6c) != 0) {
          *(undefined4 *)(iVar2 + 0x58) = *(undefined4 *)(*(int *)(iVar2 + 0x6c) + 8);
        }
      }
      FUN_0c0b6bf6(uVar4,param_1,iVar3);
    }
  }
  return;
}


