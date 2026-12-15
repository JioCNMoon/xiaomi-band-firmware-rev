// FUN_0c40144e @ 0xc40144e  (thumb)

undefined4
FUN_0c40144e(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint uVar5;
  
  if (param_1 == (undefined4 *)0x0) {
    uVar5 = *(byte *)(unaff_r7 + 0x4c) & 1;
    unaff_r4 = *(byte *)(unaff_r7 + 0x40) & 1;
  }
  else {
    *param_1 = 0x2cdab1c0;
    param_1[1] = *(undefined4 *)(unaff_r7 + 0x3c);
    uVar1 = *(undefined4 *)(unaff_r7 + 0x40);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x44);
    uVar4 = *(undefined4 *)(unaff_r7 + 0x48);
    *(uint *)(unaff_r7 + 0x40) = unaff_r4;
    *(uint *)(unaff_r7 + 0x44) = unaff_r4;
    *(uint *)(unaff_r7 + 0x48) = unaff_r4;
    param_1[2] = uVar1;
    param_1[3] = uVar3;
    param_1[4] = uVar4;
    uVar1 = *(undefined4 *)(unaff_r7 + 0x50);
    uVar3 = *(undefined4 *)(unaff_r7 + 0x54);
    param_1[5] = *(undefined4 *)(unaff_r7 + 0x4c);
    param_1[6] = uVar1;
    param_1[7] = uVar3;
    *(uint *)(unaff_r7 + 0x4c) = unaff_r4;
    *(uint *)(unaff_r7 + 0x50) = unaff_r4;
    *(uint *)(unaff_r7 + 0x54) = unaff_r4;
    uVar5 = unaff_r4;
  }
  *(undefined4 *)(unaff_r7 + 0x30) = param_4;
  FUN_0c401b64(*(undefined4 *)(unaff_r7 + 4),(int *)(unaff_r7 + 0x20));
  piVar2 = *(int **)(unaff_r7 + 0x30);
  if (piVar2 == (int *)(unaff_r7 + 0x20)) {
    (**(code **)(*(int *)(unaff_r7 + 0x20) + 0x10))();
  }
  else if (piVar2 != (int *)0x0) {
    (**(code **)(*piVar2 + 0x14))();
  }
  if (uVar5 != 0) {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x54),*(uint *)(unaff_r7 + 0x4c) & 0xfffffffe);
  }
  if (unaff_r4 != 0) {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x48),*(uint *)(unaff_r7 + 0x40) & 0xfffffffe);
  }
  if (unaff_r6 != 0) {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x1c),*(uint *)(unaff_r7 + 0x14) & 0xfffffffe);
  }
  if (unaff_r5 != 0) {
    FUN_0c9c1eac(*(undefined4 *)(unaff_r7 + 0x10),*(uint *)(unaff_r7 + 8) & 0xfffffffe);
    return 0;
  }
  return 0;
}


