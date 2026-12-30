// FUN_0c48c058 @ 0xc48c058  (thumb)

void FUN_0c48c058(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  func_0x0c4c8090();
  iVar1 = FUN_0c407138(param_2,param_3,param_4);
  if (iVar1 < 0x97) {
    if (iVar1 < 0x79) {
      iVar2 = FUN_0c408b30(param_1);
      if (iVar1 < 0x51) {
        func_0x0c4c8628(param_1,0x148);
        return;
      }
      uVar3 = 0x84;
      uVar4 = 0x70;
    }
    else {
      iVar2 = FUN_0c408b30(param_1);
      uVar3 = 0xa2;
      uVar4 = 0x8e;
    }
  }
  else {
    iVar1 = FUN_0c3fb858();
    if (iVar1 == 0xd) {
      iVar2 = FUN_0c408b30(param_1);
      uVar3 = 0xe8;
      uVar4 = 0xd4;
    }
    else {
      iVar1 = FUN_0c3fb858();
      if (iVar1 == 0xc) {
        iVar2 = FUN_0c408b30(param_1);
        uVar3 = 0xe8;
        uVar4 = 0xd4;
      }
      else {
        iVar2 = FUN_0c408b30(param_1);
        uVar3 = 0xc0;
        uVar4 = 0xac;
      }
    }
  }
  if (iVar2 == 0) {
    uVar3 = uVar4;
  }
  func_0x0c4c8628(param_1,0x148,uVar3);
  return;
}


