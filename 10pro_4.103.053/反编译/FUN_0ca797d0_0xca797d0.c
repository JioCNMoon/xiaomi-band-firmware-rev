// FUN_0ca797d0 @ 0xca797d0  (thumb)

int FUN_0ca797d0(int param_1,int param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 auStack_1a0 [388];
  
  uVar3 = *(uint *)(param_1 + 0x18);
  if (((0x180 < uVar3) || (0x180 - uVar3 < param_4)) || ((0x180 - param_4) - uVar3 < param_3)) {
    return -0x38;
  }
  func_0x0cbbb510(auStack_1a0,0,0x180);
  iVar1 = (**(code **)(param_1 + 0x138))(*(undefined4 *)(param_1 + 0x13c),auStack_1a0,uVar3);
  if (iVar1 == 0) {
    iVar1 = *(int *)(param_1 + 0x18);
    if (param_4 != 0) {
      iVar2 = (**(code **)(param_1 + 0x138))
                        (*(undefined4 *)(param_1 + 0x13c),auStack_1a0 + iVar1,param_4);
      if (iVar2 != 0) goto LAB_0ca79880;
      iVar1 = iVar1 + param_4;
    }
    if ((param_2 != 0) && (param_3 != 0)) {
      func_0x0cbbb388(auStack_1a0 + iVar1,param_2,param_3);
      iVar1 = iVar1 + param_3;
    }
    iVar1 = FUN_0ca795d0(auStack_1a0,auStack_1a0,iVar1);
    if ((iVar1 == 0) && (iVar1 = FUN_0ca79450(param_1,auStack_1a0), iVar1 == 0)) {
      *(undefined4 *)(param_1 + 0x10) = 1;
    }
    FUN_0ca87d4c(auStack_1a0,0x180);
  }
  else {
LAB_0ca79880:
    iVar1 = -0x34;
  }
  return iVar1;
}


