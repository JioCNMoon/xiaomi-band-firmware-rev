// FUN_0c454f86 @ 0xc454f86  (thumb)

void FUN_0c454f86(char param_1,undefined4 param_2,undefined4 param_3,undefined1 param_4)

{
  int iVar1;
  char cStack_3c;
  undefined1 uStack_3b;
  undefined1 uStack_38;
  undefined1 auStack_37 [7];
  undefined1 auStack_30 [36];
  
  cStack_3c = '\x05' - param_1;
  uStack_38 = 1;
  uStack_3b = param_4;
  func_0x0c4349f0(auStack_37,0x200ba510,6);
  iVar1 = bg_grad(0x15,0x17,&cStack_3c,0xc,auStack_30,0x20);
  if (iVar1 != 0) {
    FUN_0c454e8c(auStack_30,iVar1);
  }
  return;
}


