// FUN_0c2aa698 @ 0xc2aa698  (thumb)

void FUN_0c2aa698(void)

{
  undefined4 uVar1;
  int iVar2;
  int in_r3;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r6;
  
  iVar2 = (**(code **)(in_r3 + 4))();
  *(int *)(unaff_r6 + 0x20) = iVar2;
  *(int *)(unaff_r6 + 0x24) = iVar2 + 0x80;
  *(int *)(unaff_r6 + 0x28) = iVar2 + 0x100;
  *(int *)(unaff_r6 + 0x2c) = iVar2 + 0x180;
  *(int *)(unaff_r6 + 0x30) = iVar2 + 0x200;
  *(int *)(unaff_r6 + 0x34) = iVar2 + 0x280;
  *(int *)(unaff_r6 + 0x38) = iVar2 + 0x300;
  *(int *)(unaff_r6 + 0x3c) = iVar2 + 0x380;
  *(int *)(unaff_r6 + 0x40) = iVar2 + 0x400;
  *(int *)(unaff_r6 + 0x44) = iVar2 + 0x480;
  *(undefined **)(unaff_r6 + 0xc) = &UNK_0c367e01;
  *(undefined4 *)(unaff_r6 + 0x10) = unaff_r4;
  *(undefined **)(unaff_r6 + 4) = &UNK_0c367799;
  uVar1 = (*(code *)**(undefined4 **)(unaff_r5 + 4))();
  *(undefined4 *)(unaff_r6 + 0x48) = uVar1;
  return;
}


