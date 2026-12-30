// FUN_0c94ced0 @ 0xc94ced0  (thumb)

undefined4 FUN_0c94ced0(void)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *unaff_r4;
  undefined4 uVar7;
  int unaff_r5;
  int *unaff_r6;
  uint *unaff_r7;
  int *unaff_r8;
  undefined4 *puVar8;
  int unaff_r10;
  uint unaff_r11;
  undefined4 *puVar9;
  undefined4 *puVar10;
  
  iVar4 = FUN_0c689664();
  puVar9 = (undefined4 *)((unaff_r11 & 0xfffffffc) + iVar4);
  unaff_r7[1] = iVar4 + unaff_r7[1];
  FUN_0c688864();
  puVar8 = (undefined4 *)unaff_r8[0x97];
  iVar4 = unaff_r8[0x99];
  puVar6 = (undefined4 *)unaff_r8[0x98];
  if (puVar9 == (undefined4 *)0x0) {
    puVar10 = (undefined4 *)0x4;
  }
  else {
    puVar10 = puVar9 + 1;
    *puVar9 = unaff_r6;
  }
  puVar1 = puVar9;
  puVar3 = unaff_r4;
  if (puVar8 != unaff_r4) {
    do {
      puVar3 = puVar3 + -1;
      puVar1[-1] = *puVar3;
      puVar1 = puVar1 + -1;
    } while (puVar3 != puVar8);
    puVar9 = (undefined4 *)((int)puVar9 + ~(unaff_r10 - (int)puVar8 & 0xfffffffcU ^ 3));
  }
  if (puVar6 != unaff_r4) {
    uVar2 = (int)puVar6 + (-8 - unaff_r10);
    puVar3 = puVar10;
    if ((uVar2 < 0x19) || (puVar10 == (undefined4 *)(unaff_r5 + 8))) {
      do {
        puVar1 = unaff_r4 + 1;
        *puVar3 = *unaff_r4;
        puVar3 = puVar3 + 1;
        unaff_r4 = puVar1;
      } while (puVar1 != puVar6);
    }
    else {
      uVar2 = (uVar2 >> 2) + 1;
      *unaff_r7 = uVar2;
      puVar1 = unaff_r4;
      do {
        uVar5 = *puVar1;
        uVar7 = puVar1[1];
        puVar1 = puVar1 + 2;
        *puVar3 = uVar5;
        puVar3[1] = uVar7;
        puVar3 = puVar3 + 2;
      } while ((undefined4 *)(unaff_r10 + 4 + (uVar2 >> 1) * 8) != puVar1);
      uVar2 = *unaff_r7 & 0xfffffffe;
      if ((int)(*unaff_r7 << 0x1f) < 0) {
        puVar10[uVar2] = unaff_r4[uVar2];
      }
    }
    puVar10 = (undefined4 *)((int)puVar10 + (int)puVar6 + (-4 - unaff_r10));
  }
  uVar2 = unaff_r7[1];
  unaff_r8[0x97] = (int)puVar9;
  unaff_r8[0x98] = (int)puVar10;
  unaff_r8[0x99] = uVar2;
  FUN_0c688864(puVar8,iVar4 - (int)puVar8);
  (**(code **)(*unaff_r6 + 0xd0))();
  func_0x0ca00748(unaff_r6[5],unaff_r8[5]);
  (**(code **)(*unaff_r8 + 0xdc))();
  return 0;
}


