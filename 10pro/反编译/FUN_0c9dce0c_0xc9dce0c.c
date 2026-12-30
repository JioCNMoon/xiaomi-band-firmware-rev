// FUN_0c9dce0c @ 0xc9dce0c  (thumb)

undefined4 FUN_0c9dce0c(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = (**(code **)(iRam200eb658 + 0x70))(param_2);
  if (iVar2 == 0) {
    func_0x0ca00ac0(3,0x2ccb6100,0x126,0x2cdbfca8,0x2ccb6154);
    uVar3 = 0;
  }
  else {
    uVar1 = *(undefined2 *)(iVar2 + 2);
    *(undefined4 *)(param_1 + 0x54) = param_2;
    *(undefined4 *)(param_1 + 0x58) = param_3;
    *(undefined2 *)(param_1 + 0x50) = uVar1;
    uVar3 = FUN_0c9dc864(param_1,uVar1,param_2,param_3);
  }
  return uVar3;
}


