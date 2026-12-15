// FUN_0c332b88 @ 0xc332b88  (thumb)

int FUN_0c332b88(undefined4 *param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  uint *puVar7;
  int *piVar8;
  undefined4 uStack_24;
  
  piVar8 = (int *)*param_1;
  if (param_1[4] != 0) {
    (**(code **)(*piVar8 + 0x24))();
    piVar8 = (int *)*param_1;
    param_1[4] = 0;
  }
  pcVar3 = (code *)((undefined4 *)*piVar8)[2];
  iVar1 = (*pcVar3)(*(undefined4 *)*piVar8,pcVar3,1,0,piVar8 + 0x14);
  if (iVar1 == 0) {
    uVar2 = (*(code *)piVar8[0x12])(param_2,param_3);
    uVar6 = piVar8[0x26];
    uVar4 = piVar8[0x28] - 1U & uVar2;
    if (-(piVar8[0x27] + piVar8[0x25] + (uint)CARRY4(uVar6,piVar8[0x24])) <
        (uint)(uVar6 + piVar8[0x24] <= uVar4)) {
      uVar4 = uVar6 - 1 & uVar2;
      iVar1 = piVar8[0x16];
    }
    else {
      iVar1 = piVar8[0x16];
    }
    if (iVar1 != 0) {
      for (puVar7 = *(uint **)(piVar8[0x15] + (piVar8[0x17] - 1U & uVar4) * 4);
          puVar7 != (uint *)0x0; puVar7 = (uint *)puVar7[6]) {
        if (puVar7[1] == 0 && uVar4 == *puVar7) {
          iVar1 = FUN_0c332acc(piVar8,&uStack_24,puVar7[2],puVar7[3],&uStack_24);
          if (iVar1 != 0) goto LAB_0c332c28;
          iVar1 = FUN_0c332910(uStack_24,param_2,param_3,uVar2);
          if (iVar1 != 0) {
            param_1[3] = iVar1;
            uVar5 = *(undefined4 *)(*(int *)(*(int *)(iVar1 + 0x20) + 0x2c) + 4);
            param_1[1] = 2;
            param_1[4] = uVar5;
            return 0;
          }
          break;
        }
      }
    }
    iVar1 = -6;
  }
LAB_0c332c28:
  param_1[3] = 0;
  param_1[1] = 3;
  return iVar1;
}


