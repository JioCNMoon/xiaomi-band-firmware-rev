// FUN_0c229c04 @ 0xc229c04  (thumb)

undefined4 FUN_0c229c04(int param_1,undefined4 param_2,uint *param_3)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  byte abStack_29 [5];
  
  iVar4 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),param_2,abStack_29,1);
  if (iVar4 == 1) {
    uVar8 = (uint)abStack_29[0];
  }
  else {
    iVar4 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),param_2);
    if (iVar4 != 0) goto LAB_0c229d2a;
    uVar8 = 0;
  }
  iVar4 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),param_2,abStack_29,1);
  if (iVar4 == 1) {
    uVar5 = (uint)abStack_29[0];
    uVar7 = 0;
    uVar6 = uVar8 | uVar5 << 8;
  }
  else {
    iVar4 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),param_2);
    if (iVar4 != 0) goto LAB_0c229d2a;
    uVar6 = uVar8 * 0x101;
    uVar7 = (uint)CARRY4(uVar8 * 0x100,uVar8);
    uVar5 = uVar8;
  }
  iVar4 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),param_2,abStack_29,1);
  if (iVar4 == 1) {
    uVar5 = (uint)abStack_29[0];
  }
  else {
    iVar4 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),param_2);
    if (iVar4 != 0) goto LAB_0c229d2a;
  }
  uVar8 = uVar5 << 0x10;
  iVar4 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),param_2,abStack_29,1);
  if (iVar4 == 1) {
    uVar5 = (uint)abStack_29[0];
  }
  else {
    iVar4 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),param_2);
    if (iVar4 != 0) goto LAB_0c229d2a;
  }
  uVar1 = uVar5 << 0x18;
  iVar4 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),param_2,abStack_29,1);
  if (iVar4 == 1) {
    uVar5 = (uint)abStack_29[0];
  }
  else {
    iVar4 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),param_2);
    if (iVar4 != 0) goto LAB_0c229d2a;
  }
  uVar7 = uVar5 | uVar7;
  iVar4 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),param_2,abStack_29,1);
  if (iVar4 == 1) {
    uVar5 = (uint)abStack_29[0];
  }
  else {
    iVar4 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),param_2);
    if (iVar4 != 0) goto LAB_0c229d2a;
  }
  uVar2 = uVar5 << 8;
  iVar4 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),param_2,abStack_29,1);
  if (iVar4 == 1) {
    uVar5 = (uint)abStack_29[0];
  }
  else {
    iVar4 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),param_2);
    if (iVar4 != 0) goto LAB_0c229d2a;
  }
  uVar3 = uVar5 << 0x10;
  iVar4 = (**(code **)(param_1 + 4))(*(undefined4 *)(param_1 + 0x1c),param_2,abStack_29,1);
  if (iVar4 == 1) {
    uVar5 = (uint)abStack_29[0];
  }
  else {
    iVar4 = (**(code **)(param_1 + 0x18))(*(undefined4 *)(param_1 + 0x1c),param_2);
    if (iVar4 != 0) {
LAB_0c229d2a:
      *param_3 = 0;
      param_3[1] = 0;
      return 0xffffffff;
    }
  }
  *param_3 = uVar6 | uVar8 | uVar1;
  param_3[1] = uVar7 | uVar2 | uVar3 | uVar5 << 0x18;
  return 0;
}


