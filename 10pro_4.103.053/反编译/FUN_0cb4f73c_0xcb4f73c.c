// FUN_0cb4f73c @ 0xcb4f73c  (thumb)

undefined4 FUN_0cb4f73c(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x90) == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    FUN_0cb59be2(*(int *)(param_1 + 0x90),1,param_1 + 0x9e,param_1 + 0x100,
                 *(undefined1 *)(param_1 + 0x94));
    uVar1 = 0;
    *(undefined2 *)(param_1 + 0x98) = 0x140;
    *(undefined2 *)(param_1 + 0x96) = 0;
  }
  return uVar1;
}


