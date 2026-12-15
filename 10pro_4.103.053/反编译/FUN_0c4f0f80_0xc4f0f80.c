// FUN_0c4f0f80 @ 0xc4f0f80  (thumb)

undefined4 FUN_0c4f0f80(void)

{
  int *piVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 in_cr2;
  undefined1 auStack_334 [732];
  undefined4 uStack_58;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined1 *puStack_40;
  undefined1 auStack_18 [4];
  
  piVar1 = (int *)FUN_0c4f0eec();
  if (piVar1 != (int *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0c4f0f9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar2 = (**(code **)(*piVar1 + 0x34))();
    return uVar2;
  }
  FUN_0ca4ef40(3,0,0x2cc1ec64,0x2cc24390);
  uVar3 = FUN_0ca3dfe4(0x2cc2446c,0x1c0);
  *(char *)(piVar1 + 0xb3090f1) = (char)(uVar3 & 0xfffffe3f);
  uVar3 = (uVar3 & 0xfffffe3f) + 0x1c0;
  uVar5 = ~uVar3;
  coprocessor_storelong(0xc,in_cr2,uVar5);
  puStack_48 = auStack_334 + uVar5;
  uStack_44 = 0x1c0;
  puStack_40 = auStack_18;
  iVar4 = FUN_0c4f0eec();
  if (iVar4 != 0) {
    uVar2 = *(undefined4 *)(iVar4 + 0x18);
    uVar7 = *(undefined4 *)(iVar4 + 0x1c);
    if ((uint)(*(int *)(iVar4 + 0x40) - *(int *)(iVar4 + 0x3c) >> 2) < 0x1c1) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined4 *)(*(int *)(iVar4 + 0x3c) + 0x700);
    }
    iVar4 = FUN_0c4c0ef4(uVar2,uVar7);
    if (iVar4 == 0) {
      puStack_40 = puStack_48;
      puStack_48 = (undefined1 *)0x0;
      uStack_58 = uVar6;
      uStack_50 = uVar2;
      uStack_4c = uVar7;
      uVar2 = FUN_0c223e3c(uVar3 & ~(uint)piVar1);
      return uVar2;
    }
  }
  return 0;
}


