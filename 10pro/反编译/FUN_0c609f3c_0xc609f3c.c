// FUN_0c609f3c @ 0xc609f3c  (thumb)

void FUN_0c609f3c(int param_1,int param_2)

{
  undefined1 uVar1;
  
  if (param_2 == 0) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0x11;
  }
  *(undefined1 *)(*(int *)(param_1 + 0xc) + 8) = uVar1;
  *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
  return;
}


