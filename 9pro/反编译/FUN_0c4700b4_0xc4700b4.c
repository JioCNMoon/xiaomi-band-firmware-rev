// FUN_0c4700b4 @ 0xc4700b4  (thumb)

void FUN_0c4700b4(uint *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  uint uVar6;
  
  if (*(short *)((int)param_1 + 0xe) != 4) {
    param_3 = FUN_0c064b8a(0x2c7071bf,0x606,0,*(short *)((int)param_1 + 0xe),param_4);
  }
  uVar2 = param_1[1];
  if (uVar2 <= *param_1) {
    if (uVar2 == 0) {
      uVar6 = 0x10;
    }
    else {
      uVar6 = uVar2 + (uVar2 + 1 >> 1);
      if (uVar6 <= uVar2) goto LAB_0c4700f2;
    }
    uVar2 = FUN_0c35d270(param_3,param_1[2],uVar2 << 4,uVar6 << 4);
    param_1[1] = uVar6;
    param_1[2] = uVar2;
  }
LAB_0c4700f2:
  uVar2 = *param_1;
  *param_1 = uVar2 + 1;
  puVar5 = (undefined4 *)(param_1[2] + uVar2 * 0x10);
  uVar1 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  *puVar5 = *param_2;
  puVar5[1] = uVar1;
  puVar5[2] = uVar3;
  puVar5[3] = uVar4;
  *(undefined2 *)((int)param_2 + 0xe) = 0;
  return;
}


