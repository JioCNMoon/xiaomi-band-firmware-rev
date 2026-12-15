// FUN_0ca5fc00 @ 0xca5fc00  (thumb)

void FUN_0ca5fc00(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    if ((param_2 << 0x1b < 0) && (-1 < param_2 << 0x1d)) {
      FUN_0ca5f6f4();
      return;
    }
  }
  else {
    iVar1 = FUN_0ca5ebf4();
    if (iVar1 != 0) {
      *(undefined1 *)(iVar1 + 0x48) = 1;
      FUN_0ca61380(iVar1 + 0x3c);
      uVar2 = FUN_0ca5f94c();
      FUN_0ca5f81c(uVar2,iVar1,0x12);
      return;
    }
  }
  *(undefined2 *)(unaff_r4 + 0x50) = 0;
  return;
}


