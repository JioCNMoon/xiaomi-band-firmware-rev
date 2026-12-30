// FUN_0c449654 @ 0xc449654  (thumb)

void FUN_0c449654(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined8 uStack_e0;
  undefined1 auStack_d8 [64];
  undefined1 auStack_98 [132];
  
  FUN_0c130d20(6,0x2cb97fa4,0x2cbcd0f4,0x2cd1f42c);
  uStack_e0 = FUN_0c131664(0);
  iVar1 = FUN_0c134990(&uStack_e0);
  func_0x0c4c8980(auStack_d8,0,0x40);
  func_0x0c4c8980(auStack_98,0,0x80);
  iVar2 = FUN_0c3fb858();
  uVar3 = FUN_0c125c38(0x2cb97fc8);
  FUN_0c12a8bc(auStack_d8,0x40,uVar3,*(int *)(iVar1 + 0x10) + 1,*(undefined4 *)(iVar1 + 0xc));
  uVar4 = iVar2 - 2U & 0xff;
  if ((uVar4 < 0x1f) && ((int)((0x63e4500fU >> uVar4) << 0x1f) < 0)) {
    uVar3 = FUN_0c125c38(*(undefined4 *)(*(int *)(iVar1 + 0x18) * 4 + 0x2cd1f524));
    FUN_0c12a8bc(auStack_98,0x80,0x2cb446b0,uVar3,auStack_d8);
  }
  else {
    uVar3 = FUN_0c125c38(*(undefined4 *)(*(int *)(iVar1 + 0x18) * 4 + 0x2cd1f524));
    FUN_0c12a8bc(auStack_98,0x80,0x2cb446b0,auStack_d8,uVar3);
  }
  func_0x0c4c9490(param_1,auStack_98);
  return;
}


