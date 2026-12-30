// l0R @ 0xc226a84  (thumb)

void l0R(int *param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  int iVar2;
  undefined1 auStack_14 [8];
  
  uVar1 = param_3 & 1;
  iVar2 = *(int *)(*param_1 + 0x90);
  if ((int)(param_3 << 0x1e) < 0) {
    uVar1 = uVar1 | 2;
  }
  FUN_0c259248(*(undefined4 *)(iVar2 + 0x10),*(undefined4 *)(*param_1 + 0x8c),uVar1,auStack_14);
  FUN_0c22690c(*(undefined4 *)(iVar2 + 0x10));
  return;
}


