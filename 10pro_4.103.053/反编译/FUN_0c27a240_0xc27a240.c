// FUN_0c27a240 @ 0xc27a240  (thumb)

void FUN_0c27a240(int param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x14);
  if (*(int *)(iVar1 + 200) != -1) {
    FUN_0ca1c120(*(undefined4 *)(iVar1 + 0xac),*(undefined4 *)(iVar1 + 0xc0));
    FUN_0ca1c120(*(undefined4 *)(iVar1 + 0xb4),*(undefined4 *)(iVar1 + 0xc4));
    FUN_0c278c40(*(undefined4 *)(iVar1 + 200));
    *(undefined4 *)(iVar1 + 200) = 0xffffffff;
  }
  if (*(int *)(iVar1 + 0x110) != -1) {
    FUN_0ca1c120(*(undefined4 *)(iVar1 + 0xf4),*(undefined4 *)(iVar1 + 0x108));
    FUN_0ca1c120(*(undefined4 *)(iVar1 + 0xfc),*(undefined4 *)(iVar1 + 0x10c));
    FUN_0c278c40(*(undefined4 *)(iVar1 + 0x110));
    *(undefined4 *)(iVar1 + 0x110) = 0xffffffff;
  }
  if (*(int *)(param_1 + 0x214) == -1) {
    return;
  }
  FUN_0c279000(param_1,param_1 + 0x1e8,1);
  FUN_0c278c40(*(undefined4 *)(param_1 + 0x214));
  *(undefined4 *)(param_1 + 0x214) = 0xffffffff;
  return;
}


