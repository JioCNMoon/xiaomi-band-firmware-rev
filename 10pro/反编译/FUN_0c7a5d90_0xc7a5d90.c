// FUN_0c7a5d90 @ 0xc7a5d90  (thumb)

void FUN_0c7a5d90(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 *puVar8;
  undefined4 *puVar9;
  int iVar10;
  
  iVar3 = 0;
  fusion_center_page_control_next(param_1 + 0x20);
  iVar4 = *(int *)(param_1 + 0x50);
  puVar8 = *(undefined4 **)(param_1 + 0x54);
  iVar1 = *(int *)(param_1 + 100);
  puVar6 = *(undefined4 **)(param_1 + 0x58);
  iVar7 = *(int *)(param_1 + 0x5c);
  uVar2 = *(uint *)(param_1 + 0x60);
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0;
  *(undefined4 *)(param_1 + 0x58) = 0;
  *(undefined4 *)(param_1 + 0x5c) = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  *(undefined4 *)(param_1 + 100) = 0;
  FUN_0c21cdc4(param_1 + 0x20);
  if (0 < iVar1) {
    do {
      while( true ) {
        iVar10 = puVar8[uVar2 / 0xaa] + (uVar2 % 0xaa) * 0x18;
        uVar5 = *(undefined4 *)(puVar8[uVar2 / 0xaa] + (uVar2 % 0xaa) * 0x18);
        if (*(char *)(iVar10 + 0x10) == '\0') break;
        (**(code **)(iVar10 + 4))
                  (param_2,*(char *)(iVar10 + 0x10),*(undefined4 *)(iVar10 + 8),
                   *(undefined4 *)(iVar10 + 0xc),uVar5);
        FUN_0c7a28f4(uVar5);
        if (uVar2 + 1 < 0x154) goto LAB_0c7a5e02;
LAB_0c7a5e4e:
        puVar9 = puVar8 + 1;
        iVar3 = iVar3 + 1;
        FUN_0c688864(*puVar8,0xff0);
        uVar2 = uVar2 - 0xa9;
        puVar8 = puVar9;
        if (iVar1 == iVar3) goto joined_r0x0c7a5e72;
      }
      (**(code **)(iVar10 + 4))(param_2,*(undefined4 *)(iVar10 + 8));
      FUN_0c7a28f4(uVar5);
      if (0x153 < uVar2 + 1) goto LAB_0c7a5e4e;
LAB_0c7a5e02:
      uVar2 = uVar2 + 1;
      iVar3 = iVar3 + 1;
    } while (iVar1 != iVar3);
  }
joined_r0x0c7a5e72:
  for (; 8 < (uint)((int)puVar6 - (int)puVar8); puVar8 = puVar8 + 1) {
    FUN_0c688864(*puVar8,0xff0);
  }
  for (; puVar6 != puVar8; puVar8 = puVar8 + 1) {
    FUN_0c688864(*puVar8,0xff0);
  }
  if (iVar4 != 0) {
    FUN_0c688864(iVar4,iVar7 - iVar4);
  }
  return;
}


