// FUN_0c724d34 @ 0xc724d34  (thumb)

void FUN_0c724d34(void)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 unaff_r4;
  int unaff_r6;
  undefined4 unaff_r7;
  
  iVar2 = FUN_0c5f9cfc(1);
  if (iVar2 != 0) {
    *(int *)(unaff_r6 + 0x38) = iVar2;
    uRam2013966c = unaff_r7;
    uRam20139670 = unaff_r4;
    FUN_0c725270(&UNK_0c7e4ca9);
    uVar1 = FUN_0c642800();
    uVar4 = 0;
    *(undefined4 *)(iVar2 + 0x2f0) = uVar1;
    *(int *)(iVar2 + 0x2f4) = unaff_r6;
    do {
      uVar3 = uVar4 & 0xff;
      uVar4 = uVar4 + 1;
      FUN_0c7245c8(iVar2,uVar3);
    } while (uVar4 != 0xd);
    *(undefined **)(iVar2 + 0x2e0) = &UNK_0c7e6aa5;
    *(undefined **)(iVar2 + 0x2e4) = &UNK_0c7e5b4d;
    *(undefined **)(iVar2 + 0x274) = &UNK_0c7e5299;
    *(undefined **)(iVar2 + 0x278) = &UNK_0c7e5299;
    *(undefined **)(iVar2 + 0x27c) = &UNK_0c7e5299;
    *(undefined **)(iVar2 + 0x280) = &UNK_0c7e5299;
    *(undefined **)(iVar2 + 0x28c) = &UNK_0c7e5299;
    *(undefined **)(iVar2 + 0x290) = &UNK_0c7e5299;
    *(undefined **)(iVar2 + 0x294) = &UNK_0c7e5299;
    *(undefined **)(iVar2 + 0x298) = &UNK_0c7e5299;
    *(undefined **)(iVar2 + 0x29c) = &UNK_0c7e5299;
    *(undefined **)(iVar2 + 0x2a0) = &UNK_0c7e5299;
    *(undefined **)(iVar2 + 0x2a8) = &UNK_0c7e5299;
    *(undefined **)(iVar2 + 0x2ac) = &UNK_0c7e5299;
    *(undefined **)(iVar2 + 0x2b0) = &UNK_0c7e5299;
    *(undefined **)(iVar2 + 0x2b4) = &UNK_0c7e5299;
    *(undefined **)(iVar2 + 0x2b8) = &UNK_0c7e5299;
    *(undefined **)(iVar2 + 700) = &UNK_0c7e5299;
    *(undefined **)(iVar2 + 0x2c0) = &UNK_0c7e5299;
    *(undefined **)(iVar2 + 0x2c4) = &UNK_0c7e5299;
    *(undefined **)(iVar2 + 0x2d4) = &UNK_0c7e5299;
    *(undefined **)(iVar2 + 0x2d8) = &UNK_0c7e5299;
    *(undefined **)(iVar2 + 0x2d0) = &UNK_0c7e5605;
    *(undefined **)(iVar2 + 0x2a4) = &UNK_0c7e5da5;
    *(undefined **)(iVar2 + 0x284) = &UNK_0c7e5299;
    *(undefined **)(iVar2 + 0x2cc) = &UNK_0c7e5299;
    *(undefined **)(iVar2 + 0x2dc) = &UNK_0c7e5299;
    *(undefined **)(iVar2 + 0x270) = &UNK_0c7e528d;
    *(undefined **)(iVar2 + 0x288) = &UNK_0c7e5665;
    *(undefined **)(iVar2 + 0x2c8) = &UNK_0c7e6471;
    return;
  }
  return;
}


