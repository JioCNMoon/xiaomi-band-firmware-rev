// FUN_0c2e5bd4 @ 0xc2e5bd4  (thumb)

void FUN_0c2e5bd4(undefined4 param_1,char param_2)

{
  undefined1 uVar1;
  int unaff_r7;
  
  if (cRam200bd27c == '\0') {
    uVar1 = 0;
    cRam200bd27c = param_2;
  }
  else {
    uVar1 = 2;
  }
  *(undefined1 *)(unaff_r7 + 0xd) = uVar1;
  FUN_0c44f53e();
  return;
}


