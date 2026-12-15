// FUN_0c60a52c @ 0xc60a52c  (thumb)

/* WARNING: Possible PIC construction at 0x0c60a5ac: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c60a5b0) */

void FUN_0c60a52c(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int aiStack_40 [2];
  undefined1 auStack_38 [40];
  
  uVar2 = *(uint *)(param_3 + 0x20);
  if (uVar2 < 0x14) {
    iVar1 = uVar2 * 0x10;
    if (*(int *)(iVar1 + 0x20105334) == param_2 && *(int *)(uVar2 * 0x10 + 0x20105330) == param_1) {
      *(undefined4 *)(iVar1 + 0x20105330) = 0;
      *(undefined4 *)(iVar1 + 0x20105334) = 0;
      *(undefined4 *)(iVar1 + 0x20105338) = 0;
    }
  }
  iVar1 = FUN_0c60e8b8();
  if (iVar1 == 0) {
    aiStack_40[0] = iVar1;
    func_0x0c596958(auStack_38,param_3,0x28);
    iVar1 = FUN_0c8a68b8();
    if (iVar1 == 0) {
      if (aiStack_40[0] == 1) {
        iVar1 = FUN_0c9013f8();
        if (iVar1 != 0) goto SUB_0c596b38;
      }
      else {
        iVar1 = FUN_0c60ad50(auStack_38);
        if (iVar1 == 0) goto SUB_0c596b38;
      }
      FUN_0c60a438(aiStack_40);
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc482d0,0x2cc49d08);
  }
SUB_0c596b38:
  (*(code *)0x1c066089)(param_3);
  return;
}


