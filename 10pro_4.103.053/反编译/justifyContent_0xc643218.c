// justifyContent @ 0xc643218  (thumb)

uint justifyContent(int param_1,uint param_2,undefined4 param_3,int param_4)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  int iStack_10;
  
  iStack_10 = param_4;
  if (param_2 < 0x12) {
    if (0xf < param_2) {
      return 0;
    }
    if (param_2 == 0) {
      FUN_0c9005fc(&iStack_10,0xd,param_3,param_4);
      return (uint)(iStack_10 << 0x14) >> 0x1f;
    }
  }
  else if ((param_2 - 0x12 & 0xff) < 4) {
    iVar3 = *(int *)(param_1 + 0x19c);
    if (iVar3 != 0) {
      uVar1 = (**(code **)(iVar3 + 4))(iVar3,param_2 - 0x12);
      if (uVar1 != 0) {
        uVar1 = 1;
      }
      return uVar1;
    }
    return 0;
  }
  if (0 < *(int *)(param_1 + 0x198)) {
    iVar3 = 0;
    puVar2 = (undefined4 *)(param_1 + 0x138);
    do {
      puVar2 = puVar2 + 1;
      iVar3 = iVar3 + 1;
      if (*(byte *)*puVar2 == param_2) {
        return 1;
      }
    } while (iVar3 != *(int *)(param_1 + 0x198));
  }
  return 0;
}


