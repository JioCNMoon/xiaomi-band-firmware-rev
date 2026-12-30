// FUN_0c4800c8 @ 0xc4800c8  (thumb)

void FUN_0c4800c8(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 uStack_f0;
  undefined1 uStack_ef;
  char acStack_ee [2];
  uint uStack_ec;
  uint uStack_e8;
  undefined1 auStack_a4 [64];
  undefined1 auStack_64 [68];
  
  func_0x0c4c8980(acStack_ee,0,0xca);
  uStack_ef = *param_2;
  uStack_f0 = 4;
  *param_3 = uStack_ef;
  if (param_2[1] == '\0') {
    iVar2 = -1;
    uStack_ec = 0xffffffff;
    acStack_ee[0] = -1;
    uStack_e8 = 0xffffffff;
  }
  else {
    *(undefined2 *)(param_3 + 4) = *(undefined2 *)(param_2 + 10);
    *(undefined2 *)(param_3 + 2) = *(undefined2 *)(param_2 + 8);
    param_3[1] = param_2[0xc];
    if (*(int *)(param_2 + 0x10) != 0) {
      FUN_0c130ab8(param_3 + 0x46,*(int *)(param_2 + 0x10),0x40);
      FUN_0c130ab8(auStack_64,param_3 + 0x46,0x40);
    }
    if (*(int *)(param_2 + 0x14) != 0) {
      FUN_0c130ab8(param_3 + 0x86,*(int *)(param_2 + 0x14),0x40);
    }
    if (*(int *)(param_2 + 4) != 0) {
      FUN_0c130ab8(param_3 + 6,*(int *)(param_2 + 4),0x40);
      FUN_0c130ab8(auStack_a4,param_3 + 6,0x40);
    }
    uStack_ec = (uint)*(ushort *)(param_3 + 2);
    acStack_ee[0] = param_3[1];
    iVar2 = (int)acStack_ee[0];
    uStack_e8 = (uint)*(ushort *)(param_3 + 4);
  }
  puVar5 = auStack_64;
  puVar4 = auStack_a4;
  FUN_0c130d20(6,0x2cba5080,0x2cba502c,0x2cd235c0,uStack_ef,iVar2,puVar4,puVar5);
  if (cRam201115cc == '\0') {
    if (*(int *)(param_2 + 0x18) == 0) {
      return;
    }
    FUN_0c130ab8(param_3 + 0xc6,*(int *)(param_2 + 0x18),0x40);
  }
  else {
    FUN_0c130d20(6,0x2cba50ac,0x2cba502c,0x2cd23514,bRam201115ba,iVar2,puVar4,puVar5);
    uVar3 = (uint)bRam201115ba;
    if (uVar3 == 0xff) {
      uVar3 = 0;
    }
    if (param_1 == 0) {
      return;
    }
    uVar1 = func_0x0c4c85b0(param_1);
    iVar2 = FUN_0c130c48(uVar3 * 0x188 + iRam201115c8 + 1,param_1,uVar1);
    if (iVar2 != 0) {
      return;
    }
  }
  FUN_0c9a93d0(&uStack_f0);
  return;
}


