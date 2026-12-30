// FUN_0c3bab10 @ 0xc3bab10  (thumb)

void FUN_0c3bab10(int param_1)

{
  uint uVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint *unaff_r7;
  uint uVar6;
  
  iVar3 = FUN_0c3b3a68();
  if (-1 < iVar3) {
    if (*(char *)(param_1 + 0x2c) != '\0') {
      FUN_0c130d20(4,0x2cb7a624,0x2cb7a3e0);
      return;
    }
    if (*(char *)(param_1 + 0x2d) != '\0') {
      FUN_0c130d20(4,0x2cb7a634,0x2cb7a3e0);
      return;
    }
    func_0x0c4c8980(unaff_r7 + 4,0,0x20);
    *unaff_r7 = 0;
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
    unaff_r7[3] = 0;
    *(undefined1 *)(unaff_r7 + 4) = 6;
    FUN_0c141fe0(0);
    uVar2 = uRam2cd46490;
    uVar6 = *unaff_r7;
    uVar5 = unaff_r7[1];
    iVar4 = uVar5 + ((((uVar5 << 5 | uVar6 >> 0x1b) - uVar5) - (uint)(uVar6 * 0x20 < uVar6)) * 0x200
                    | uVar6 * 0x1f >> 0x17) + (uint)CARRY4(uVar6 * 0x3e00,uVar6);
    uVar1 = (int)unaff_r7[2] / 1000;
    unaff_r7[6] = uVar6 * 1000000 + uVar1;
    *(undefined1 *)(unaff_r7 + 8) = *(undefined1 *)(param_1 + 0x20);
    *(undefined1 *)((int)unaff_r7 + 0x21) = *(undefined1 *)(param_1 + 0x2e);
    unaff_r7[7] = uVar5 + (((iVar4 * 0x40 | uVar6 * 0x3e01 >> 0x1a) - iVar4) -
                          (uint)(uVar6 * 0xf8040 < uVar6 * 0x3e01)) +
                          (uint)CARRY4(uVar6 * 999999,uVar6) +
                  ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar6 * 1000000,uVar1);
    FUN_0c2297a0(iVar3,unaff_r7 + 4,uVar2);
    FUN_0c130d20(4,0x2cb7a644,0x2cb7a3e0,*(undefined1 *)(param_1 + 0x20));
    *(undefined1 *)(param_1 + 0x22) = 1;
  }
  return;
}


