// FUN_0c381bf4 @ 0xc381bf4  (thumb)

void FUN_0c381bf4(int param_1,int param_2)

{
  uint *puVar1;
  undefined2 uVar2;
  uint *puVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint *puVar6;
  int *piVar7;
  byte *pbVar8;
  uint *puVar9;
  int iVar10;
  uint *puStack_f0;
  uint *puStack_ec;
  int iStack_e8;
  undefined1 auStack_e0 [10];
  undefined1 uStack_d6;
  
  uRam2010a790 = *(undefined2 *)(param_2 + 8);
  FUN_0c130d20(6,0x2cb75140,0x2cb71b50,0x2cb7480c,uRam2010a790);
  uRam200cc582 = 0;
  func_0x0c4c8db0(auStack_e0,param_2,0xc0);
  uStack_d6 = 2;
  (**(code **)(**(int **)(param_1 + 0x20) + 0x20))(*(int **)(param_1 + 0x20),auStack_e0);
  puStack_f0 = (uint *)0x0;
  puStack_ec = (uint *)0x0;
  iStack_e8 = 0;
  FUN_0c3903dc(*(undefined4 *)(param_1 + 0x20),&puStack_f0);
  uVar4 = Write_Class_of_Device(param_2);
  (**(code **)(**(int **)(param_1 + 0x20) + 0x5c))(*(int **)(param_1 + 0x20),uVar4,param_2);
  piVar7 = *(int **)(param_1 + 0x20);
  if (piVar7 != (int *)0x0) {
    if (*(code **)(*piVar7 + 4) == (code *)&UNK_0c43f281) {
      *piVar7 = 0x2cd12224;
      piVar7[0x1a] = 0x2cd11464;
      if (0 < piVar7[0x1b]) {
        FUN_0c366f1c(piVar7 + 0x1a);
      }
      g_mnfc_hashmap_id(piVar7 + 0x1a);
      piVar7[0x13] = 0x2cd11464;
      if (0 < piVar7[0x14]) {
        FUN_0c366f1c(piVar7 + 0x13);
      }
      g_mnfc_hashmap_id(piVar7 + 0x13);
      piVar7[0xc] = 0x2cd11464;
      if (0 < piVar7[0xd]) {
        FUN_0c366f1c(piVar7 + 0xc);
      }
      g_mnfc_hashmap_id(piVar7 + 0xc);
      piVar7[2] = 0x2cd11464;
      if (0 < piVar7[3]) {
        FUN_0c366f1c(piVar7 + 2);
      }
      g_mnfc_hashmap_id(piVar7 + 2);
      FUN_0c688864(piVar7,0x758);
    }
    else {
      (**(code **)(*piVar7 + 4))(piVar7);
    }
  }
  puVar1 = puStack_ec;
  *(undefined4 *)(param_1 + 0x20) = uVar4;
  if (puStack_f0 != puStack_ec) {
    pbVar8 = (byte *)((int)puStack_f0 + 1);
    do {
      pbVar5 = pbVar8;
      if ((int)((uint)pbVar8[-1] << 0x1f) < 0) {
        pbVar5 = *(byte **)(pbVar8 + 7);
      }
      hostname(pbVar5);
      puVar6 = (uint *)(pbVar8 + 0xb);
      pbVar8 = pbVar8 + 0xc;
    } while (puVar1 != puVar6);
  }
  if (*(int *)(param_1 + 0x10) != 0) {
    hh_mode_state(param_1);
    *(undefined4 *)(param_1 + 0x10) = 0;
  }
  uVar2 = uRam2cd11308;
  if (*(char *)(*(int *)(*(int *)(param_1 + 0x20) + 0x118) + 8) == '\0') {
    demostrate(param_1,0x2cd464cc,0,0);
    demostrate(param_1,0x2cd113ac,0,0);
    iVar10 = param_1 + 0x60;
    *(undefined1 *)(param_1 + 0x120) = 0x2e;
    *(undefined1 *)(param_1 + 0x6a) = 2;
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x28),iVar10,uVar2);
    if (*(short *)(param_2 + 8) == 3) {
      *(undefined1 *)(param_1 + 0x6a) = 2;
      *(undefined1 *)(param_1 + 0x120) = 7;
      *(undefined2 *)(param_1 + 0x68) = 1;
      *(undefined1 *)(param_1 + 0x74) = 1;
      FUN_0c2297a0(*(undefined4 *)(param_1 + 0x28),iVar10,uVar2);
      *(undefined1 *)(param_1 + 0x120) = 7;
      *(undefined1 *)(param_1 + 0x6a) = 3;
      *(undefined2 *)(param_1 + 0x68) = 3;
      *(undefined1 *)(param_1 + 0x74) = 1;
      FUN_0c2297a0(*(undefined4 *)(param_1 + 0x28),iVar10,uVar2);
    }
    else {
      *(undefined1 *)(param_1 + 0x120) = 7;
      *(undefined1 *)(param_1 + 0x6a) = 0x11;
      FUN_0c2297a0(*(undefined4 *)(param_1 + 0x28),iVar10,uVar2);
    }
  }
  else {
    store_demo(param_1,0x2cd464cc,0,0,0);
    store_demo(param_1,0x2cd113ac,0,0,0);
    *(undefined1 *)(param_1 + 0x120) = 7;
    *(undefined1 *)(param_1 + 0x6a) = 0x10;
    FUN_0c2297a0(*(undefined4 *)(param_1 + 0x28),param_1 + 0x60,uVar2);
  }
  *(undefined1 *)(param_1 + 0x120) = 4;
  *(undefined1 *)(param_1 + 0x6a) = 0xf;
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x28),param_1 + 0x60,uVar2);
  *(undefined1 *)(param_1 + 0x120) = 9;
  *(undefined1 *)(param_1 + 0x6a) = 0x12;
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0x28),param_1 + 0x60,uVar2);
  puVar3 = puStack_f0;
  puVar1 = puStack_ec;
  puVar6 = puStack_ec;
  if (puStack_f0 != (uint *)0x0) {
    while (puVar9 = puVar1, puVar3 != puVar1) {
      while (puVar1 = puVar9 + -3, puVar6 = puStack_f0, (int)((uint)(byte)*puVar1 << 0x1f) < 0) {
        FUN_0c688864(puVar9[-1],*puVar1 & 0xfffffffe);
        puVar6 = puStack_f0;
        puVar9 = puVar1;
        if (puVar3 == puVar1) goto LAB_0c381d9e;
      }
    }
LAB_0c381d9e:
    puStack_ec = puVar3;
    FUN_0c688864(puVar6,iStack_e8 - (int)puVar6);
  }
  return;
}


