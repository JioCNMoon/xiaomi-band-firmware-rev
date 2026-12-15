// FUN_0c28c584 @ 0xc28c584  (thumb)

int FUN_0c28c584(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x10) != 0x1c4f)) {
    iVar2 = -2;
  }
  else {
    if (*(int *)(param_1 + 0x1c) != 0) {
      FUN_0c28eba4(param_1 + 0x6c);
      FUN_0ca57f88(*(undefined4 *)(param_1 + 0x28));
      FUN_0ca57f88(*(undefined4 *)(param_1 + 0x24));
    }
    iVar2 = *(int *)(param_1 + 100);
    if (iVar2 != -5) {
      iVar2 = 0;
    }
    FUN_0c28bfb8(param_1,0);
    FUN_0ca57f88(*(undefined4 *)(param_1 + 0x18));
    iVar1 = FUN_0ca2661c(*(undefined4 *)(param_1 + 0x14));
    FUN_0ca57f88(param_1);
    if (iVar1 != 0) {
      iVar2 = -1;
    }
  }
  return iVar2;
}


