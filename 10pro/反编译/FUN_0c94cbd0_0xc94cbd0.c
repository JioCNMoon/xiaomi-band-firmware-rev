// FUN_0c94cbd0 @ 0xc94cbd0  (thumb)

undefined4 FUN_0c94cbd0(void)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 *in_r3;
  undefined4 *puVar4;
  undefined4 *unaff_r4;
  int unaff_r5;
  undefined4 uVar5;
  int *unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  int unaff_r10;
  int unaff_r11;
  undefined4 *in_r12;
  
  if (in_r3 != unaff_r4) {
    uVar1 = (int)in_r3 + (-8 - unaff_r10);
    puVar2 = in_r12;
    if ((uVar1 < 0x19) || (in_r12 == (undefined4 *)(unaff_r5 + 8))) {
      do {
        puVar4 = unaff_r4 + 1;
        *puVar2 = *unaff_r4;
        puVar2 = puVar2 + 1;
        unaff_r4 = puVar4;
      } while (puVar4 != in_r3);
    }
    else {
      uVar1 = (uVar1 >> 2) + 1;
      *unaff_r7 = uVar1;
      puVar4 = unaff_r4;
      do {
        uVar3 = *puVar4;
        uVar5 = puVar4[1];
        puVar4 = puVar4 + 2;
        *puVar2 = uVar3;
        puVar2[1] = uVar5;
        puVar2 = puVar2 + 2;
      } while ((undefined4 *)(unaff_r10 + 4 + (uVar1 >> 1) * 8) != puVar4);
      uVar1 = *unaff_r7 & 0xfffffffe;
      if ((int)(*unaff_r7 << 0x1f) < 0) {
        in_r12[uVar1] = unaff_r4[uVar1];
      }
    }
    in_r12 = (undefined4 *)((int)in_r12 + (int)in_r3 + (-4 - unaff_r10));
  }
  uVar1 = unaff_r7[1];
  unaff_r8[0x97] = unaff_r11;
  unaff_r8[0x98] = (int)in_r12;
  unaff_r8[0x99] = uVar1;
  FUN_0c688864();
  (**(code **)(*unaff_r6 + 0xd0))();
  func_0x0ca00748(unaff_r6[5],unaff_r8[5]);
  (**(code **)(*unaff_r8 + 0xdc))();
  return 0;
}


