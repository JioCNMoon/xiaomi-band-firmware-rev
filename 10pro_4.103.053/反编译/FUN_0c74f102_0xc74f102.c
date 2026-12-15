// FUN_0c74f102 @ 0xc74f102  (thumb)

void FUN_0c74f102(void)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  int iVar3;
  int *unaff_r4;
  undefined4 unaff_r5;
  undefined4 *unaff_r6;
  undefined4 uVar4;
  int unaff_r7;
  undefined4 unaff_r8;
  
  *unaff_r6 = unaff_r8;
  unaff_r6[1] = unaff_r5;
  unaff_r6[6] = in_r3;
  uVar1 = FUN_0c74f010();
  iVar3 = *unaff_r4;
  *(undefined1 *)((int)unaff_r6 + 0x41) = uVar1;
  FUN_0c89e70c(*(undefined4 *)(iVar3 + 4),1);
  iVar3 = *unaff_r4;
  uVar2 = FUN_0c889960(*(undefined4 *)(iVar3 + 4));
  *(undefined4 *)(iVar3 + 8) = uVar2;
  func_0x0c596e18();
  *(undefined4 *)(unaff_r7 + 4) = 0xc74ee71;
  *(undefined **)(unaff_r7 + 8) = &UNK_0c74f5cd;
  *(undefined4 *)(unaff_r7 + 0x14) = 0xc74eeb9;
  *(undefined4 *)(unaff_r7 + 0x18) = 0xc74eedd;
  *(undefined **)(unaff_r7 + 0xc) = &UNK_0c74fda5;
  iVar3 = *unaff_r4;
  *(undefined **)(unaff_r7 + 0x1c) = &UNK_0c74f815;
  FUN_0c88997c(*(undefined4 *)(iVar3 + 8));
  FUN_0c88b598(*(undefined4 *)(*unaff_r4 + 8),0);
  FUN_0c889fd8(*(undefined4 *)(*unaff_r4 + 8),2);
  uVar4 = *(undefined4 *)(*unaff_r4 + 8);
  uVar2 = FUN_0ca41974(0x2cc87ad8);
  FUN_0c889fb8(uVar4,uVar2,1,0);
  func_0x0c5964b8(*(undefined4 *)(*unaff_r4 + 8),0x1000);
  func_0x0c595d88(*(undefined4 *)(*unaff_r4 + 8),0x20,0);
  func_0x0c596f00(*(undefined4 *)(*unaff_r4 + 8),8,0);
  FUN_0c8899d8(*(undefined4 *)(*unaff_r4 + 8));
  (**(code **)(*(int *)(*unaff_r4 + 0x28) + 0x84))();
  return;
}


