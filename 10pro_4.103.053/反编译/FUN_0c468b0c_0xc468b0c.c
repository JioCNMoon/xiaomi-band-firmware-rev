// FUN_0c468b0c @ 0xc468b0c  (thumb)

void FUN_0c468b0c(int param_1,undefined4 param_2)

{
  int iVar1;
  
  iVar1 = func_0x0c597140(param_2,0x2cc12864);
  if (iVar1 == 0) {
    *(undefined1 *)(param_1 + 0xa9) = 1;
  }
  else {
    iVar1 = func_0x0c597140(param_2,0x2cbf0f7c);
    if (iVar1 == 0) {
      *(undefined1 *)(param_1 + 0xa9) = 2;
      return;
    }
  }
  return;
}


