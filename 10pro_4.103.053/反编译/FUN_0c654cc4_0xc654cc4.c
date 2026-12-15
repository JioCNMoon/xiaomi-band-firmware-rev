// FUN_0c654cc4 @ 0xc654cc4  (thumb)

void FUN_0c654cc4(int param_1)

{
  undefined4 uVar1;
  
  if (*(int *)(param_1 + 0x98) != 0) {
    return;
  }
  *(undefined1 *)(param_1 + 0x9d) = 1;
  func_0x0c596508(param_1 + 0x78);
  uVar1 = func_0x0c596ed8(0xc654b99,500,param_1);
  *(undefined4 *)(param_1 + 0x98) = uVar1;
  return;
}


