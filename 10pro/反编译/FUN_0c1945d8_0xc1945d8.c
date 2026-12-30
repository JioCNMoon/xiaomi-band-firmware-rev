// FUN_0c1945d8 @ 0xc1945d8  (thumb)

int FUN_0c1945d8(int param_1,int param_2,uint param_3,int param_4)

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
  func_0x0c4c8980(auStack_1a0,0,0x180);
  iVar1 = (**(code **)(param_1 + 0x5c))(*(undefined4 *)(param_1 + 0x60),auStack_1a0,uVar2);
  if (iVar1 == 0) {
    uVar3 = *(uint *)(param_1 + 0x50);
    if (param_4 != 0) {
      iVar1 = (**(code **)(param_1 + 0x5c))
                        (*(undefined4 *)(param_1 + 0x60),auStack_1a0 + uVar3,uVar3 >> 1);
      if (iVar1 != 0) goto LAB_0c19467a;
      uVar3 = uVar3 + (*(uint *)(param_1 + 0x50) >> 1);
    }
    if ((param_2 != 0) && (param_3 != 0)) {
      func_0x0c4c8db0(auStack_1a0 + uVar3,param_2,param_3);
      uVar3 = uVar3 + param_3;
    }
    iVar1 = FUN_0c1944a0(param_1,auStack_1a0,uVar3);
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0x4c) = 1;
    }
    FUN_0c1996f0(auStack_1a0,uVar3);
  }
  else {
LAB_0c19467a:
    iVar1 = -9;
  }
  return iVar1;
}


