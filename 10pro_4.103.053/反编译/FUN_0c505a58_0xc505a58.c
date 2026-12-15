// FUN_0c505a58 @ 0xc505a58  (thumb)

undefined4 FUN_0c505a58(int param_1,undefined4 param_2)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  uint uVar5;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined4 uStack_33;
  undefined2 uStack_2f;
  undefined1 uStack_2d;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  uStack_2f = uRam2cc269a8;
  uStack_2d = 0;
  if ((int)((uint)*(byte *)(param_1 + 0x6c) << 0x1f) < 0) {
    uVar5 = *(uint *)(param_1 + 0x70);
  }
  else {
    uVar5 = (uint)(*(byte *)(param_1 + 0x6c) >> 1);
  }
  uStack_34 = (undefined1)((uint)uRam2cc269a0 >> 0x18);
  uStack_33 = uRam2cc269a4;
  uStack_38 = CONCAT31((int3)uRam2cc269a0,0x14);
  if (uVar5 != 0) {
    FUN_0c9c32e4(&uStack_2c,0x2cc269ac,param_1 + 0x6c);
    iVar4 = iStack_24;
    uVar5 = uStack_28;
    if (-1 < (int)(uStack_2c << 0x1f)) {
      iVar4 = (int)&uStack_2c + 1;
      uVar5 = uStack_2c >> 1 & 0x7f;
    }
    FUN_0c9c25bc(&uStack_38,iVar4,uVar5);
    if ((int)(uStack_2c << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x78) << 0x1f) < 0) {
    uVar5 = *(uint *)(param_1 + 0x7c);
  }
  else {
    uVar5 = (uint)(*(byte *)(param_1 + 0x78) >> 1);
  }
  if (uVar5 != 0) {
    FUN_0c9c32e4(&uStack_2c,0x2cc269b4,param_1 + 0x78);
    iVar4 = iStack_24;
    uVar5 = uStack_28;
    if (-1 < (int)(uStack_2c << 0x1f)) {
      iVar4 = (int)&uStack_2c + 1;
      uVar5 = uStack_2c >> 1 & 0x7f;
    }
    FUN_0c9c25bc(&uStack_38,iVar4,uVar5);
    if ((int)(uStack_2c << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x84) << 0x1f) < 0) {
    uVar5 = *(uint *)(param_1 + 0x88);
  }
  else {
    uVar5 = (uint)(*(byte *)(param_1 + 0x84) >> 1);
  }
  if (uVar5 != 0) {
    FUN_0c9c32e4(&uStack_2c,0x2cc269c0,param_1 + 0x84);
    iVar4 = iStack_24;
    if (-1 < (int)(uStack_2c << 0x1f)) {
      uStack_28 = uStack_2c >> 1 & 0x7f;
      iVar4 = (int)&uStack_2c + 1;
    }
    FUN_0c9c25bc(&uStack_38,iVar4,uStack_28);
    if ((int)(uStack_2c << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
    }
  }
  if ((int)(uStack_38 << 0x1f) < 0) {
    iVar4 = CONCAT13(uStack_2d,CONCAT21(uStack_2f,uStack_33._3_1_));
  }
  else {
    iVar4 = (int)&uStack_38 + 1;
  }
  FUN_0ca4ef40(6,0,0x2cc26b90,0x2cbd85ac,0xce,iVar4);
  if ((int)(uStack_38 << 0x1f) < 0) {
    FUN_0c9c1eac(CONCAT13(uStack_2d,CONCAT21(uStack_2f,uStack_33._3_1_)),uStack_38 & 0xfffffffe);
  }
  FUN_0c504710(param_1,param_2);
  FUN_0c4c022c();
  *(undefined1 *)(param_1 + 0x48) = 1;
  FUN_0c505828(param_1,param_2);
  FUN_0c4f2378(param_1);
  piVar3 = (int *)**(int **)(param_1 + 8);
  piVar2 = *(int **)(param_1 + 8);
  while (piVar1 = piVar3, piVar2 != (int *)(param_1 + 8)) {
    (**(code **)(piVar2[-1] + 8))(piVar2 + -1,param_1 + 4,0xc9,0);
    piVar3 = (int *)*piVar1;
    piVar2 = piVar1;
  }
  (**(code **)(**(int **)(param_1 + 0x68) + 0x50))();
  return 0x2cc26bb0;
}


