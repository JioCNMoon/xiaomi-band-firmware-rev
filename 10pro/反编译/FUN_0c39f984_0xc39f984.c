// FUN_0c39f984 @ 0xc39f984  (thumb)

void FUN_0c39f984(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  uint uStack_c8;
  int iStack_c4;
  int iStack_c0;
  undefined4 uStack_bc;
  int iStack_b8;
  int iStack_b4;
  
  FUN_0c130d20(6,0x2cb78554,0x2cb78308,*(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x28));
  iVar3 = *(int *)(param_1 + 0x2c);
  if (*(int *)(iVar3 + 0x28) < 0) {
    iStack_b8 = 1;
    uVar2 = FUN_0c22965c(0x2cd1136c,0,&iStack_b8,1,0);
    *(undefined4 *)(iVar3 + 0x28) = uVar2;
  }
  func_0x0c4c8980(&iStack_b8,0,0xa0);
  uStack_c8 = 0;
  iStack_c4 = 0;
  iStack_c0 = 0;
  uStack_bc = 0;
  FUN_0c141fe0(1,&uStack_c8);
  iVar3 = iStack_c4 +
          ((((iStack_c4 << 5 | uStack_c8 >> 0x1b) - iStack_c4) -
           (uint)(uStack_c8 * 0x20 < uStack_c8)) * 0x200 | uStack_c8 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_c8 * 0x3e00,uStack_c8);
  uVar1 = iStack_c0 / 1000;
  iStack_b8 = uStack_c8 * 1000000 + uVar1;
  iStack_b4 = iStack_c4 +
              (((iVar3 * 0x40 | uStack_c8 * 0x3e01 >> 0x1a) - iVar3) -
              (uint)(uStack_c8 * 0xf8040 < uStack_c8 * 0x3e01)) +
              (uint)CARRY4(uStack_c8 * 999999,uStack_c8) +
              ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_c8 * 1000000,uVar1);
  FUN_0c2297a0(*(undefined4 *)(*(int *)(param_1 + 0x2c) + 0x28),&iStack_b8,uRam2cd11370);
  return;
}


