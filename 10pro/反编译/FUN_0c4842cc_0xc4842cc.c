// FUN_0c4842cc @ 0xc4842cc  (thumb)

void FUN_0c4842cc(void)

{
  undefined4 uVar1;
  int iVar2;
  char *pcVar3;
  undefined4 *puVar4;
  int unaff_r4;
  int iVar5;
  undefined4 *unaff_r7;
  undefined8 uVar6;
  
  iVar2 = FUN_0c9dcf34();
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cba6150,0x2cba4d94,0x2cd23950);
  }
  puVar4 = *(undefined4 **)(unaff_r4 + 8);
  pcVar3 = (char *)*puVar4;
  if (*pcVar3 == '\x01') {
    FUN_0c9dcf50(*(undefined4 *)(pcVar3 + 4),*(undefined4 *)(pcVar3 + 8));
    FUN_0c130d20(6,0x2cba6174,0x2cba4d94,0x2cd23950);
    puVar4 = *(undefined4 **)(unaff_r4 + 8);
  }
  if (puVar4[6] != 0) {
    FUN_0c141fe0(0);
    uVar6 = FUN_0c1316b4(*unaff_r7,unaff_r7[1],*(undefined4 *)(*(int *)(unaff_r4 + 8) + 8),
                         *(undefined4 *)(*(int *)(unaff_r4 + 8) + 0xc));
    uVar6 = _fusion_center_update_image((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x404e0000);
    uVar1 = (undefined4)((ulonglong)uVar6 >> 0x20);
    iVar2 = FUN_0c67e3cc((int)uVar6,uVar1,0,0);
    if (iVar2 != 0) {
      iVar2 = FUN_0c67e45c((int)uVar6,uVar1);
      iVar5 = *(int *)(*(int *)(unaff_r4 + 8) + 0x18);
      FUN_0c130d20(6,0x2cba61a8,0x2cba4d94,0x2cd23950);
      FUN_0c9dcfbc(iVar5 - iVar2);
      FUN_0c130d20(6,0x2cba61d0,0x2cba4d94,0x2cd23950);
    }
    puVar4 = *(undefined4 **)(unaff_r4 + 8);
  }
  FUN_0c9dcf60(*puVar4);
  iVar2 = *(int *)(unaff_r4 + 8);
  uVar1 = FUN_0c9dcfb0();
  *(undefined4 *)(iVar2 + 0x18) = uVar1;
  FUN_0c130d20(6,0x2cba6110,0x2cba4d94,0x2cd23950);
  LOG10E(0x14);
  FUN_0c4835e4(5,0);
  FUN_0c4835b8(3);
  return;
}


