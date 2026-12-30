// FUN_0c2c1d10 @ 0xc2c1d10  (thumb)

void FUN_0c2c1d10(void)

{
  undefined4 uVar1;
  int in_r3;
  int iVar2;
  int *unaff_r4;
  undefined4 *puVar3;
  int unaff_r6;
  int iVar4;
  
  puVar3 = *(undefined4 **)(in_r3 + 4);
  uVar1 = FUN_0c0645e0(0x2c6da272);
  *puVar3 = uVar1;
  iVar2 = *unaff_r4;
  *(undefined4 *)(*(int *)(iVar2 + 4) + 0xc) = 0;
  *(undefined4 *)(*(int *)(iVar2 + 4) + 0x24) = 0x2c6d89de;
  *(undefined **)(*(int *)(iVar2 + 4) + 0x18) = &UNK_0c3448ed;
  *(undefined4 *)(*(int *)(iVar2 + 4) + 0x20) = 0;
  *(undefined1 *)(*(int *)(iVar2 + 4) + 0x15) = 0;
  iVar4 = *(int *)(iVar2 + 4);
  uVar1 = FUN_0c0645e0(0x2c6d84f9);
  iVar2 = *unaff_r4;
  *(undefined4 *)(iVar4 + 0x2c) = uVar1;
  *(undefined4 *)(*(int *)(iVar2 + 4) + 0x38) = 0;
  *(undefined4 *)(*(int *)(iVar2 + 4) + 0x50) = 0x2c6d8a04;
  *(undefined **)(*(int *)(iVar2 + 4) + 0x44) = &UNK_0c3448ed;
  *(undefined4 *)(*(int *)(iVar2 + 4) + 0x4c) = 1;
  *(undefined1 *)(*(int *)(iVar2 + 4) + 0x41) = 0;
  iVar2 = *(int *)(iVar2 + 4);
  uVar1 = FUN_0c0645e0(0x2c6da441);
  puVar3 = (undefined4 *)*unaff_r4;
  *(undefined4 *)(iVar2 + 0x58) = uVar1;
  *(undefined4 *)(puVar3[1] + 100) = 0;
  *(undefined4 *)(puVar3[1] + 0x7c) = 0x2c6d8a2d;
  *(undefined **)(puVar3[1] + 0x70) = &UNK_0c3448ed;
  *(undefined4 *)(puVar3[1] + 0x78) = 2;
  *(undefined1 *)(puVar3[1] + 0x6d) = 0;
  *puVar3 = 3;
  *(undefined4 **)(unaff_r6 + 0x10) = puVar3;
  return;
}


