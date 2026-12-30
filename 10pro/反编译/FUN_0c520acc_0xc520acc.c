// FUN_0c520acc @ 0xc520acc  (thumb)

void FUN_0c520acc(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int unaff_r4;
  int unaff_r5;
  undefined4 *unaff_r6;
  int unaff_r7;
  undefined4 uVar4;
  undefined4 uVar5;
  
  FUN_0c130d20(6,0x2cbc69c0,0x2cbc5fe8);
  FUN_0c9e5108(*unaff_r6);
  *unaff_r6 = 0;
  FUN_0c2239dc(0x20118ba0);
  FUN_0c2239dc(0x20118b18);
  *(undefined4 *)(unaff_r7 + 0x30) = 0;
  uVar5 = *(undefined4 *)(unaff_r4 + 4);
  uVar4 = *(undefined4 *)(unaff_r4 + 8);
  *(undefined4 *)(unaff_r5 + 4) = 0;
  *(undefined4 *)(unaff_r5 + 8) = 0;
  uVar3 = *(undefined4 *)(unaff_r7 + 0x10);
  uVar2 = *(undefined4 *)(unaff_r7 + 0x14);
  *(undefined4 *)(unaff_r5 + 0xc) = 0;
  *(undefined4 *)(unaff_r5 + 0x10) = 0;
  *(undefined4 *)(unaff_r7 + 0x34) = uVar5;
  *(undefined4 *)(unaff_r7 + 0x38) = uVar4;
  iVar1 = iRam20118cb8;
  *(int *)(unaff_r7 + 0x44) = unaff_r7 + 0x20;
  (**(code **)(iVar1 + 0x18))(*(undefined4 *)(unaff_r7 + 0xc),*(code **)(iVar1 + 0x18),uVar2,uVar3);
  return;
}


