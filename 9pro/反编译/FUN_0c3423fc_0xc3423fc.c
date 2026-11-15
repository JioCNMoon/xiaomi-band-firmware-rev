//  @ 0xc3423fc  (thumb)

void FUN_0c3423fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined2 param_5,undefined2 param_6)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined2 uStack_2a;
  
  iVar2 = iRam200ad5f8;
  while( true ) {
    if (iVar2 == 0x200ad5f4) {
      return;
    }
    func_0x0c4349c0(auStack_40,0,0x18);
    func_0x0c4349f0(auStack_40,param_1,6);
    uStack_38 = param_2;
    iVar1 = func_0x0c071170(0x20);
    if (iVar1 == 0) break;
    func_0x0c4349f0(iVar1,param_3,0x20);
    iStack_34 = iVar1;
    uVar4 = func_0x0c071170(param_6);
    func_0x0c4349f0(uVar4,param_4,param_6);
    uStack_2c = param_5;
    uStack_2a = param_6;
    uStack_30 = uVar4;
    iVar3 = FUN_0c342078(8,iVar2,auStack_40,0x18);
    if (iVar3 == 0) {
      func_0x0c070790(iVar1);
      iVar2 = FUN_0c3413d0(3);
      if (iVar2 == 0) {
        return;
      }
      uVar4 = 0x2c6fe545;
      goto LAB_0c342452;
    }
    FUN_0c341230();
    iVar2 = *(int *)(iVar2 + 4);
  }
  iVar2 = FUN_0c3413d0(3);
  if (iVar2 == 0) {
    return;
  }
  uVar4 = 0x2c6fe518;
LAB_0c342452:
  func_0x0c06b0e8(3,uVar4);
  return;
}


