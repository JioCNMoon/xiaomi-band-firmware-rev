// board_temp @ 0xc7cf4b0  (thumb)

void board_temp(int param_1,undefined4 param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = *(int *)(param_1 + 0xc);
  if (iVar2 != 0) {
    uVar1 = func_0x0c596428(param_2);
    *(undefined1 *)(iVar2 + 0x6c) = uVar1;
  }
  return;
}


