// FUN_0c3966b0 @ 0xc3966b0  (thumb)

void FUN_0c3966b0(int param_1)

{
  int iVar1;
  undefined1 uVar2;
  int unaff_r4;
  
  if (param_1 == 0) {
    uVar2 = 2;
  }
  else {
    iVar1 = func_0x0c434c78();
    if (iVar1 != 0) {
      return;
    }
    uVar2 = 3;
  }
  *(undefined1 *)(unaff_r4 + 0x24b) = uVar2;
  return;
}


