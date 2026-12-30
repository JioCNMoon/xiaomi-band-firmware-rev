// FUN_0c3bd4c8 @ 0xc3bd4c8  (thumb)

void FUN_0c3bd4c8(int param_1,undefined4 *param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  uVar1 = *(uint *)(param_1 + 0x124);
  *(uint *)(param_1 + 0x124) = uVar1 | 2;
  if (((int)(uVar1 << 0x1d) < 0) || ((uVar1 & 3 | 2) == 3)) {
    FUN_0c3bcab8(param_1);
    uVar3 = *(int *)(param_1 + 0x124) - 1;
    uVar1 = uVar3;
    if (1 < uVar3) {
      uVar1 = 0;
    }
    if (1 < uVar3) {
      *(uint *)(param_1 + 0x124) = uVar1;
    }
    func_0x0c4c8980(param_1 + 0x38,0,0x40);
    *(undefined1 *)(param_1 + 0x4d) = 0xff;
    *(undefined1 *)(param_1 + 0x51) = 0xff;
    *(undefined1 *)(param_1 + 0x65) = 0xff;
  }
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(0,&uStack_30);
  iVar4 = iStack_2c +
          ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
  uVar1 = iStack_28 / 1000;
  iVar2 = uStack_30 * 1000000 + uVar1;
  FUN_0c130d20(6,0x2cb7ae68,0x2cb79628,iVar2,iVar2,
               iStack_2c +
               (((iVar4 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar4) -
               (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
               (uint)CARRY4(uStack_30 * 999999,uStack_30) +
               ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar1),*param_2,param_2[1]);
  FUN_0c3bd26c(param_1);
  return;
}


