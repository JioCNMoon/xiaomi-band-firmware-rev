// FUN_0c6fc902 @ 0xc6fc902  (thumb)

void FUN_0c6fc902(undefined4 param_1)

{
  int iVar1;
  undefined4 uStack_54;
  undefined1 auStack_50 [60];
  undefined1 auStack_14 [4];
  
  FUN_0c6f9064();
  iVar1 = func_0x0c4c85b0(param_1);
  if (iVar1 != 0x40) {
    uStack_54 = 0;
    func_0x0c4c8980(auStack_50,0,0x3d);
    func_0x0c4c8980(&uStack_54,0x30,-iVar1 + 0x40);
    func_0x0c4c8db0(auStack_14 + -iVar1,param_1,iVar1);
    func_0x0c4c8db0(param_1,&uStack_54,0x41);
  }
  return;
}


