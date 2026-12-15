// justifyContent @ 0xc643219  (thumb)

uint justifyContent(int param_1,uint param_2,undefined4 param_3,uint param_4)

{
  undefined4 *puVar1;
  int iVar2;
  uint uStack_10;
  
  uStack_10 = param_4;
  if (param_2 < 0x12) {
    if (0xf < param_2) {
      return 0;
    }
    if (param_2 == 0) {
      func_0x0c9005fc(&uStack_10,0xd,param_3,param_4);
      return (uStack_10 & 0xfff) >> 0xb;
    }
  }
  else if ((param_2 - 0x12 & 0xff) < 4) {
    iVar2 = *(int *)(param_1 + 0x19c);
    if (iVar2 == 0) {
      return 0;
    }
    iVar2 = (**(code **)(iVar2 + 4))(iVar2,param_2 - 0x12);
    return (uint)(iVar2 != 0);
  }
  if (0 < *(int *)(param_1 + 0x198)) {
    iVar2 = 0;
    puVar1 = (undefined4 *)(param_1 + 0x138);
    do {
      puVar1 = puVar1 + 1;
      iVar2 = iVar2 + 1;
      if (*(byte *)*puVar1 == param_2) {
        return 1;
      }
    } while (iVar2 != *(int *)(param_1 + 0x198));
  }
  return 0;
}


