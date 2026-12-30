// FUN_0c403780 @ 0xc403780  (thumb)

void FUN_0c403780(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  func_0x0c4c93a8();
  uVar1 = func_0x0c4c8dc8();
  uVar5 = 0;
  if (param_2 != 2) {
    iVar2 = func_0x0c4c81d8(uVar1);
    if (iVar2 != 0) {
      do {
        uVar3 = func_0x0c4c86e0(uVar1,uVar5);
        iVar2 = func_0x0c4c8468(uVar3,0x2cd19a88);
        if (iVar2 != 0) {
          func_0x0c4c8960(uVar3,1);
        }
        uVar4 = func_0x0c4c81d8(uVar1);
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar4);
    }
    return;
  }
  for (; uVar4 = func_0x0c4c81d8(uVar1), uVar5 < uVar4; uVar5 = uVar5 + 1) {
    uVar3 = func_0x0c4c86e0(uVar1,uVar5);
    iVar2 = func_0x0c4c8468(uVar3,0x2cd19a88);
    if (iVar2 != 0) {
      func_0x0c4c91b0(uVar3,1);
    }
  }
  return;
}


