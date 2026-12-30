// FUN_0c39b0c0 @ 0xc39b0c0  (thumb)

void FUN_0c39b0c0(void)

{
  uint uVar1;
  undefined2 uVar2;
  int unaff_r4;
  uint uVar3;
  uint *unaff_r7;
  uint uVar4;
  char in_NG;
  
  if (in_NG == '\0') {
    if (*(int *)(unaff_r4 + 0x158) != 0) {
      state_off();
    }
    hr_mode_state();
    *unaff_r7 = 0;
    unaff_r7[1] = 0;
    unaff_r7[2] = 0;
    unaff_r7[3] = 0;
    FUN_0c141fe0();
    uVar4 = *unaff_r7;
    uVar3 = unaff_r7[1];
    uVar1 = (int)unaff_r7[2] / 1000000;
    *(uint *)(unaff_r4 + 0x130) = uVar4 * 1000 + uVar1;
    *(uint *)(unaff_r4 + 0x134) =
         ((uVar3 + ((((uVar3 << 5 | uVar4 >> 0x1b) - uVar3) - (uint)(uVar4 * 0x20 < uVar4)) * 4 |
                   uVar4 * 0x1f >> 0x1e) + (uint)CARRY4(uVar4 * 0x7c,uVar4)) * 8 |
         uVar4 * 0x7d >> 0x1d) + ((int)uVar1 >> 0x1f) + (uint)CARRY4(uVar4 * 1000,uVar1);
    FUN_0c130d20(6,0x2cc099cc,0x2cb777d8,0x2cb778f0);
    *(undefined1 *)(unaff_r4 + 0x28) = 0xb;
    *(undefined2 *)(unaff_r4 + 0x30) = 0x801;
    *(undefined8 *)(unaff_r4 + 0x38) = *(undefined8 *)(unaff_r4 + 0x130);
    uVar2 = uRam2cd11308;
    *(undefined1 *)(unaff_r4 + 0xe8) = 0x1e;
    *(undefined4 *)(unaff_r4 + 0x150) = 2;
    FUN_0c2297a0(*(undefined4 *)(unaff_r4 + 0xf0),unaff_r4 + 0x28,uVar2);
  }
  return;
}


