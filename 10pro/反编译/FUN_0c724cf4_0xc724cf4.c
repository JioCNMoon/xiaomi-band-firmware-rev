// FUN_0c724cf4 @ 0xc724cf4  (thumb)

void FUN_0c724cf4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 0x38);
  if (iVar4 == 0) {
    iVar4 = FUN_0c5f9cfc(1,0x2f8,param_3,param_4,param_4);
    if (iVar4 == 0) {
      return;
    }
    *(int *)(param_1 + 0x38) = iVar4;
  }
  uRam2013966c = param_2;
  uRam20139670 = param_3;
  FUN_0c725270(&UNK_0c7e4ca9);
  uVar1 = FUN_0c642800();
  uVar3 = 0;
  *(undefined4 *)(iVar4 + 0x2f0) = uVar1;
  *(int *)(iVar4 + 0x2f4) = param_1;
  do {
    uVar2 = uVar3 & 0xff;
    uVar3 = uVar3 + 1;
    FUN_0c7245c8(iVar4,uVar2);
  } while (uVar3 != 0xd);
  *(undefined **)(iVar4 + 0x2e0) = &UNK_0c7e6aa5;
  *(undefined **)(iVar4 + 0x2e4) = &UNK_0c7e5b4d;
  *(undefined **)(iVar4 + 0x274) = &UNK_0c7e5299;
  *(undefined **)(iVar4 + 0x278) = &UNK_0c7e5299;
  *(undefined **)(iVar4 + 0x27c) = &UNK_0c7e5299;
  *(undefined **)(iVar4 + 0x280) = &UNK_0c7e5299;
  *(undefined **)(iVar4 + 0x28c) = &UNK_0c7e5299;
  *(undefined **)(iVar4 + 0x290) = &UNK_0c7e5299;
  *(undefined **)(iVar4 + 0x294) = &UNK_0c7e5299;
  *(undefined **)(iVar4 + 0x298) = &UNK_0c7e5299;
  *(undefined **)(iVar4 + 0x29c) = &UNK_0c7e5299;
  *(undefined **)(iVar4 + 0x2a0) = &UNK_0c7e5299;
  *(undefined **)(iVar4 + 0x2a8) = &UNK_0c7e5299;
  *(undefined **)(iVar4 + 0x2ac) = &UNK_0c7e5299;
  *(undefined **)(iVar4 + 0x2b0) = &UNK_0c7e5299;
  *(undefined **)(iVar4 + 0x2b4) = &UNK_0c7e5299;
  *(undefined **)(iVar4 + 0x2b8) = &UNK_0c7e5299;
  *(undefined **)(iVar4 + 700) = &UNK_0c7e5299;
  *(undefined **)(iVar4 + 0x2c0) = &UNK_0c7e5299;
  *(undefined **)(iVar4 + 0x2c4) = &UNK_0c7e5299;
  *(undefined **)(iVar4 + 0x2d4) = &UNK_0c7e5299;
  *(undefined **)(iVar4 + 0x2d8) = &UNK_0c7e5299;
  *(undefined **)(iVar4 + 0x2d0) = &UNK_0c7e5605;
  *(undefined **)(iVar4 + 0x2a4) = &UNK_0c7e5da5;
  *(undefined **)(iVar4 + 0x284) = &UNK_0c7e5299;
  *(undefined **)(iVar4 + 0x2cc) = &UNK_0c7e5299;
  *(undefined **)(iVar4 + 0x2dc) = &UNK_0c7e5299;
  *(undefined **)(iVar4 + 0x270) = &UNK_0c7e528d;
  *(undefined **)(iVar4 + 0x288) = &UNK_0c7e5665;
  *(undefined **)(iVar4 + 0x2c8) = &UNK_0c7e6471;
  return;
}


