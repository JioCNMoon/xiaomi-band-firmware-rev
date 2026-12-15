// FUN_0c6eeb04 @ 0xc6eeb04  (thumb)

int FUN_0c6eeb04(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 auStack_40 [8];
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  uVar1 = *(undefined4 *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  FUN_0ca4ef40(6,0,0x2ccc3030,0x2ccc2e70,0x2cdfb114);
  iVar2 = FUN_0c8a2104(uVar1,uVar3);
  if (iVar2 != 0) {
    func_0x0c596e18(auStack_40,0,0x28);
    auStack_40[0] = 3;
    uStack_38 = uVar1;
    uStack_34 = uVar3;
    FUN_0c8f7474(0x22,auStack_40,1);
  }
  return iVar2;
}


