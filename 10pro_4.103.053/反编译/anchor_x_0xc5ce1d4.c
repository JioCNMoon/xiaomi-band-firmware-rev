// anchor_x @ 0xc5ce1d4  (thumb)

void anchor_x(undefined4 param_1)

{
  int iVar1;
  int unaff_r5;
  int unaff_r7;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_r10;
  undefined4 unaff_r11;
  undefined8 uVar5;
  undefined4 uStack00000000;
  
  uStack00000000 = 3;
  FUN_0c54f0a8(param_1,0x2cd80e48,0);
  uStack00000000 = 0;
  FUN_0c54f0a8();
  iVar1 = *(int *)(unaff_r5 + 0x30);
  if (iVar1 == 0) {
    return;
  }
  uVar2 = *(undefined4 *)(unaff_r7 + 0x20);
  uVar3 = *(undefined4 *)(unaff_r7 + 0x24);
  uVar4 = *(undefined4 *)(unaff_r7 + 0x28);
  *(undefined4 *)(unaff_r7 + 0x2c) = *(undefined4 *)(unaff_r7 + 0x2c);
  *(undefined4 *)(unaff_r7 + 0x28) = unaff_r11;
  *(undefined4 *)(unaff_r7 + 0x24) = unaff_r10;
  *(undefined4 *)(unaff_r7 + 0x20) = uVar4;
  *(undefined4 *)(unaff_r7 + 0x1c) = uVar3;
  *(undefined4 *)(unaff_r7 + 0x18) = uVar2;
  *(undefined4 *)(unaff_r7 + 0x14) = *(undefined4 *)(unaff_r7 + 0x14);
  FUN_0c2789f0(*(undefined4 *)(iVar1 + 4));
  uVar2 = *(undefined4 *)(iVar1 + 0x60);
  uVar3 = *(undefined4 *)(iVar1 + 100);
  uVar5 = FUN_0c280dac(iVar1);
  *(undefined8 *)(unaff_r7 + 8) = uVar5;
  FUN_0c280bc0(iVar1,&UNK_0c561281,uVar2,uVar3);
  return;
}


