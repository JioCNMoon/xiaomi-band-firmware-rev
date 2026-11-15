//  @ 0xc10ba4c  (thumb)

undefined4 FUN_0c10ba4c(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  undefined4 auStack_24 [2];
  
  iVar2 = FUN_0c0ffd04();
  for (iVar5 = 1; iVar5 <= iVar2; iVar5 = iVar5 + 1) {
    uVar3 = FUN_0c100cc8(param_1,iVar5,auStack_24);
    if (iVar5 != 1) {
      iVar4 = func_0x0c06f4ac();
      func_0x0c06b7aa(0x2c77e18b,1,1,iVar4 + 0x138);
    }
    uVar1 = auStack_24[0];
    iVar4 = func_0x0c06f4ac();
    func_0x0c06b7aa(uVar3,1,uVar1,iVar4 + 0x138);
    FUN_0c0ffd16(param_1,0xfffffffe);
  }
  iVar2 = func_0x0c06f4ac();
  func_0x0c06b7aa(0x2c62929c,1,1,iVar2 + 0x138);
  iVar2 = func_0x0c06f4ac();
  func_0x0c06a2d0(iVar2 + 0x138);
  return 0;
}


