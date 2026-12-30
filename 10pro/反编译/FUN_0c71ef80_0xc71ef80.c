// FUN_0c71ef80 @ 0xc71ef80  (thumb)

void FUN_0c71ef80(int param_1)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 unaff_r7;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 in_lr;
  undefined4 uStackY_2c;
  
  if (*(char *)(param_1 + 0x270) == '\0') {
    return;
  }
  uVar2 = FUN_0c714708(0x2cc26c9c);
  if (2 < uVar2) {
    FUN_0c6427d0(0x2cc27084);
  }
  FUN_0c642828(*(undefined4 *)(param_1 + 0x268));
  uVar2 = *(uint *)(param_1 + 0x174);
  iVar7 = param_1 + 0x174;
  if (uVar2 < 0xfffffffe) {
    iVar6 = 0;
    iVar5 = 0;
    uStackY_2c = 0x68;
  }
  else {
    uVar2 = *(uint *)(param_1 + 0x1ec);
    if (uVar2 + 2 < 2) {
      uVar2 = FUN_0c714708(0x2cc26c9c);
      if (3 < uVar2) {
        FUN_0c6427d0(0x2cc2704c,6);
      }
      iVar5 = 0;
      uStackY_2c = 0x68;
      iVar6 = iVar7;
      goto LAB_0c71ffa6;
    }
    iVar6 = 0x78;
    iVar5 = 1;
    uStackY_2c = 0xe0;
  }
  uVar3 = FUN_0c714708(0x2cc26c9c);
  iVar6 = iVar6 + iVar7;
  if (3 < uVar3) {
    FUN_0c6427d0(0x2cc2704c,6);
  }
  FUN_0c6429dc(uVar2,6);
LAB_0c71ffa6:
  iVar4 = param_1 + iVar5 * 0x78;
  FUN_0c71f774(iVar6);
  if (*(int *)(iVar4 + 0x1a8) != 0) {
    FUN_0c641dcc();
    *(undefined4 *)(iVar4 + 0x1a8) = 0;
  }
  iVar4 = param_1 + iVar5 * 0x78;
  uVar8 = *(undefined4 *)(iVar4 + 0x1e8);
  uVar1 = *(undefined1 *)(iVar4 + 0x1c4);
  func_0x0c4c8980(iVar6,0,0x78);
  *(undefined4 *)(iVar4 + 0x1e8) = uVar8;
  *(undefined1 *)(iVar4 + 0x1c4) = uVar1;
  *(undefined4 *)(iVar7 + (-iVar5 & 0x78U)) = 0xffffffff;
  *(undefined4 *)(iVar7 + (-iVar5 & 0x78U) + 4) = 0xffffffff;
  *(int *)(iVar6 + 0x68) = uStackY_2c + iVar7;
  *(int *)(iVar6 + 0x6c) = uStackY_2c + iVar7;
  uVar2 = FUN_0c714708(0x2cc26c9c);
  if (3 < uVar2) {
    FUN_0c6427d0(0x2cc26ce8);
  }
  FUN_0c711e0c(iVar6);
  FUN_0c71948c(*(undefined2 *)(*(int *)(*(int *)(param_1 + iVar5 * 0x78 + 0x1e8) + 0xf8) + 0xe),
               0x2cc25f64,0);
  if (*(int *)(param_1 + 0x268) != 0) {
    FUN_0c144f08();
    return;
  }
  FUN_0c130d20(3,0x2cc10bd8,0x2cc10980,0x2cd49468,unaff_r7,in_lr);
  return;
}


