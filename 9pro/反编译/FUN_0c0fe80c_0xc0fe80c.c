// FUN_0c0fe80c @ 0xc0fe80c  (thumb)

void FUN_0c0fe80c(int param_1,int param_2,int param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  
  uVar5 = param_3 - *(int *)(param_1 + 0x18);
  iVar4 = *(int *)(param_1 + 0x10) + -1;
  if ((0x7f < (int)((uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f))) ||
     (bVar1 = *(byte *)(param_1 + 0x35), *(byte *)(param_1 + 0x35) = bVar1 + 1, 0x78 < bVar1)) {
    iVar2 = confirm_btn_click_handler
                      (*(undefined4 *)(*(int *)(param_1 + 8) + 0x34),*(undefined4 *)(param_2 + 0x44)
                       ,*(undefined4 *)(param_1 + 0x24),param_2 + 0x24,8,0x1fffffff,0x2c64a9a5);
    *(int *)(param_2 + 0x44) = iVar2;
    uVar5 = 0xffffff80;
    *(int *)(iVar2 + *(int *)(param_1 + 0x24) * 8) = iVar4;
    iVar3 = *(int *)(param_2 + 0x44);
    iVar2 = *(int *)(param_1 + 0x24);
    *(int *)(param_1 + 0x24) = iVar2 + 1;
    *(int *)(iVar3 + iVar2 * 8 + 4) = param_3;
    *(undefined1 *)(param_1 + 0x35) = 0;
  }
  iVar2 = confirm_btn_click_handler
                    (*(undefined4 *)(*(int *)(param_1 + 8) + 0x34),*(undefined4 *)(param_2 + 0x40),
                     iVar4,param_2 + 0x18,1,0x7fffffff,0x2c64b28d);
  *(int *)(param_2 + 0x40) = iVar2;
  *(char *)(iVar2 + iVar4) = (char)uVar5;
  *(int *)(param_1 + 0x18) = param_3;
  return;
}


