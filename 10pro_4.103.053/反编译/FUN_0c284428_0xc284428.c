// FUN_0c284428 @ 0xc284428  (thumb)

void FUN_0c284428(int *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_14 [8];
  
  uVar1 = param_3 & 1;
  iVar2 = *(int *)(*param_1 + 100);
  if ((int)(param_3 << 0x1e) < 0) {
    uVar1 = uVar1 | 2;
  }
  FUN_0c2b6598(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(*param_1 + 0x60),uVar1,auStack_14);
  FUN_0c28436c(*(undefined4 *)(iVar2 + 0x10));
  return;
}


