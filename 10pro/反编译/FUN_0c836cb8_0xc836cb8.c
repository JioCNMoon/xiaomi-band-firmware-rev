// FUN_0c836cb8 @ 0xc836cb8  (thumb)

void FUN_0c836cb8(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 uStack_38;
  undefined1 uStack_34;
  undefined4 uStack_33;
  undefined2 uStack_2f;
  undefined1 uStack_2d;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  uStack_2d = 0;
  uStack_2f = uRam2cca24c8;
  uStack_38 = CONCAT31((int3)uRam2cca24c0,0x14);
  uStack_34 = (undefined1)((uint)uRam2cca24c0 >> 0x18);
  if ((int)((uint)*(byte *)(param_1 + 100) << 0x1f) < 0) {
    uVar4 = *(uint *)(param_1 + 0x68);
  }
  else {
    uVar4 = (uint)(*(byte *)(param_1 + 100) >> 1);
  }
  uStack_33 = uRam2cca24c4;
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
  FUN_0c85475c(1,0x2cca26f4,0x2cbaa1fc,0xfe,iVar3);
  if ((int)(uStack_38 << 0x1f) < 0) {
    FUN_0c688864(CONCAT13(uStack_2d,CONCAT21(uStack_2f,uStack_33._3_1_)),uStack_38 & 0xfffffffe);
  }
  *(undefined1 *)(param_1 + 0x48) = 6;
  iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 4);
  iVar3 = *(int *)(param_1 + 0xc);
  while (iVar1 = iVar2, param_1 + 8 != iVar3) {
    (**(code **)(*(int *)(iVar3 + -4) + 8))(iVar3 + -4,param_1 + 4,10,0);
    iVar2 = *(int *)(iVar1 + 4);
    iVar3 = iVar1;
  }
  puVar7 = *(undefined4 **)(param_1 + 0x54);
  for (puVar6 = *(undefined4 **)(param_1 + 0x50); puVar7 != puVar6; puVar6 = puVar6 + 1) {
    FUN_0c820584(*puVar6);
  }
  (**(code **)(**(int **)(param_1 + 0x60) + 0x40))();
  *(undefined4 *)(param_1 + 0x60) = 0;
  FUN_0c81ea68(param_1);
  FUN_0c85475c(1,0x2cca2718,0x2cbaa1fc,0x110);
  pcVar5 = *(code **)(**(int **)(param_1 + 0x5c) + 0x28);
  if (pcVar5 == (code *)&UNK_0c898879) {
    iVar3 = (*(int **)(param_1 + 0x5c))[0x19];
  }
  else {
    iVar3 = (*pcVar5)();
  }
  app_mijia_show_loaderr_page(*(undefined4 *)(iVar3 + 0x10));
  return;
}


