// FUN_0c287ad0 @ 0xc287ad0  (thumb)

undefined4 FUN_0c287ad0(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint uVar2;
  byte abStack_21 [5];
  
  iVar1 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),param_2,abStack_21,1);
  if (iVar1 == 1) {
    uVar2 = (uint)abStack_21[0];
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),param_2);
    if (iVar1 != 0) goto LAB_0c287b26;
    uVar2 = 0;
  }
  iVar1 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),param_2,abStack_21,1);
  if (iVar1 == 1) {
    uVar2 = uVar2 | (uint)abStack_21[0] << 8;
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),param_2);
    if (iVar1 != 0) {
LAB_0c287b26:
      *param_3 = 0;
      return 0xffffffff;
    }
    uVar2 = uVar2 * 0x101;
  }
  *param_3 = uVar2;
  return 0;
}


