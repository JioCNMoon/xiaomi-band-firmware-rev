// FUN_0c2b3bec @ 0xc2b3bec  (thumb)

void FUN_0c2b3bec(int param_1)

{
  int iVar1;
  undefined2 uVar2;
  undefined1 auStack_3c [4];
  undefined2 uStack_38;
  undefined2 uStack_36;
  int iStack_30;
  
  iVar1 = *(int *)(param_1 + 0xc);
  if (iVar1 == 0) {
    uVar2 = 3;
  }
  else if (iVar1 == 2) {
    uVar2 = 2;
  }
  else if (iVar1 == 6) {
    uVar2 = 5;
  }
  else {
    uVar2 = 0;
  }
  func_0x0c4349c0(auStack_3c,0,0x2c);
  uStack_36 = 0xe;
  uStack_38 = uVar2;
  iStack_30 = iVar1;
  FUN_0c3ca7b4(auStack_3c);
  return;
}


