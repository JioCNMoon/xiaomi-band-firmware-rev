// FUN_0c762814 @ 0xc762814  (thumb)

void FUN_0c762814(int param_1,undefined4 param_2)

{
  int iVar1;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cbe2cf8,0x2cddba9c,0x2cc8ab98);
  }
  else if ((*(int *)(param_1 + 0xc) != 0) && (*(char *)(*(int *)(param_1 + 0xc) + 8) != '\0')) {
    iVar1 = func_0x0c596428(param_2);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    uRam2010dff8 = (char)iVar1;
    return;
  }
  return;
}


