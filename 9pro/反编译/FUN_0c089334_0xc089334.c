// FUN_0c089334 @ 0xc089334  (thumb)

void FUN_0c089334(int param_1)

{
  undefined4 uVar1;
  
  if (param_1 != 0) {
    if (*(int *)(param_1 + 0x23c) != 0) {
      *(undefined1 *)(param_1 + 0x238) = 1;
      uVar1 = FUN_0c064cc0(3,0);
      FUN_0c0647a0(*(undefined4 *)(param_1 + 0x23c),3);
      inject_libuv_memfunc(*(undefined4 *)(param_1 + 0x23c),0);
      *(undefined4 *)(param_1 + 0x23c) = 0;
      FUN_0c064cc0(3,uVar1);
    }
    if (*(int *)(param_1 + 4) != 0) {
      FUN_0c2fdba4();
    }
    FUN_0c070790(param_1);
  }
  return;
}


