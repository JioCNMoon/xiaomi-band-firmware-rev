// FUN_0c3424c0 @ 0xc3424c0  (thumb)

void FUN_0c3424c0(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_24 [8];
  undefined4 uStack_1c;
  
  iVar2 = iRam200ad5f8;
  while( true ) {
    if (iVar2 == 0x200ad5f4) {
      return;
    }
    func_0x0c4349c0(auStack_24,0,0xc);
    func_0x0c4349f0(auStack_24,param_1,6);
    uStack_1c = param_2;
    iVar1 = FUN_0c342078(9,iVar2,auStack_24,0xc);
    if (iVar1 == 0) break;
    FUN_0c341230();
    iVar2 = *(int *)(iVar2 + 4);
  }
  iVar2 = FUN_0c3413d0(3);
  if (iVar2 == 0) {
    return;
  }
  FUN_0c06b0e8(3,0x2c6fe56e);
  return;
}


