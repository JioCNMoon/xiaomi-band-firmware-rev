// FUN_0ca82af4 @ 0xca82af4  (thumb)

int FUN_0ca82af4(int param_1,int param_2,uint param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  undefined1 auStack_1a0 [388];
  
  uVar2 = *(uint *)(param_1 + 0x50);
  uVar3 = uVar2;
  if (param_4 != 0) {
    uVar3 = uVar2 * 3 >> 1;
  }
  if ((0x100 < param_3) || (0x180 < uVar3 + param_3)) {
    return -5;
  }
  func_0x0cbbb510(auStack_1a0,0,0x180);
  iVar1 = (**(code **)(param_1 + 0x5c))(*(undefined4 *)(param_1 + 0x60),auStack_1a0,uVar2);
  if (iVar1 == 0) {
    uVar3 = *(uint *)(param_1 + 0x50);
    if (param_4 != 0) {
      iVar1 = (**(code **)(param_1 + 0x5c))
                        (*(undefined4 *)(param_1 + 0x60),auStack_1a0 + uVar3,uVar3 >> 1);
      if (iVar1 != 0) goto LAB_0ca82b96;
      uVar3 = uVar3 + (*(uint *)(param_1 + 0x50) >> 1);
    }
    if ((param_2 != 0) && (param_3 != 0)) {
      func_0x0cbbb388(auStack_1a0 + uVar3,param_2,param_3);
      uVar3 = uVar3 + param_3;
    }
    iVar1 = FUN_0ca829bc(param_1,auStack_1a0,uVar3);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x4c) = 1;
    }
    FUN_0ca87d4c(auStack_1a0,uVar3);
  }
  else {
LAB_0ca82b96:
    iVar1 = -9;
  }
  return iVar1;
}


