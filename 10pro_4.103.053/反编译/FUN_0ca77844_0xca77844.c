// FUN_0ca77844 @ 0xca77844  (thumb)

void FUN_0ca77844(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  if (param_4 == 1) {
    uStack_28 = *(uint *)(param_1 + 0xd0);
    uStack_24 = *(undefined4 *)(param_1 + 0xd4);
    uVar2 = uStack_28 & 0xf;
    if (uVar2 == 0) {
      uStack_20 = *(uint *)(param_1 + 0xd8);
      uVar3 = *(undefined4 *)(param_1 + 0xdc);
      goto LAB_0ca77866;
    }
  }
  else {
    uStack_20 = *(uint *)(param_1 + 0xd8);
    uVar3 = *(undefined4 *)(param_1 + 0xdc);
    if ((param_4 != 2) || (uVar2 = uStack_20 & 0xf, uVar2 == 0)) {
      uStack_28 = *(uint *)(param_1 + 0xd0);
      uStack_24 = *(undefined4 *)(param_1 + 0xd4);
      goto LAB_0ca77866;
    }
  }
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = uStack_1c & 0xff000000;
  iVar1 = FUN_0ca87fa0(param_1 + 0x84,&uStack_28,0x10 - uVar2);
  if (iVar1 != 0) {
    return;
  }
  uStack_28 = *(uint *)(param_1 + 0xd0);
  uStack_24 = *(undefined4 *)(param_1 + 0xd4);
  uStack_20 = *(uint *)(param_1 + 0xd8);
  uVar3 = *(undefined4 *)(param_1 + 0xdc);
LAB_0ca77866:
  *(undefined4 *)(param_1 + 0xe0) = 3;
  uStack_1c = uVar3;
  iVar1 = FUN_0ca87fa0(param_1 + 0x84,&uStack_28,0x10);
  if (iVar1 != 0) {
    return;
  }
  FUN_0ca88214(param_1 + 0x84,param_2);
  return;
}


