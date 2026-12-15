// workflow_uninit_6 @ 0xc2f06d8  (thumb)

undefined4 workflow_uninit_6(int param_1,int param_2)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint *puVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  puVar4 = (uint *)(param_1 + 0x10);
  if (*(uint **)(param_2 + 0x70) < puVar4) {
    FUN_0c2db548(param_2,8);
  }
  uVar2 = *(uint *)(param_1 + 4);
  uVar5 = *(uint *)(param_1 + 0xc);
  uVar2 = uVar2 << 0x18 | (uVar2 >> 8 & 0xff) << 0x10 | (uVar2 >> 0x10 & 0xff) << 8 | uVar2 >> 0x18;
  uVar7 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 | uVar5 >> 0x18;
  if (((uint)(*(int *)(param_2 + 0x70) - param_1) < uVar2) || (uVar2 < 0x10)) {
    FUN_0c2db548(param_2,8);
  }
  else if ((uVar2 - 0x10) / 0xc < uVar7) {
    FUN_0c2db548(param_2,8,(uVar2 - 0x10) * -0x55555555);
    goto LAB_0c2f0710;
  }
  if (uVar5 == 0) {
    return 0;
  }
LAB_0c2f0710:
  uVar5 = 0;
  uVar2 = 0;
  do {
    uVar3 = *puVar4;
    uVar1 = puVar4[1];
    uVar3 = uVar3 << 0x18 | (uVar3 >> 8 & 0xff) << 0x10 | (uVar3 >> 0x10 & 0xff) << 8 |
            uVar3 >> 0x18;
    uVar6 = uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 |
            uVar1 >> 0x18;
    uVar1 = puVar4[2];
    puVar4 = puVar4 + 3;
    if (uVar6 < uVar3) {
      FUN_0c2db548(param_2,8);
    }
    if ((uVar5 != 0) && (uVar3 <= uVar2)) {
      FUN_0c2db548(param_2,8);
    }
    if (*(char *)(param_2 + 0x74) != '\0') {
      if ((*(uint *)(param_2 + 0x7c) < uVar6 - uVar3) ||
         ((uVar3 + *(uint *)(param_2 + 0x7c)) - uVar6 <=
          (uVar1 << 0x18 | (uVar1 >> 8 & 0xff) << 0x10 | (uVar1 >> 0x10 & 0xff) << 8 | uVar1 >> 0x18
          ))) {
        FUN_0c2db548(param_2,0x10);
      }
    }
    uVar5 = uVar5 + 1;
    uVar2 = uVar6;
  } while (uVar5 < uVar7);
  return 0;
}


