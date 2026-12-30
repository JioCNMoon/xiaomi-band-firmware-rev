// FUN_0c454f84 @ 0xc454f84  (thumb)

void FUN_0c454f84(char param_1)

{
  int iVar1;
  char acStack_3c [4];
  undefined1 uStack_38;
  undefined1 auStack_37 [7];
  undefined1 auStack_30 [36];
  
  acStack_3c[1] = 0;
  acStack_3c[0] = '\x05' - param_1;
  uStack_38 = 1;
  func_0x0c4349f0(auStack_37,0x200ba510,6);
  iVar1 = bg_grad(0x15,0x17,acStack_3c,0xc,auStack_30,0x20);
  if (iVar1 != 0) {
    FUN_0c454e8c(auStack_30,iVar1);
  }
  return;
}


