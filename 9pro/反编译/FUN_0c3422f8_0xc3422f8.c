// FUN_0c3422f8 @ 0xc3422f8  (thumb)

void FUN_0c3422f8(undefined4 param_1,undefined1 param_2,undefined1 param_3,undefined1 param_4)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_2c [6];
  undefined1 uStack_26;
  undefined1 uStack_25;
  undefined1 uStack_24;
  
  iVar2 = iRam200ad5f8;
  while( true ) {
    if (iVar2 == 0x200ad5f4) {
      return;
    }
    func_0x0c4349c0(auStack_2c,0,9);
    func_0x0c4349f0(auStack_2c,param_1,6);
    uStack_26 = param_2;
    uStack_25 = param_3;
    uStack_24 = param_4;
    iVar1 = FUN_0c342078(6,iVar2,auStack_2c,9);
    if (iVar1 == 0) break;
    FUN_0c341230();
    iVar2 = *(int *)(iVar2 + 4);
  }
  iVar2 = FUN_0c3413d0(3);
  if (iVar2 == 0) {
    return;
  }
  FUN_0c06b0e8(3,0x2c6fe4a3);
  return;
}


