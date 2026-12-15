// FUN_0c522d88 @ 0xc522d88  (thumb)

int FUN_0c522d88(int param_1)

{
  byte bVar1;
  int iVar2;
  int *piVar3;
  uint *puVar4;
  uint *puVar5;
  uint *puVar6;
  
  if (*(int *)(param_1 + 0x14) == 4) {
    FUN_0c5226a8();
  }
  FUN_0c522d00(param_1);
  if ((int)((uint)*(byte *)(param_1 + 0xac) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0xb4),*(uint *)(param_1 + 0xac) & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 0xa0);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0xa0);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0xa8),*(uint *)(param_1 + 0xa0) & 0xfffffffe);
    bVar1 = *(byte *)(param_1 + 0x84);
  }
  else {
    bVar1 = *(byte *)(param_1 + 0x84);
  }
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0x8c),*(uint *)(param_1 + 0x84) & 0xfffffffe);
  }
  puVar6 = *(uint **)(param_1 + 0x78);
  if (puVar6 != (uint *)0x0) {
    puVar4 = *(uint **)(param_1 + 0x7c);
    if (puVar6 != puVar4) {
      do {
        bVar1 = (byte)puVar4[-3];
        puVar5 = puVar4;
        while( true ) {
          puVar4 = puVar5 + -6;
          if ((int)((uint)bVar1 << 0x1f) < 0) {
            FUN_0c9c1eac(puVar5[-1],puVar5[-3] & 0xfffffffe);
          }
          if (-1 < (int)((uint)(byte)*puVar4 << 0x1f)) break;
          FUN_0c9c1eac(puVar5[-4],*puVar4 & 0xfffffffe);
          if (puVar6 == puVar4) goto LAB_0c522dd2;
          bVar1 = (byte)puVar5[-9];
          puVar5 = puVar4;
        }
      } while (puVar6 != puVar4);
LAB_0c522dd2:
      puVar4 = *(uint **)(param_1 + 0x78);
    }
    *(uint **)(param_1 + 0x7c) = puVar6;
    FUN_0c9c1eac(puVar4,*(int *)(param_1 + 0x80) - (int)puVar4);
  }
  iVar2 = *(int *)(param_1 + 0x60);
  if (iVar2 != 0) {
    *(int *)(param_1 + 100) = iVar2;
    FUN_0c9c1eac(iVar2,*(int *)(param_1 + 0x68) - iVar2);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x48) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0x50),*(uint *)(param_1 + 0x48) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x3c) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0x44),*(uint *)(param_1 + 0x3c) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x30) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0x38),*(uint *)(param_1 + 0x30) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x24) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0x2c),*(uint *)(param_1 + 0x24) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 0x18) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0x20),*(uint *)(param_1 + 0x18) & 0xfffffffe);
  }
  if ((int)((uint)*(byte *)(param_1 + 8) << 0x1f) < 0) {
    FUN_0c9c1eac(*(undefined4 *)(param_1 + 0x10),*(uint *)(param_1 + 8) & 0xfffffffe);
  }
  piVar3 = *(int **)(param_1 + 4);
  *(undefined4 *)(param_1 + 4) = 0;
  if (piVar3 != (int *)0x0) {
    (**(code **)(*piVar3 + 4))();
  }
  return param_1;
}


