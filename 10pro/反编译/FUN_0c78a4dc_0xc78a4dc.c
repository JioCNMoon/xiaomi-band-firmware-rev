// FUN_0c78a4dc @ 0xc78a4dc  (thumb)

undefined4 FUN_0c78a4dc(undefined4 param_1,undefined2 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  code *pcVar6;
  
  if (param_2 == (undefined2 *)0x0) {
    return 0xffffffff;
  }
  iVar1 = FUN_0c789dcc();
  if (iVar1 != 0) {
    iVar5 = iVar1 + 0xc;
    _wearinput_lyra_service_offline(iVar5);
    uVar2 = FUN_0c12893c(*param_2);
    for (piVar4 = *(int **)(iVar1 + ((uVar2 * 0x61c88647 >> 0x18) + 0x1b) * 8); piVar4 != (int *)0x0
        ; piVar4 = (int *)*piVar4) {
      if (*(ushort *)(piVar4 + 2) == uVar2) {
        pcVar6 = (code *)piVar4[3];
        AlgoHIGHLVL(iVar5);
        uVar3 = (*pcVar6)(param_1,param_2 + 2);
        return uVar3;
      }
    }
    uVar3 = FUN_0c12893c(*param_2);
    FUN_0c130d20(4,0x2cc866ec,0x2cda18d4,0x75,uVar3);
    AlgoHIGHLVL(iVar5);
  }
  return 0xffffffff;
}


