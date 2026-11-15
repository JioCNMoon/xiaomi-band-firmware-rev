// oxygen_data @ 0xc35cbb4  (FUN_0c3a2658)

int oxygen_data(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  byte bStack_32;
  byte abStack_31 [5];
  int iStack_2c;
  
  if (param_1 != 0) {
    iVar1 = (**(code **)(*(int *)(*(int *)(param_1 + 0x5c) + 4) + 8))(param_1,0x3e);
    if (-1 < iVar1) {
      return iVar1;
    }
    func_0x0c130d20(3,0x2cb70594,iVar1);
    return iVar1;
  }
  uVar4 = func_0x0c124180(0x2cb704c0,0xb24);
  uVar3 = (undefined4)((ulonglong)uVar4 >> 0x20);
  iStack_2c = param_1 << 0x16;
  iVar1 = (int)uVar4 << 0x13;
  abStack_31[0] = (byte)param_1;
  if (0xfd < (param_4 - 1U & 0xff)) {
    iVar1 = func_0x0c35c9b8(iVar1,uVar3,abStack_31,1);
    return iVar1;
  }
  iVar2 = func_0x0c35ca90(iVar1,uVar3,1,&bStack_32);
  if (-1 < iVar2) {
    bStack_32 = bStack_32 & ~(byte)param_4 | abStack_31[0] & (byte)param_4;
    abStack_31[0] = bStack_32;
    iVar1 = func_0x0c35c9b8(iVar1,uVar3,abStack_31,1);
    return iVar1;
  }
  func_0x0c130d20(3,0x2cb705ac,0x2cd11230);
  return iVar2;
}


