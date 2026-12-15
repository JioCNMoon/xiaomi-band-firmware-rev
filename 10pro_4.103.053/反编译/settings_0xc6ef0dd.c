// settings @ 0xc6ef0dd  (thumb)

undefined4 settings(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uStack_2c;
  uint uStack_24;
  
  uVar1 = func_0x0c597830(param_1 + 0x30);
  iVar2 = func_0x0c8a2f00(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x24),
                          *(undefined4 *)(param_1 + 0x28));
  if (iVar2 != 0) {
    iVar3 = func_0x0c6ee788();
    if (iVar3 == 0) {
      uStack_2c = 0;
    }
    else {
      uStack_2c = (**(code **)(iVar3 + 0x40))(iVar3,iVar2);
    }
    iVar3 = func_0x0c8fc9d4();
    uStack_24 = (uint)(iVar3 == 2);
    uStack_2c = uStack_2c & 0xff;
    *(undefined4 *)(param_1 + 0x50) = 0;
    *(int *)(param_1 + 0x54) = iVar2;
    *(uint *)(param_1 + 0x58) = uStack_2c;
    *(undefined4 *)(param_1 + 0x5c) = 0;
    *(uint *)(param_1 + 0x60) = uStack_24;
    func_0x0c596140(param_1 + 0x30,param_1 + 0x50);
  }
  return uVar1;
}


