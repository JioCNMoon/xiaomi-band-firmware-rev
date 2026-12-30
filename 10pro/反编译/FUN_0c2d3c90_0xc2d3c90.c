// FUN_0c2d3c90 @ 0xc2d3c90  (thumb)

undefined4 FUN_0c2d3c90(undefined4 *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined1 *puVar2;
  int iVar3;
  undefined1 *puVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 *puVar7;
  
  puVar7 = param_1 + 1;
  if (puVar7 < param_1 + 0x12) {
    *(undefined2 *)(param_1 + 1) = 0;
    *(undefined1 *)((int)param_1 + 6) = 0;
    puVar5 = puVar7;
    do {
      *(undefined1 *)((int)puVar5 + 3) = 0;
      if (puVar5 == param_1 + 0x11) break;
      *(undefined1 *)(puVar5 + 1) = 0;
      *(undefined1 *)((int)puVar5 + 5) = 0;
      *(undefined1 *)((int)puVar5 + 6) = 0;
      puVar5 = puVar5 + 1;
    } while (puVar5 != param_1 + 0x12);
  }
  iVar3 = iRam200c9dd0;
  param_1[2] = uRam200c9dd4;
  param_1[5] = uRam200c9de0;
  param_1[6] = uRam200c9de4;
  if (iVar3 != 0) {
    param_1[1] = iVar3;
    uVar1 = (**(code **)(iVar3 + 8))(1);
    param_1[7] = uVar1;
  }
  param_1[0x12] = &UNK_0c390cf5;
  param_1[0x20] = param_2;
  param_1[0x13] = &UNK_0c3914f9;
  param_1[0x17] = 0x20;
  if ((param_1[1] != 0) && (param_1[7] != 0)) {
    (**(code **)(param_1[1] + 0x10))();
  }
  puVar2 = (undefined1 *)FUN_0c2d0944(puVar7,0x80);
  if ((param_1[1] != 0) && (param_1[7] != 0)) {
    (**(code **)(param_1[1] + 0x18))();
  }
  param_1[0x15] = puVar2;
  if (puVar2 == (undefined1 *)0x0) {
    FUN_0c2d1b74(puVar7);
    uVar1 = 0xffffffff;
  }
  else {
    puVar6 = puVar2 + param_1[0x17] * 4;
    iVar3 = param_1[0x17] * 4;
    if ((((puVar2 < puVar6) && (*puVar2 = 0, puVar2 + 1 < puVar6)) &&
        (puVar2[1] = 0, puVar2 + 2 < puVar6)) && (puVar2[2] = 0, puVar2 + 3 < puVar6)) {
      puVar6 = puVar2 + iVar3 + -4;
      puVar4 = puVar2 + iVar3;
      do {
        puVar2[3] = 0;
        if (((puVar2 == puVar6) || (puVar2[4] = 0, puVar2 == puVar6)) ||
           (puVar2[5] = 0, puVar2 == puVar6)) break;
        puVar2[6] = 0;
        puVar2 = puVar2 + 4;
      } while (puVar2 != puVar4);
    }
    *(undefined8 *)(param_1 + 0x28) = 2;
    *(undefined8 *)(param_1 + 0x24) = 0;
    param_1[0x26] = 1;
    param_1[0x27] = 0;
    param_1[0x2a] = 0xfa782dcb;
    (*(code *)((undefined4 *)*param_1)[0xe])(*(undefined4 *)*param_1,&UNK_0c392b31);
    (*(code *)((undefined4 *)*param_1)[0xf])(*(undefined4 *)*param_1,&UNK_0c392b31);
    uVar1 = 0;
  }
  return uVar1;
}


