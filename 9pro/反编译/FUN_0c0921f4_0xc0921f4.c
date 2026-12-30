// FUN_0c0921f4 @ 0xc0921f4  (thumb)

void FUN_0c0921f4(int *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_14 [8];
  
  iVar2 = *(int *)(*param_1 + 0x60);
  uVar1 = param_3 & 1;
  if ((int)(param_3 << 0x1e) < 0) {
    uVar1 = uVar1 | 2;
  }
  FUN_0c475f38(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(*param_1 + 0x5c),uVar1,auStack_14);
  FUN_0c092094(*(undefined4 *)(iVar2 + 0x10));
  return;
}


