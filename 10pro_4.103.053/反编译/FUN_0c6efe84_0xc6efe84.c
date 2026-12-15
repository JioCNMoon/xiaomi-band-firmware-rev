// FUN_0c6efe84 @ 0xc6efe84  (thumb)

void FUN_0c6efe84(int param_1)

{
  int iVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined4 uVar5;
  undefined8 *puVar6;
  int iVar7;
  bool bVar8;
  
  if (*(int *)(param_1 + 0x68) == 0) {
    return;
  }
  iVar1 = (**(code **)(*(int *)(param_1 + 0x68) + 0x78))();
  if (((iVar1 != 0) && (iVar2 = func_0x0c595b18(), iVar2 != 0)) &&
     (puVar3 = (undefined8 *)func_0x0c596660(iVar2 << 4), puVar3 != (undefined8 *)0x0)) {
    puVar4 = (undefined8 *)func_0x0c597308(iVar1);
    if (puVar4 != (undefined8 *)0x0) {
      puVar6 = puVar3;
      iVar2 = 0;
      do {
        iVar7 = iVar2;
        uVar5 = *(undefined4 *)(puVar4 + 1);
        *puVar6 = *puVar4;
        *(undefined4 *)(puVar6 + 1) = uVar5;
        puVar4 = (undefined8 *)func_0x0c597628(iVar1);
        puVar6 = puVar6 + 2;
        iVar2 = iVar7 + 1;
      } while (puVar4 != (undefined8 *)0x0);
      iVar1 = 0;
      puVar4 = puVar3;
      do {
        FUN_0c8a2c38(*(undefined4 *)puVar4,*(undefined4 *)((int)puVar4 + 4),
                     *(undefined4 *)(puVar4 + 1));
        bVar8 = iVar7 != iVar1;
        iVar1 = iVar1 + 1;
        puVar4 = puVar4 + 2;
      } while (bVar8);
    }
    (*(code *)0x1c066089)(puVar3);
    return;
  }
  return;
}


