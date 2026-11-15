// updateProps @ 0xc345528  (thumb)

void updateProps(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 auStack_20 [6];
  undefined1 uStack_1a;
  
  iVar1 = FUN_0c3413d0(7);
  iVar3 = iRam200ad5f8;
  if (iVar1 != 0) {
    uVar2 = FUN_0c3451e0(param_1);
    func_0x0c06b0e8(7,0x2c700b47,param_2,uVar2);
    iVar3 = iRam200ad5f8;
  }
  while( true ) {
    if (iVar3 == 0x200ad5f4) {
      return;
    }
    func_0x0c4349c0(auStack_20,0,7);
    func_0x0c4349f0(auStack_20,param_1,6);
    uStack_1a = (undefined1)param_2;
    iVar1 = FUN_0c342078(2,iVar3,auStack_20,7);
    if (iVar1 == 0) break;
    FUN_0c341230();
    iVar3 = *(int *)(iVar3 + 4);
  }
  iVar3 = FUN_0c3413d0(3);
  if (iVar3 == 0) {
    return;
  }
  func_0x0c06b0e8(3,0x2c700b9f);
  return;
}


