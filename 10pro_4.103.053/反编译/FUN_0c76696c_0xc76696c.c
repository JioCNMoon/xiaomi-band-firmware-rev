// FUN_0c76696c @ 0xc76696c  (thumb)

void FUN_0c76696c(int param_1,undefined1 *param_2,undefined1 *param_3)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined1 uStack_f0;
  undefined1 uStack_ef;
  undefined1 auStack_ee [2];
  uint uStack_ec;
  uint uStack_e8;
  undefined1 auStack_a4 [64];
  undefined1 auStack_64 [68];
  
  func_0x0c596e18(auStack_ee,0,0xca);
  uStack_ef = *param_2;
  uStack_f0 = 4;
  *param_3 = uStack_ef;
  if (param_2[1] == '\0') {
    uStack_ec = 0xffffffff;
    uStack_e8 = 0xffffffff;
    auStack_ee[0] = 0xff;
  }
  else {
    *(undefined2 *)(param_3 + 4) = *(undefined2 *)(param_2 + 10);
    *(undefined2 *)(param_3 + 2) = *(undefined2 *)(param_2 + 8);
    param_3[1] = param_2[0xc];
    if (*(int *)(param_2 + 0x10) != 0) {
      FUN_0ca4ecfc(param_3 + 0x46,*(int *)(param_2 + 0x10),0x40);
      FUN_0ca4ecfc(auStack_64,param_3 + 0x46,0x40);
    }
    if (*(int *)(param_2 + 0x14) != 0) {
      FUN_0ca4ecfc(param_3 + 0x86,*(int *)(param_2 + 0x14),0x40);
    }
    if (*(int *)(param_2 + 4) != 0) {
      FUN_0ca4ecfc(param_3 + 6,*(int *)(param_2 + 4),0x40);
      FUN_0ca4ecfc(auStack_a4,param_3 + 6,0x40);
    }
    uStack_ec = (uint)*(ushort *)(param_3 + 2);
    auStack_ee[0] = param_3[1];
    uStack_e8 = (uint)*(ushort *)(param_3 + 4);
  }
  FUN_0ca4ef40(6,0,0x2cc8b7ec,0x2cc8b690,0x2cddbe5c,uStack_ef,auStack_ee[0],auStack_a4,auStack_64);
  if (*(char *)(iRam2010e020 + 0x78) == '\0') {
    if (*(int *)(param_2 + 0x18) == 0) {
      return;
    }
    FUN_0ca4ecfc(param_3 + 0xc6,*(int *)(param_2 + 0x18),0x40);
  }
  else {
    uVar2 = (uint)*(byte *)(iRam2010e020 + 0x6d);
    if (uVar2 == 0xff) {
      uVar2 = 0;
    }
    if (param_1 == 0) {
      return;
    }
    iVar3 = *(int *)(iRam2010e020 + 0x74);
    uVar1 = func_0x0c5975d8(param_1);
    iVar3 = FUN_0ca4eea8(uVar2 * 0x188 + iVar3 + 1,param_1,uVar1);
    if (iVar3 != 0) {
      return;
    }
  }
  FUN_0c8f9174(&uStack_f0);
  return;
}


