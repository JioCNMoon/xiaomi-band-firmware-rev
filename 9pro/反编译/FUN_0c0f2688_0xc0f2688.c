// FUN_0c0f2688 @ 0xc0f2688  (thumb)

void FUN_0c0f2688(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r4;
  undefined4 unaff_r5;
  undefined1 unaff_r8;
  
  iVar1 = snapshot_create_qrcode();
  func_0x0c4349f0(iVar1 + 4);
  *(undefined4 *)(iVar1 + 0xc) = unaff_r5;
  *(undefined1 *)(iVar1 + 0x10) = 7;
  uVar2 = unaff_r4[1];
  uVar3 = unaff_r4[2];
  uVar4 = unaff_r4[3];
  *(undefined4 *)(iVar1 + 0x14) = *unaff_r4;
  *(undefined4 *)(iVar1 + 0x18) = uVar2;
  *(undefined4 *)(iVar1 + 0x1c) = uVar3;
  *(undefined4 *)(iVar1 + 0x20) = uVar4;
  uVar2 = unaff_r4[5];
  uVar3 = unaff_r4[6];
  uVar4 = unaff_r4[7];
  *(undefined4 *)(iVar1 + 0x24) = unaff_r4[4];
  *(undefined4 *)(iVar1 + 0x28) = uVar2;
  *(undefined4 *)(iVar1 + 0x2c) = uVar3;
  *(undefined4 *)(iVar1 + 0x30) = uVar4;
  *(undefined1 *)(iVar1 + 0x34) = unaff_r8;
  FUN_0c0f23e8(iVar1);
  return;
}


