// FUN_0c0c65a8 @ 0xc0c65a8  (thumb)

int FUN_0c0c65a8(int *param_1,undefined1 param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = param_1[0x17];
  iVar6 = *param_1;
  for (uVar4 = 0; uVar4 < (uint)param_1[0x3e]; uVar4 = uVar4 + 1) {
    iVar5 = param_1[0x3f];
    uVar2 = FUN_0c0b50c8(*(undefined4 *)(*(int *)(iVar6 + 0x2c0) + uVar4 * 4),iVar1 >> 6);
    *(undefined4 *)(iVar5 + uVar4 * 4) = uVar2;
  }
  iVar5 = param_1[0x4b];
  iVar1 = FUN_0c0bfc2c(iVar5,iVar6,param_1);
  if (iVar1 == 0) {
    *(undefined4 *)(iVar5 + 0x1b0) = 0;
    *(undefined4 *)(iVar5 + 0x10) = 0;
    *(undefined1 *)(iVar5 + 0x1ec) = 0;
    *(undefined1 *)(iVar5 + 0x235) = param_2;
    uVar3 = *(undefined4 *)(iVar6 + 0x2b4);
    uVar2 = *(undefined4 *)(iVar6 + 0x2b8);
    *(undefined4 *)(iVar5 + 0x1d0) = 0;
    *(undefined4 *)(iVar5 + 0x1d4) = 0;
    *(undefined4 *)(iVar5 + 0x1c8) = uVar2;
    *(undefined4 *)(iVar5 + 0x1cc) = uVar3;
    if (*(int *)(iVar6 + 0x2b4) != 0) {
      *(undefined4 *)(iVar5 + 0x16c) = 0;
      *(undefined4 *)(iVar5 + 0x170) = uVar3;
      *(undefined4 *)(iVar5 + 0x168) = uVar2;
      *(undefined4 *)(iVar5 + 0x164) = 2;
      iVar1 = (**(code **)(iVar6 + 0x2c4))(iVar5);
    }
    param_1[0x4d] = iVar1;
    *(undefined4 *)(iVar5 + 0x120) = 0;
    *(undefined4 *)(iVar5 + 0x124) = 0x40000000;
    *(undefined4 *)(iVar5 + 0x128) = 0x40000000;
    *(undefined4 *)(iVar5 + 300) = 0x40000000;
    *(undefined4 *)(iVar5 + 0x15c) = 0x10001;
    *(undefined2 *)(iVar5 + 0x130) = 0;
    *(undefined2 *)(iVar5 + 0x160) = 1;
    *(undefined4 *)(iVar5 + 0x134) = 1;
    func_0x0c4349f0(param_1 + 0x2d,iVar5 + 0x120,0x44);
    param_1[0x1f] = *(int *)(iVar5 + 400);
    param_1[0x22] = *(int *)(iVar5 + 0x19c);
    param_1[0x25] = *(int *)(iVar5 + 0x1a8);
    param_1[0x26] = *(int *)(iVar5 + 0x1ac);
    iVar6 = *(int *)(iVar5 + 0x1c4);
    param_1[0x27] = *(int *)(iVar5 + 0x1c0);
    param_1[0x28] = iVar6;
    iVar6 = *(int *)(iVar5 + 0x1cc);
    param_1[0x29] = *(int *)(iVar5 + 0x1c8);
    param_1[0x2a] = iVar6;
    iVar6 = *(int *)(iVar5 + 0x1d4);
    param_1[0x2b] = *(int *)(iVar5 + 0x1d0);
    param_1[0x2c] = iVar6;
  }
  return iVar1;
}


