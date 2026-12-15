// FUN_0c287b48 @ 0xc287b48  (thumb)

undefined4 FUN_0c287b48(int param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  byte bStack_21;
  
  iVar1 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),param_2,&bStack_21,1);
  if (iVar1 == 1) {
    uVar3 = (uint)bStack_21;
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),param_2);
    if (iVar1 != 0) goto LAB_0c287bdc;
    uVar3 = 0;
  }
  iVar1 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),param_2,&bStack_21,1);
  if (iVar1 == 1) {
    uVar2 = (uint)bStack_21;
    uVar4 = uVar3 | uVar2 << 8;
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),param_2);
    if (iVar1 != 0) goto LAB_0c287bdc;
    uVar4 = uVar3 * 0x101;
    uVar2 = uVar3;
  }
  iVar1 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),param_2,&bStack_21,1);
  if (iVar1 == 1) {
    uVar2 = (uint)bStack_21;
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),param_2);
    if (iVar1 != 0) goto LAB_0c287bdc;
  }
  uVar3 = uVar2 << 0x10;
  iVar1 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),param_2,&bStack_21,1);
  if (iVar1 == 1) {
    uVar2 = (uint)bStack_21;
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),param_2);
    if (iVar1 != 0) {
LAB_0c287bdc:
      *param_3 = 0;
      return 0xffffffff;
    }
  }
  *param_3 = (uVar4 | uVar3) + uVar2 * 0x1000000;
  return 0;
}


