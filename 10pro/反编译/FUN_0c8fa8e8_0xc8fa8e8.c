// FUN_0c8fa8e8 @ 0xc8fa8e8  (thumb)

undefined4 FUN_0c8fa8e8(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int in_r3;
  undefined4 *puVar5;
  undefined4 *unaff_r4;
  undefined4 uVar6;
  int unaff_r5;
  int *unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  undefined4 *unaff_r9;
  int unaff_r10;
  int unaff_r11;
  undefined4 *puVar7;
  undefined4 *puVar8;
  
  puVar7 = (undefined4 *)(unaff_r11 + in_r3 * -4);
  puVar5 = (undefined4 *)unaff_r8[0x98];
  puVar8 = puVar7 + 1;
  *puVar7 = unaff_r6;
  puVar1 = puVar7;
  puVar3 = unaff_r4;
  if (unaff_r9 != unaff_r4) {
    do {
      puVar3 = puVar3 + -1;
      puVar1[-1] = *puVar3;
      puVar1 = puVar1 + -1;
    } while (puVar3 != unaff_r9);
    puVar7 = (undefined4 *)((int)puVar7 + ~(unaff_r10 - (int)unaff_r9 & 0xfffffffcU ^ 3));
  }
  if (puVar5 != unaff_r4) {
    uVar2 = (int)puVar5 + (-8 - unaff_r10);
    puVar3 = puVar8;
    if ((uVar2 < 0x19) || (puVar8 == (undefined4 *)(unaff_r5 + 8))) {
      do {
        puVar1 = unaff_r4 + 1;
        *puVar3 = *unaff_r4;
        puVar3 = puVar3 + 1;
        unaff_r4 = puVar1;
      } while (puVar1 != puVar5);
    }
    else {
      uVar2 = (uVar2 >> 2) + 1;
      *unaff_r7 = uVar2;
      puVar1 = unaff_r4;
      do {
        uVar4 = *puVar1;
        uVar6 = puVar1[1];
        puVar1 = puVar1 + 2;
        *puVar3 = uVar4;
        puVar3[1] = uVar6;
        puVar3 = puVar3 + 2;
      } while ((undefined4 *)(unaff_r10 + 4 + (uVar2 >> 1) * 8) != puVar1);
      uVar2 = *unaff_r7 & 0xfffffffe;
      if ((int)(*unaff_r7 << 0x1f) < 0) {
        puVar8[uVar2] = unaff_r4[uVar2];
      }
    }
    puVar8 = (undefined4 *)((int)puVar8 + (int)puVar5 + (-4 - unaff_r10));
  }
  uVar2 = unaff_r7[1];
  unaff_r8[0x97] = (int)puVar7;
  unaff_r8[0x98] = (int)puVar8;
  unaff_r8[0x99] = uVar2;
  FUN_0c688864();
  (**(code **)(*unaff_r6 + 0xd0))();
  func_0x0ca00748(unaff_r6[5],unaff_r8[5]);
  (**(code **)(*unaff_r8 + 0xdc))();
  return 0;
}


