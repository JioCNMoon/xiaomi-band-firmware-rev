// FUN_0c3baaf4 @ 0xc3baaf4  (thumb)

void FUN_0c3baaf4(int param_1)

{
  int iVar1;
  undefined4 unaff_r4;
  int iVar2;
  int unaff_r6;
  uint uVar3;
  uint uStack_50;
  uint uStack_4c;
  uint uStack_48;
  uint uStack_44;
  undefined1 auStack_40 [8];
  int iStack_38;
  int iStack_34;
  undefined1 uStack_30;
  undefined1 uStack_2f;
  int iStack_1c;
  undefined *puStack_18;
  
  *(undefined4 *)(param_1 + 0x40) = unaff_r4;
  iStack_1c = unaff_r6 >> 0xc;
  puStack_18 = &UNK_0c3bae8c;
  iVar1 = FUN_0c3b3a68();
  if (-1 < iVar1) {
    if (*(char *)(param_1 + 0x2c) != '\0') {
      FUN_0c130d20(4,0x2cb7a624,0x2cb7a3e0);
      return;
    }
    uVar3 = (uint)*(byte *)(param_1 + 0x2d);
    if (uVar3 != 0) {
      FUN_0c130d20(4,0x2cb7a634,0x2cb7a3e0);
      return;
    }
    func_0x0c4c8980(auStack_40,0,0x20);
    auStack_40[0] = 6;
    uStack_50 = uVar3;
    uStack_4c = uVar3;
    uStack_48 = uVar3;
    uStack_44 = uVar3;
    FUN_0c141fe0(0,&uStack_50);
    iVar2 = uStack_4c +
            ((((uStack_4c << 5 | uStack_50 >> 0x1b) - uStack_4c) -
             (uint)(uStack_50 * 0x20 < uStack_50)) * 0x200 | uStack_50 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_50 * 0x3e00,uStack_50);
    uVar3 = (int)uStack_48 / 1000;
    iStack_38 = uStack_50 * 1000000 + uVar3;
    uStack_30 = *(undefined1 *)(param_1 + 0x20);
    iStack_34 = uStack_4c +
                (((iVar2 * 0x40 | uStack_50 * 0x3e01 >> 0x1a) - iVar2) -
                (uint)(uStack_50 * 0xf8040 < uStack_50 * 0x3e01)) +
                (uint)CARRY4(uStack_50 * 999999,uStack_50) +
                ((int)uVar3 >> 0x1f) + (uint)CARRY4(uStack_50 * 1000000,uVar3);
    uStack_2f = *(undefined1 *)(param_1 + 0x2e);
    FUN_0c2297a0(iVar1,auStack_40,uRam2cd46490);
    FUN_0c130d20(4,0x2cb7a644,0x2cb7a3e0,*(undefined1 *)(param_1 + 0x20),
                 *(undefined1 *)(param_1 + 0x2e));
    *(undefined1 *)(param_1 + 0x22) = 1;
  }
  return;
}


