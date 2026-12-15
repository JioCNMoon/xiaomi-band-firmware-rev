// FUN_0c80bf00 @ 0xc80bf00  (thumb)

void FUN_0c80bf00(int param_1,int param_2,int param_3,undefined4 param_4)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  uint *puVar6;
  uint uVar7;
  uint auStack_30 [3];
  
  puVar6 = auStack_30;
  if ((-1 < *(int *)(param_1 + 0x138)) && (-1 < *(int *)(param_1 + 0x13c))) {
    param_2 = *(int *)(param_1 + 0x138);
    param_3 = *(int *)(param_1 + 0x13c);
  }
  piVar1 = (int *)(**(code **)(*(int *)(param_1 + 0x4c) + 0x20))(param_2,param_3);
  if (piVar1 == (int *)0x0) {
    return;
  }
  iVar5 = *piVar1;
  *(undefined1 *)(param_1 + 0x140) = 1;
  (**(code **)(*(int *)(param_1 + 0x4c) + 0x38))(param_2,param_3,param_4);
  auStack_30[0] = 0;
  auStack_30[1] = 1;
  *(undefined1 *)(param_1 + 0x140) = 0;
  do {
    uVar4 = *puVar6;
    uVar2 = (**(code **)(*(int *)(param_1 + 0x4c) + 0x1c))(uVar4);
    uVar7 = 0;
    if (uVar2 != 0) {
      do {
        piVar1 = (int *)(**(code **)(*(int *)(param_1 + 0x4c) + 0x20))(uVar4,uVar7);
        if ((piVar1 != (int *)0x0) && (iVar5 == *piVar1)) {
          *(uint *)(param_1 + 0x138) = uVar4;
          *(uint *)(param_1 + 0x13c) = uVar7;
          if ((int)(uVar4 | uVar7) < 0) goto LAB_0c80bfa2;
          uVar3 = (**(code **)(*(int *)(param_1 + 0x4c) + 0x20))(uVar4,uVar7);
          goto SUB_0c596140;
        }
        uVar7 = uVar7 + 1;
      } while (uVar2 != uVar7);
    }
    puVar6 = puVar6 + 1;
    if (auStack_30 + 2 == puVar6) {
      *(undefined4 *)(param_1 + 0x138) = 0xffffffff;
      *(undefined4 *)(param_1 + 0x13c) = 0xffffffff;
LAB_0c80bfa2:
      uVar3 = 0;
SUB_0c596140:
      *(undefined4 *)(param_1 + 0x134) = uVar3;
      (*(code *)0x1c0658c5)(param_1 + 0x70);
      return;
    }
  } while( true );
}


