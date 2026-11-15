// FUN_0c107f38 @ 0xc107f38  (FUN_0c3a2658)

undefined4 FUN_0c107f38(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined4 uStack_10;
  
  puVar5 = &uStack_10;
  uVar1 = *(uint *)(param_1 + 0x14);
  uStack_10 = param_4;
  if (uVar1 != 0) {
    func_0x0c138ff8();
    *(undefined4 *)(param_1 + 0x14) = 0;
    return 0;
  }
  uVar4 = 0xc107f57;
  iVar2 = func_0x0c124180(0x2cb26538,0xa8);
  if ((uVar1 & 3) == 1) {
    iVar3 = func_0x0c1390bc(0x58);
    if (iVar3 != 0) {
      *(int *)(iVar2 + 0x14) = iVar3;
      return 0;
    }
    func_0x0c130d20(3,0x2cb248d4,0x2ccbf7e8,0,param_4,param_1,puVar5,uVar4);
    return 0xfffffff4;
  }
  func_0x0c130d20(3,0x2cb248b0,0x2ccbf7e8);
  return 0xfffffff3;
}


