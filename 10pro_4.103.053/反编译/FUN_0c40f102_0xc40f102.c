// FUN_0c40f102 @ 0xc40f102  (thumb)

undefined4 FUN_0c40f102(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 uVar5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  undefined8 uVar6;
  
  iVar1 = FUN_0ca9d940();
  if ((iVar1 == 0) && (iVar1 = FUN_0ca9d92c(param_1), iVar1 == 0)) {
    uVar2 = *(undefined4 *)(unaff_r7 + 8);
    uVar4 = *(uint *)(unaff_r7 + 0xc) & 0x7fffffff;
    iVar1 = FUN_0ca9d940(uVar2,uVar4,0xffffffff,0x7fefffff);
    if ((iVar1 == 0) &&
       (((iVar1 = FUN_0ca9d92c(uVar2,uVar4,0xffffffff,0x7fefffff), iVar1 == 0 &&
         (iVar1 = FUN_0ca9d8dc(*(undefined4 *)(unaff_r7 + 0x10),*(undefined4 *)(unaff_r7 + 0x14),0,0
                              ), iVar1 == 0)) &&
        (iVar1 = FUN_0ca9d8dc(*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc),0,0),
        iVar1 == 0)))) {
      iVar1 = *(int *)(unaff_r7 + 4) +
              (unaff_r9 + (int)((ulonglong)unaff_r8 * 0x24924925 >> 0x20) * -0x38) * 0x48;
      uVar2 = FUN_0ca9d96c();
      uVar3 = *(undefined4 *)(unaff_r7 + 0x18);
      uVar5 = *(undefined4 *)(unaff_r7 + 0x1c);
      *(undefined4 *)(unaff_r7 + 0x20) = uVar2;
      uVar2 = FUN_0ca9d96c(uVar3,uVar5);
      *(undefined4 *)(unaff_r7 + 0x24) = uVar2;
      uVar6 = FUN_0ca9d0a0();
      FUN_0ca9d09c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3ff00000);
      uVar2 = FUN_0ca9d96c();
      *(undefined4 *)(unaff_r7 + 0x28) = uVar2;
      uVar6 = FUN_0ca9d0a0(uVar3,uVar5,*(undefined4 *)(unaff_r7 + 8),*(undefined4 *)(unaff_r7 + 0xc)
                          );
      FUN_0ca9d09c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3ff00000);
      uVar2 = FUN_0ca9d96c();
      uVar5 = *(undefined4 *)(unaff_r6 + 0x1c);
      uVar3 = *(undefined4 *)(unaff_r6 + 0x24);
      *(undefined4 *)(unaff_r7 + 0x2c) = uVar2;
      FUN_0c40ed1c(uVar3,iVar1 + 0x30,iVar1,uVar5);
      return 1;
    }
  }
  FUN_0c45f594(1,0x2cc1c220,0x2cc1c130);
  return 1;
}


