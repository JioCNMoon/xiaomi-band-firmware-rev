// FUN_0c294da4 @ 0xc294da4  (thumb)

undefined4 FUN_0c294da4(int param_1,uint *param_2,undefined4 param_3)

{
  int iVar1;
  uint *puVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iStack_24;
  
  uVar6 = *param_2;
  uVar5 = uVar6 << 0x18 | (uVar6 >> 8 & 0xff) << 0x10 | (uVar6 >> 0x10 & 0xff) << 8 | uVar6 >> 0x18;
  if (uVar6 == 0) {
    puVar2 = *(uint **)(param_1 + 0x20);
    if (*(int *)(param_1 + 0x1c) != 0) goto LAB_0c294e20;
    uVar7 = 1;
    uVar4 = 0;
LAB_0c294e3e:
    iStack_24 = 0;
    *(undefined4 *)(param_1 + 0x24) = param_3;
    puVar2 = (uint *)FUN_0c280dfc(param_3,4,uVar4,uVar7,puVar2,&iStack_24);
    *(uint **)(param_1 + 0x20) = puVar2;
    if (iStack_24 != 0) {
      return 0;
    }
    *(uint *)(param_1 + 0x1c) = uVar7;
    if (uVar6 == 0) goto LAB_0c294e20;
  }
  else {
    uVar4 = 0;
    iVar8 = 0;
    do {
      iVar1 = uVar4 * 4;
      uVar4 = uVar4 + 1;
      iVar8 = iVar8 + *(byte *)((int)param_2 + iVar1 + 7) + 1;
    } while (uVar4 != uVar5);
    uVar4 = *(uint *)(param_1 + 0x1c);
    puVar2 = *(uint **)(param_1 + 0x20);
    uVar7 = iVar8 + 1;
    if (uVar4 < uVar7) goto LAB_0c294e3e;
  }
  param_2 = param_2 + 2;
  do {
    uVar6 = (uint)*(byte *)((int)param_2 + -3) << 8 | (uint)(byte)param_2[-1] << 0x10 |
            (uint)*(byte *)((int)param_2 + -2);
    iVar8 = *(byte *)((int)param_2 + -1) + 1;
    uVar4 = uVar6 + iVar8;
    puVar3 = puVar2;
    do {
      *puVar3 = uVar6;
      uVar6 = uVar6 + 1;
      puVar3 = puVar3 + 1;
    } while (uVar6 != uVar4);
    uVar5 = uVar5 - 1;
    puVar2 = puVar2 + iVar8;
    param_2 = param_2 + 1;
  } while (uVar5 != 0);
LAB_0c294e20:
  *puVar2 = 0;
  return *(undefined4 *)(param_1 + 0x20);
}


