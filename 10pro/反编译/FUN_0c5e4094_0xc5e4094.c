// FUN_0c5e4094 @ 0xc5e4094  (thumb)

void FUN_0c5e4094(void)

{
  int iVar1;
  undefined4 uVar2;
  code *pcVar3;
  int unaff_r7;
  
  func_0x0c4c9420();
  FUN_0c130d20(6,0x2cbf8d8c,0x2cbf71b0,0x2cd42f94);
  iVar1 = iRam20124300;
  if (iRam20124300 != 0) {
    *(undefined4 *)(unaff_r7 + 0x4c) = 2;
    *(undefined4 *)(unaff_r7 + 0x50) = 4;
    pcVar3 = *(code **)(iVar1 + 0x1c);
    *(int *)(unaff_r7 + 0x10) = unaff_r7 + 0x30;
    *(undefined4 *)(unaff_r7 + 0x30) = 4;
    *(undefined4 *)(unaff_r7 + 0x34) = 2;
    *(undefined4 *)(unaff_r7 + 0x38) = 2;
    *(undefined4 *)(unaff_r7 + 0x3c) = 4;
    *(undefined4 *)(unaff_r7 + 0x40) = 4;
    *(undefined4 *)(unaff_r7 + 0x44) = 1;
    uVar2 = uRam20124304;
    *(undefined4 *)(unaff_r7 + 0xc) = 3;
    *(undefined4 *)(unaff_r7 + 0x48) = 0xe;
    (*pcVar3)(uVar2,unaff_r7 + 0xc,&UNK_0c6a3ce5,0);
    iVar1 = iRam20124300;
    *(int *)(unaff_r7 + 0x18) = unaff_r7 + 0x54;
    pcVar3 = *(code **)(iVar1 + 0x24);
    *(undefined4 *)(unaff_r7 + 0x54) = 4;
    *(undefined4 *)(unaff_r7 + 0x58) = 2;
    *(undefined4 *)(unaff_r7 + 0x5c) = 2;
    *(undefined4 *)(unaff_r7 + 0x60) = 4;
    *(undefined4 *)(unaff_r7 + 100) = 4;
    *(undefined4 *)(unaff_r7 + 0x68) = 1;
    *(undefined4 *)(unaff_r7 + 0x6c) = 0xe;
    *(undefined4 *)(unaff_r7 + 0x70) = 2;
    uVar2 = uRam20124304;
    *(undefined4 *)(unaff_r7 + 0x14) = 3;
    *(undefined4 *)(unaff_r7 + 0x74) = 4;
    (*pcVar3)(uVar2,unaff_r7 + 0x14,&UNK_0c6a3b81,0);
  }
  return;
}


