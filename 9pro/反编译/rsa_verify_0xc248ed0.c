// rsa_verify @ 0xc248ed0  (thumb)

void rsa_verify(int param_1)

{
  int iVar1;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  
  if (*(int *)(param_1 + 0xc) == 0) {
    iVar1 = FUN_0c3ddad8();
    if (iVar1 == 0) {
      FUN_0c3ddb08();
    }
    else {
      FUN_0c3dba6c(0);
    }
  }
  else if (*(int *)(param_1 + 0xc) == 1) {
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_38 = 0x16000e;
    FUN_0c3ca7b4(auStack_3c);
  }
  return;
}


