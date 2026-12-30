// FUN_0c342524 @ 0xc342524  (thumb)

void FUN_0c342524(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_4c [8];
  undefined1 auStack_44 [32];
  undefined1 uStack_24;
  
  iVar2 = iRam200ad5f8;
  while( true ) {
    if (iVar2 == 0x200ad5f4) {
      return;
    }
    func_0x0c4349c0(auStack_4c,0,0x2c);
    func_0x0c4349f0(auStack_4c,param_1,6);
    func_0x0c4349f0(auStack_44,param_2,0x20);
    uStack_24 = param_3;
    iVar1 = FUN_0c342078(10,iVar2,auStack_4c,0x2c);
    if (iVar1 == 0) break;
    FUN_0c341230();
    iVar2 = *(int *)(iVar2 + 4);
  }
  iVar2 = FUN_0c3413d0(3);
  if (iVar2 == 0) {
    return;
  }
  FUN_0c06b0e8(3,0x2c6fe58d);
  return;
}


