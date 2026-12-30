// FUN_0c17fffc @ 0xc17fffc  (thumb)

undefined4
FUN_0c17fffc(int param_1,int param_2,undefined4 *param_3,int param_4,undefined4 param_5,
            undefined4 param_6,undefined1 param_7,undefined4 param_8)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  
  uVar3 = *(int *)(param_1 + 0x30) + 1;
  if (*(uint *)(param_1 + 0x2c) < uVar3) {
    uVar1 = *(uint *)(param_1 + 0x2c) * 3;
    uVar7 = uVar1;
    if (uVar1 < 0x10) {
      uVar7 = 8;
    }
    if (0xf < uVar1) {
      uVar7 = uVar7 >> 1;
    }
    iVar2 = screen_off_cb(*(undefined4 *)(param_1 + 0x20),*(undefined4 *)(param_1 + 0x28),
                          uVar7 * *(int *)(param_1 + 0x24),uVar3,param_4);
    if (iVar2 == 0) {
      return 0xffffffff;
    }
    *(int *)(param_1 + 0x28) = iVar2;
    *(uint *)(param_1 + 0x2c) = uVar7;
  }
  iVar2 = *(int *)(param_1 + 0x30) * *(int *)(param_1 + 0x24);
  *(int *)(param_1 + 0x30) = *(int *)(param_1 + 0x30) + 1;
  iVar4 = *(int *)(param_1 + 0x28) + iVar2;
  *(undefined1 *)(*(int *)(param_1 + 0x28) + iVar2) = param_7;
  *(undefined4 *)(iVar4 + 4) = param_8;
  *(undefined4 *)(iVar4 + 8) = param_6;
  *(char *)(iVar4 + 1) = (char)param_4;
  puVar5 = (undefined4 *)(iVar4 + 0xc);
  *puVar5 = param_5;
  iVar6 = *(int *)(param_1 + 0xc);
  for (iVar2 = 0; iVar2 != iVar6 * 2; iVar2 = iVar2 + 1) {
    puVar5 = puVar5 + 1;
    *puVar5 = *(undefined4 *)(param_2 + iVar2 * 4);
  }
  puVar5 = (undefined4 *)(iVar4 + (iVar2 + 0x40000003) * 4);
  puVar8 = param_3 + param_4;
  for (; param_3 != puVar8; param_3 = param_3 + 1) {
    puVar5 = puVar5 + 1;
    *puVar5 = *param_3;
  }
  return 0;
}


