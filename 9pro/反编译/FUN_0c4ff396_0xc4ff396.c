// FUN_0c4ff396 @ 0xc4ff396  (thumb)

void FUN_0c4ff396(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_54;
  undefined1 auStack_50 [60];
  undefined1 auStack_14 [4];
  
  FUN_0c4fbaf8();
  iVar1 = func_0x0c434888(param_1);
  if (iVar1 != 0x40) {
    uStack_54 = 0;
    func_0x0c4349c0(auStack_50,0,0x3d);
    func_0x0c4349c0(&uStack_54,0x30,-iVar1 + 0x40);
    func_0x0c4349f0(auStack_14 + -iVar1,param_1,iVar1);
    func_0x0c4349f0(param_1,&uStack_54,0x41);
  }
  return;
}


