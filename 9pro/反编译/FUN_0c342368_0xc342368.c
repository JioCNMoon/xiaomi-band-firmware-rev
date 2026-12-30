// FUN_0c342368 @ 0xc342368  (thumb)

void FUN_0c342368(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_30 [8];
  undefined4 uStack_28;
  int iStack_24;
  
  iVar2 = iRam200ad5f8;
  while( true ) {
    if (iVar2 == 0x200ad5f4) {
      return;
    }
    func_0x0c4349c0(auStack_30,0,0x10);
    func_0x0c4349f0(auStack_30,param_1,6);
    uStack_28 = param_2;
    iVar1 = FUN_0c071170(0x20);
    if (iVar1 == 0) break;
    func_0x0c4349f0(iVar1,param_3,0x20);
    iStack_24 = iVar1;
    iVar3 = FUN_0c342078(7,iVar2,auStack_30,0x10);
    if (iVar3 == 0) {
      FUN_0c070790(iVar1);
      iVar2 = FUN_0c3413d0(3);
      if (iVar2 == 0) {
        return;
      }
      uVar4 = 0x2c6fe4ef;
      goto LAB_0c3423ae;
    }
    FUN_0c341230();
    iVar2 = *(int *)(iVar2 + 4);
  }
  iVar2 = FUN_0c3413d0(3);
  if (iVar2 == 0) {
    return;
  }
  uVar4 = 0x2c6fe4c2;
LAB_0c3423ae:
  FUN_0c06b0e8(3,uVar4);
  return;
}


