// FUN_0c2d316c @ 0xc2d316c  (FUN_0c3a2658)

undefined4 FUN_0c2d316c(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 *puVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  uint uVar6;
  uint uVar7;
  
  uVar7 = param_1 + 4;
  if (uVar7 < param_1 + 0x48U) {
    *(undefined2 *)(param_1 + 4) = 0;
    *(undefined1 *)(param_1 + 6) = 0;
    uVar6 = uVar7;
    do {
      *(undefined1 *)(uVar6 + 3) = 0;
      if (uVar6 == param_1 + 0x44U) break;
      *(undefined1 *)(uVar6 + 4) = 0;
      *(undefined1 *)(uVar6 + 5) = 0;
      *(undefined1 *)(uVar6 + 6) = 0;
      uVar6 = uVar6 + 4;
    } while (uVar6 != param_1 + 0x48U);
  }
  iVar1 = iRam200c9dd0;
  *(undefined4 *)(param_1 + 8) = uRam200c9dd4;
  *(undefined4 *)(param_1 + 0x14) = uRam200c9de0;
  *(undefined4 *)(param_1 + 0x18) = uRam200c9de4;
  if (iVar1 != 0) {
    *(int *)(param_1 + 4) = iVar1;
    uVar2 = (**(code **)(iVar1 + 8))(1);
    *(undefined4 *)(param_1 + 0x1c) = uVar2;
  }
  *(undefined **)(param_1 + 0x48) = &UNK_0c392461;
  *(undefined **)(param_1 + 0x4c) = &UNK_0c3914f9;
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    (**(code **)(*(int *)(param_1 + 4) + 0x10))();
  }
  puVar3 = (undefined2 *)func_0x0c2d0944(uVar7,0x100);
  if ((*(int *)(param_1 + 4) != 0) && (*(int *)(param_1 + 0x1c) != 0)) {
    (**(code **)(*(int *)(param_1 + 4) + 0x18))();
  }
  *(undefined2 **)(param_1 + 0x58) = puVar3;
  if (puVar3 == (undefined2 *)0x0) {
    return 0xffffffff;
  }
  *puVar3 = 0;
  *(undefined1 *)(puVar3 + 1) = 0;
  puVar5 = puVar3 + 0x7e;
  puVar4 = puVar3 + 0x80;
  do {
    *(undefined1 *)((int)puVar3 + 3) = 0;
    if (puVar3 == puVar5) break;
    *(undefined1 *)(puVar3 + 2) = 0;
    *(undefined1 *)((int)puVar3 + 5) = 0;
    *(undefined1 *)(puVar3 + 3) = 0;
    puVar3 = puVar3 + 2;
  } while (puVar3 != puVar4);
  *(undefined4 *)(param_1 + 0x50) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0x40;
  return 0;
}


