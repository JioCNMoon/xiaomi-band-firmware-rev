// FUN_0c2614b4 @ 0xc2614b4  (thumb)

void FUN_0c2614b4(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uStack_40;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  int iStack_30;
  
  iVar2 = *(int *)(param_1 + 4);
  uVar1 = move_device_to_index();
  uStack_40 = 0;
  FUN_0c1b9f2c(uVar1,&uStack_40);
  iStack_30 = *(int *)(iVar2 + 0x10);
  if (iStack_30 == 0) {
    FUN_0c06b0e8(3,0x2c6b506c,0x2c6bf31a,0x2c6b694c);
  }
  else {
    func_0x0c4349c0(auStack_3c,0,0x2c);
    uStack_38 = 0x2f0001;
    FUN_0c3ca7b4(auStack_3c);
  }
  return;
}


