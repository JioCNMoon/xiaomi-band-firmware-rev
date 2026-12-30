// FUN_0c4d9390 @ 0xc4d9390  (thumb)

void FUN_0c4d9390(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  
  iVar1 = func_0x0c4c81d8();
  if (iVar1 < 1) {
    FUN_0c130d20(6,0x2cbb8dd8,0x2cb7aa24,0x2cd29edc,iVar1,0);
    func_0x0c4c7b20(param_1,4);
  }
  else {
    iVar4 = 0;
    iVar3 = 0;
    do {
      iVar2 = func_0x0c4c86e0(param_1,iVar3);
      if ((iVar2 != 0) && (iVar2 = func_0x0c4c81c0(iVar2,1), iVar2 == 0)) {
        iVar4 = iVar4 + 1;
      }
      iVar3 = iVar3 + 1;
    } while (iVar1 != iVar3);
    FUN_0c130d20(6,0x2cbb8dd8,0x2cb7aa24,0x2cd29edc,iVar1,iVar4);
    if (iVar4 == 1) {
      func_0x0c4c7b20(param_1,1);
      func_0x0c4c9188(param_1,9,0);
    }
    else if (iVar4 == 2) {
      func_0x0c4c7b20(param_1,1);
    }
    else {
      func_0x0c4c7b20(param_1,4);
      if (4 < iVar4) {
        func_0x0c4c80e8(param_1,0x200007d1);
        func_0x0c4c8960(param_1,0x10);
        func_0x0c4c9188(param_1,2,0,0x14);
        lVar5 = FUN_0c4ba58c(10);
        if (lVar5 != 0x32c) {
          return;
        }
        goto LAB_0c4d9452;
      }
    }
  }
  func_0x0c4c80e8(param_1,0x184);
  func_0x0c4c91b0(param_1,0x10);
  func_0x0c4c9188(param_1,2,0,0x28);
  lVar5 = FUN_0c4ba58c(10);
  if (lVar5 != 0x32c) {
    return;
  }
LAB_0c4d9452:
  func_0x0c4c80e8(param_1,0x200007d1);
  func_0x0c4c9188(param_1,9,0,0x1e);
  return;
}


