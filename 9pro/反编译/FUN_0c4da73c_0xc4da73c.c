// FUN_0c4da73c @ 0xc4da73c  (thumb)

undefined4 FUN_0c4da73c(int param_1)

{
  undefined2 uVar1;
  int iVar2;
  
  uVar1 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x2c) + 0x2f4) + 0xe);
  iVar2 = FUN_0c4ca1c8(0x2c7b98bc);
  if (iVar2 == 0) {
    return 0;
  }
  draw_alipay_select_list
            (0x2c7b98c8,0x2c7bade4,uVar1,*(undefined1 *)(param_1 + 10),
             *(undefined1 *)(param_1 + 0xe));
  return 0;
}


