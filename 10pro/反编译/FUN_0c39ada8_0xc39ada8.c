// FUN_0c39ada8 @ 0xc39ada8  (thumb)

void FUN_0c39ada8(int param_1,int param_2)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  undefined4 uVar4;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(0,&uStack_30);
  uVar1 = iStack_28 / 1000000;
  *(uint *)(param_1 + 0x130) = uStack_30 * 1000 + uVar1;
  *(uint *)(param_1 + 0x134) =
       ((iStack_2c +
        ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) - (uint)(uStack_30 * 0x20 < uStack_30))
         * 4 | uStack_30 * 0x1f >> 0x1e) + (uint)CARRY4(uStack_30 * 0x7c,uStack_30)) * 8 |
       uStack_30 * 0x7d >> 0x1d) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000,uVar1);
  FUN_0c130d20(6,0x2cc099cc,0x2cb777d8,0x2cb778f0);
  *(undefined1 *)(param_1 + 0x28) = 0xb;
  *(undefined1 *)(param_1 + 0xe8) = 0x1e;
  *(undefined1 *)(param_1 + 0x30) = 1;
  if (param_2 == 0) {
    uVar4 = 2;
    *(undefined4 *)(param_1 + 0x38) = *(undefined4 *)(param_1 + 0x130);
    *(undefined4 *)(param_1 + 0x3c) = *(undefined4 *)(param_1 + 0x134);
    *(undefined1 *)(param_1 + 0x31) = 8;
  }
  else {
    *(undefined1 *)(param_1 + 0x31) = 4;
    iVar3 = (*(byte *)(param_1 + 0x154) - 1) * 9;
    *(undefined4 *)(param_1 + 0x40) = *(undefined4 *)(param_1 + iVar3 + 0x10c);
    *(undefined4 *)(param_1 + 0x44) = 0;
    uVar4 = *(undefined4 *)(iVar3 + param_1 + 0x111);
    iVar3 = *(int *)(param_1 + 0x158);
    *(undefined1 *)(param_1 + 0x3d) = *(undefined1 *)(param_1 + 0x1e);
    *(undefined4 *)(param_1 + 0x38) = uVar4;
    if (iVar3 != 0) {
      state_off(param_1);
      iVar3 = *(int *)(param_1 + 0x158);
    }
    hr_mode_state(param_1,iVar3);
    uVar4 = 5;
  }
  uVar2 = uRam2cd11308;
  *(undefined4 *)(param_1 + 0x150) = uVar4;
  FUN_0c2297a0(*(undefined4 *)(param_1 + 0xf0),param_1 + 0x28,uVar2);
  return;
}


