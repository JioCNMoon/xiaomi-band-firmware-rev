// FUN_0c0a65a2 @ 0xc0a65a2  (thumb)

void FUN_0c0a65a2(int param_1)

{
  undefined1 uVar1;
  int iVar2;
  
  FUN_0c0a50d6(*(undefined4 *)(*(int *)(param_1 + 0x40) + 0x288));
  *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x288) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x28c) = 0;
  *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x294) =
       *(undefined4 *)(*(int *)(param_1 + 0x40) + 0x280);
  *(undefined1 *)(*(int *)(param_1 + 0x40) + 0x234) = 0;
  if (*(int *)(param_1 + 0x40) != 0) {
    lv_init(param_1);
  }
  ActSlpView(param_1,0);
  if ((*(int *)(param_1 + 0x80) == 0x16) && (**(char **)(param_1 + 0x78) == '\x14')) {
    uVar1 = 3;
    iVar2 = *(int *)(param_1 + 0x40);
  }
  else {
    uVar1 = 0;
    iVar2 = *(int *)(param_1 + 0x40);
  }
  *(undefined1 *)(iVar2 + 9) = uVar1;
  return;
}


