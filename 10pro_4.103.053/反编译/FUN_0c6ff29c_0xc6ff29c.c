// FUN_0c6ff29c @ 0xc6ff29c  (thumb)

void FUN_0c6ff29c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar6 = *(undefined4 *)(param_1 + 0x38);
  *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) | 1;
  FUN_0c6fe184(*(undefined4 *)(param_1 + 0x34),uVar6);
  func_0x0c5974f0(uVar6);
  iVar1 = func_0x0c596ae8(uVar6);
  if (iVar1 < 0) {
    func_0x0c596e38(uVar6,0);
  }
  uVar5 = *(undefined4 *)(param_1 + 0x34);
  *(byte *)(param_1 + 0x6c) = *(byte *)(param_1 + 0x6c) & 0xfe;
  for (uVar4 = 0; uVar3 = func_0x0c596478(uVar5), uVar4 < uVar3; uVar4 = uVar4 + 1) {
    uVar2 = func_0x0c597210(uVar5,uVar4);
    FUN_0c7001a0(uVar2,1);
  }
  func_0x0c596a48(uVar6,0x31,0);
  (*(code *)0x1c02b969)(param_1);
  return;
}


