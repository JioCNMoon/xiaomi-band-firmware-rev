// FUN_0c90f7c8 @ 0xc90f7c8  (thumb)

void FUN_0c90f7c8(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  
  if (param_2 == param_1) {
    return;
  }
  func_0x0c5974a8();
  uVar1 = func_0x0c596320();
  uVar5 = 0;
  if (param_2 != 2) {
    iVar2 = func_0x0c596478(uVar1);
    if (iVar2 != 0) {
      do {
        uVar3 = func_0x0c597210(uVar1,uVar5);
        iVar2 = func_0x0c596168(uVar3,0x2ce06744);
        if (iVar2 != 0) {
          func_0x0c596cf0(uVar3,1);
        }
        uVar4 = func_0x0c596478(uVar1);
        uVar5 = uVar5 + 1;
      } while (uVar5 < uVar4);
    }
    return;
  }
  for (; uVar4 = func_0x0c596478(uVar1), uVar5 < uVar4; uVar5 = uVar5 + 1) {
    uVar3 = func_0x0c597210(uVar1,uVar5);
    iVar2 = func_0x0c596168(uVar3,0x2ce06744);
    if (iVar2 != 0) {
      func_0x0c5964b8(uVar3,1);
    }
  }
  return;
}


