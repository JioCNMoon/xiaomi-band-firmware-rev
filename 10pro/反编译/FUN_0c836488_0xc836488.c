// FUN_0c836488 @ 0xc836488  (thumb)

void FUN_0c836488(int param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined4 uStack_33;
  undefined2 uStack_2f;
  undefined1 uStack_2d;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  uStack_2f = uRam2cca24c8;
  uStack_2d = 0;
  if ((int)((uint)*(byte *)(param_1 + 100) << 0x1f) < 0) {
    uVar4 = *(uint *)(param_1 + 0x68);
  }
  else {
    uVar4 = (uint)(*(byte *)(param_1 + 100) >> 1);
  }
  uStack_34 = (undefined1)((uint)uRam2cca24c0 >> 0x18);
  uStack_33 = uRam2cca24c4;
  uStack_38 = CONCAT31((int3)uRam2cca24c0,0x14);
  if (uVar4 != 0) {
    FUN_0c15dee8(&uStack_2c,0x2cca24cc,param_1 + 100);
    iVar3 = iStack_24;
    uVar4 = uStack_28;
    if (-1 < (int)(uStack_2c << 0x1f)) {
      iVar3 = (int)&uStack_2c + 1;
      uVar4 = uStack_2c >> 1 & 0x7f;
    }
    FUN_0c15d1c0(&uStack_38,iVar3,uVar4);
    if ((int)(uStack_2c << 0x1f) < 0) {
      FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x70) << 0x1f) < 0) {
    uVar4 = *(uint *)(param_1 + 0x74);
  }
  else {
    uVar4 = (uint)(*(byte *)(param_1 + 0x70) >> 1);
  }
  if (uVar4 != 0) {
    FUN_0c15dee8(&uStack_2c,0x2cca24d4,param_1 + 0x70);
    iVar3 = iStack_24;
    uVar4 = uStack_28;
    if (-1 < (int)(uStack_2c << 0x1f)) {
      iVar3 = (int)&uStack_2c + 1;
      uVar4 = uStack_2c >> 1 & 0x7f;
    }
    FUN_0c15d1c0(&uStack_38,iVar3,uVar4);
    if ((int)(uStack_2c << 0x1f) < 0) {
      FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
    }
  }
  if ((int)((uint)*(byte *)(param_1 + 0x7c) << 0x1f) < 0) {
    uVar4 = *(uint *)(param_1 + 0x80);
  }
  else {
    uVar4 = (uint)(*(byte *)(param_1 + 0x7c) >> 1);
  }
  if (uVar4 != 0) {
    FUN_0c15dee8(&uStack_2c,0x2cca24e0,param_1 + 0x7c);
    iVar3 = iStack_24;
    if (-1 < (int)(uStack_2c << 0x1f)) {
      uStack_28 = uStack_2c >> 1 & 0x7f;
      iVar3 = (int)&uStack_2c + 1;
    }
    FUN_0c15d1c0(&uStack_38,iVar3,uStack_28);
    if ((int)(uStack_2c << 0x1f) < 0) {
      FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
    }
  }
  if ((int)(uStack_38 << 0x1f) < 0) {
    iVar3 = CONCAT13(uStack_2d,CONCAT21(uStack_2f,uStack_33._3_1_));
  }
  else {
    iVar3 = (int)&uStack_38 + 1;
  }
  FUN_0c85475c(1,0x2cca2670,0x2cc0f070,0x89,iVar3);
  if ((int)(uStack_38 << 0x1f) < 0) {
    FUN_0c688864(CONCAT13(uStack_2d,CONCAT21(uStack_2f,uStack_33._3_1_)),uStack_38 & 0xfffffffe);
  }
  FUN_0c85a8b4();
  *(undefined1 *)(param_1 + 0x48) = 1;
  FUN_0c8362e8(param_1,param_2);
  FUN_0c82039c(param_1);
  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 4);
  iVar3 = *(int *)(param_1 + 0xc);
  while (iVar1 = iVar2, iVar3 != param_1 + 8) {
    (**(code **)(*(int *)(iVar3 + -4) + 8))(iVar3 + -4,param_1 + 4,6,0);
    iVar2 = *(int *)(iVar1 + 4);
    iVar3 = iVar1;
  }
  (**(code **)(**(int **)(param_1 + 0x60) + 0x50))();
  FUN_0c85a8c0(0x2cca2690);
  return;
}


